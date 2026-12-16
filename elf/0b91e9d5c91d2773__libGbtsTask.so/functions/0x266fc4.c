// 功能：实现 dm_sm_handle_bonding_cancel_req：解析输入并执行相应处理流程；调用 dm_acl_find_by_tbdaddr_acl_type、FUN_00264e04、dm_acl_unlock、dm_acl_close、FUN_00264f5c，操作全局量 LAB_0026709c、LAB_00267020，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_handle_bonding_cancel_req
// 地址：0x266fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_bonding_cancel_req(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4,0);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x4a) == '\x04' || *(char *)(iVar2 + 0x4a) == '\t') {
      *(undefined2 *)(*(int *)(iVar2 + 0x50) + 4) = 0x38f;
      FUN_00264e04(iVar2,0xc,0);
      dm_acl_unlock(iVar2,0);
      if ((*(ushort *)(param_1 + 0x10) & 4) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 5;
      }
      if (iVar1 == __stack_chk_guard) {
        dm_acl_close(iVar2,uVar4,0x13,0x4000);
        return;
      }
      goto LAB_0026709c;
    }
    piVar3 = *(int **)(iVar2 + 0x50);
    if (piVar3 != (int *)0x0) {
      if ((short)piVar3[1] != 0x38e) {
        do {
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto LAB_00267020;
        } while (*(short *)(piVar3 + 1) != 0x38e);
      }
      FUN_00264f5c();
      if ((*(ushort *)(param_1 + 0x10) & 4) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 5;
      }
      dm_acl_close(iVar2,uVar4,0x13,0x4000);
      if (iVar1 == __stack_chk_guard) {
        FUN_00266ed8(param_1 + 4,0xff);
        return;
      }
      goto LAB_0026709c;
    }
  }
LAB_00267020:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0026709c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
