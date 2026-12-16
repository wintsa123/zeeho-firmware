// 功能：比较两个 64 位数并返回较大值
// 名称：FUN_0045b42a
// 地址：0x45b42a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0045b42a(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;

  bVar1 = param_2 <= param_4;
  if (param_4 == param_2) {
    bVar1 = param_1 <= param_3;
  }
  if (!bVar1) {
    param_3 = param_1;
    param_4 = param_2;
  }
  return CONCAT44(param_4,param_3);
}
