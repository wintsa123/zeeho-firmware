// 功能：实现 _ITM_RCE：处理相关业务逻辑；调用 coprocessor_movefromRt。
// 名称：_ITM_RCE
// 地址：0x14ca4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_RCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014cba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x114))(*(int **)(iVar1 + 4),param_1);
  return;
}
