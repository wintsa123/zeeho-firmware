// 功能：实现 __interceptor___underflow：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015afa8，根据条件分支处理，返回处理结果。
// 名称：__interceptor___underflow
// 地址：0x424f8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __interceptor___underflow(_IO_FILE *param_1)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004250c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015afa8)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00042528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015afa8)(param_1);
  return iVar1;
}
