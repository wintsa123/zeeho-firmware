// 功能：GF(2^8) 域模约减辅助 modnn：把 param_2 反复减 nn 并用移位折叠到 [0,nn) 范围，用于 Reed-Solomon 对数的表索引。
// 名称：FUN_0017bce8
// 地址：0x17bce8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017bce8(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1[1];
  for (; (int)uVar1 <= param_2;
      param_2 = ((int)(param_2 - uVar1) >> (*param_1 & 0xff)) + (param_2 - uVar1 & uVar1)) {
  }
  return;
}
