// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000405d0、FUN_0003fea0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040900
// 地址：0x40900
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040900(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_000405d0();
  }
  else {
    FUN_0003fea0();
  }
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
