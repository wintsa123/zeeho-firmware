// 功能：将调用转交给 FUN_00097b44。
// 名称：FUN_00099bd8
// 地址：0x99bd8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00099bd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_00097b44(*(int *)(param_1 + 0xc) + 0x10,param_1,param_2,*(int *)(param_1 + 0xc),param_3,
               param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
