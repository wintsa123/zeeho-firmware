// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_00073d40、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007090c
// 地址：0x7090c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007090c(int param_1,undefined4 param_2)

{
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_00073d24(auStack_20,param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_00073d40(auStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
