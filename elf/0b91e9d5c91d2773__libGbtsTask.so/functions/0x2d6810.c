// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearch、CsrBtGattVerifyAddressList、__stack_chk_fail，操作全局量 LAB_002d6860，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d6810
// 地址：0x2d6810
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d6810(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2[2] != 0) {
    iVar2 = CsrCmnListSearch(*param_2 + 0x40,CsrBtGattFindConnectedConnInstFromAddress,
                             (undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtGattVerifyAddressList
                  (param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x10));
        return;
      }
      goto LAB_002d6860;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002d6860:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
