// 功能：实现 _obstack_begin：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af4c，根据条件分支处理。
// 名称：_obstack_begin
// 地址：0x41c6c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void _obstack_begin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af4c)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af4c)(param_1,param_2,param_3,param_4);
  return;
}
