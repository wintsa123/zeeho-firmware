// 功能：实现 _obstack_begin_1：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af48，根据条件分支处理。
// 名称：_obstack_begin_1
// 地址：0x41c00
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void _obstack_begin_1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af48)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af48)(param_1,param_2,param_3,param_4);
  return;
}
