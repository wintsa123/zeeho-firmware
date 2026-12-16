// 功能：实现 dm_sm_handle_authorise_rsp：解析输入并执行相应处理流程；调用 dm_acl_find_by_tbdaddr_acl_type、connection_setup_match、FUN_00264e04、FUN_0025dd60、CsrPmemAlloc，操作全局量 LAB_00265406，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_authorise_rsp
// 地址：0x26538c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_authorise_rsp(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uVar1 & 1) == 0) {
    uVar7 = 0xe;
  }
  else {
    uVar7 = 0xd;
  }
  iVar4 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 8,0);
  if (((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 0x50), iVar5 != 0)) &&
     (*(short *)(iVar5 + 4) == 0x385)) {
    iVar5 = connection_setup_match((undefined4 *)(param_1 + 4),iVar5 + 8);
    if (iVar5 != 0) {
      FUN_00264e04(iVar4,uVar7,0);
      iVar4 = __stack_chk_guard;
      if (iVar2 == __stack_chk_guard) {
        if ((uVar1 & 6) != 0) {
          iVar2 = FUN_0025dd60(param_1 + 8,1);
          puVar3 = (undefined4 *)CsrPmemAlloc(0xc);
          uVar7 = *(undefined4 *)(param_1 + 4);
          uVar6 = *(undefined4 *)(iVar2 + 0x30);
          *(ushort *)(puVar3 + 2) = uVar1;
          puVar3[1] = uVar7;
          *puVar3 = uVar6;
          *(undefined4 **)(iVar2 + 0x30) = puVar3;
        }
        if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00265406;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00265406:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
