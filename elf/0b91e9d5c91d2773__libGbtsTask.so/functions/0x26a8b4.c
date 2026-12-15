// 功能：实现 sm_handle_security_req：解析输入并执行相应处理流程；调用 CsrMemDup、sm_lock_acl、sm_add、sm_unlock_acl、CsrPmemFree，操作全局量 LAB_0026a92e，根据条件分支处理，读写参数对象字段。
// 名称：sm_handle_security_req
// 地址：0x26a8b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_security_req(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = param_1 + 4;
  puVar3 = (undefined2 *)CsrMemDup(param_1,0x18);
  uVar5 = *(ushort *)(param_1 + 0x10);
  uVar1 = *(ushort *)(param_1 + 0x14);
  *puVar3 = 0x3d9;
  uVar5 = uVar5 | 1;
  *(ushort *)(param_1 + 0x14) = uVar1 | 0x4000;
  iVar4 = sm_lock_acl(iVar6,uVar5);
  if ((iVar4 == 0) || (iVar4 = sm_add(iVar6,0,1), iVar4 == 0)) {
LAB_0026a92e:
    sm_unlock_acl(iVar6,1);
    iVar4 = __stack_chk_guard;
    if (puVar3[1] == -1) {
      if (iVar2 == __stack_chk_guard) {
        CsrPmemFree(puVar3);
        return;
      }
    }
    else {
      *(undefined1 *)(puVar3 + 0xb) = 0x38;
      if (iVar2 == iVar4) {
        DM_SendMessage(puVar3);
        return;
      }
    }
  }
  else {
    if (*(short *)(iVar4 + 4) == 0) {
      iVar6 = sm_acl_from_pairing();
      L2CA_MapFixedCidReq(iVar6 + 8,6,*(undefined2 *)(param_1 + 0x14),uVar5);
    }
    else {
      if (((*(ushort *)(iVar4 + 6) & 9) == 0) || (*(int *)(iVar4 + 0x54) != 0)) goto LAB_0026a92e;
      sm_fixed_cid_mapped(iVar4,*(undefined2 *)(param_1 + 0x14));
    }
    CsrPmemFree(*(undefined4 *)(iVar4 + 0x54));
    iVar6 = __stack_chk_guard;
    *(undefined2 **)(iVar4 + 0x54) = puVar3;
    if (iVar2 == iVar6) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
