// 功能：实现 _ITM_memmoveRtaRWtaW：处理相关业务逻辑；调用 coprocessor_movefromRt。
// 名称：_ITM_memmoveRtaRWtaW
// 地址：0x1521c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_memmoveRtaRWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,7,2);
  return;
}
