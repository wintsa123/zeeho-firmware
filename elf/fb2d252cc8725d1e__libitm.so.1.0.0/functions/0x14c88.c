// 功能：实现 _ITM_WaWCD：处理相关业务逻辑；调用 coprocessor_movefromRt。
// 名称：_ITM_WaWCD
// 地址：0x14c88
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_WaWCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x110))(*(int **)(iVar1 + 4),param_1);
  return;
}
