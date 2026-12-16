// 功能：实现 dm_sm_handle_key_request_neg_rsp：解析输入并执行相应处理流程；调用 block、FUN_00264a68、sm_key_request_rsp、sm_find_by_tbdaddr、sm_acl_from_pairing，操作全局量 LAB_0026af76，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_key_request_neg_rsp
// 地址：0x2651cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00265202) */

void dm_sm_handle_key_request_neg_rsp(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined8 uVar5;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_00264a68(param_1 + 8);
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  if (uVar4 == 3) {
    sm_key_request_rsp(param_1 + 4,0);
    return;
  }
  if (uVar4 < 4) {
    if (uVar4 == 2) {
      uVar5 = sm_find_by_tbdaddr(param_1 + 4);
      uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
      iVar2 = (int)uVar5;
      param_1 = 0;
      if (iVar2 != 0) {
        uVar5 = sm_acl_from_pairing();
        uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
        param_1 = (int)uVar5;
        if ((-1 < (int)((uint)*(ushort *)(param_1 + 0x1a) << 0x1f)) && (*(short *)(iVar2 + 4) != 0))
        {
          if (iVar1 == __stack_chk_guard) {
            send_dm_sm_io_capability_request_ind(iVar2);
            return;
          }
          goto LAB_0026af76;
        }
      }
    }
  }
  else if ((uVar4 == 4) || (uVar4 == 0x103)) {
    puVar3 = (undefined2 *)FUN_0026bae8();
    iVar2 = __stack_chk_guard;
    if (puVar3 == (undefined2 *)0x0) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else {
      *puVar3 = 0x3dd;
      *(undefined1 *)(puVar3 + 0xe) = 6;
      if (iVar1 == iVar2) {
        DM_SendMessage();
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = CONCAT44(uVar4,param_1);
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0026af76:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
}
