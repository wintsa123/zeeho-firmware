// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、dm_acl_get_bd_addr_by_handle、CsrBtBdAddrEq，操作全局量 LAB_0025b54a、LAB_0025b52c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025b4ec
// 地址：0x25b4ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025b4ec(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  do {
    if (param_1 == (int *)0x0) {
      uVar2 = 1;
LAB_0025b54a:
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
    psVar3 = (short *)param_1[1];
    if (*psVar3 == 0x406) {
      dm_acl_get_bd_addr_by_handle(&local_2c,psVar3[2]);
LAB_0025b52c:
      iVar1 = CsrBtBdAddrEq(&local_2c,param_2);
      if (iVar1 != 0) {
        uVar2 = 0;
        goto LAB_0025b54a;
      }
    }
    else if (*psVar3 == 0x419) {
      local_2c = *(undefined4 *)(psVar3 + 2);
      uStack_28 = *(undefined4 *)(psVar3 + 4);
      goto LAB_0025b52c;
    }
    param_1 = (int *)*param_1;
  } while( true );
}
