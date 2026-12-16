// 功能：区间遍历入口：构造字符谓词对象后调用 FUN_003479c6 从 first 到 last 查找首个满足谓词的位置。
// 名称：FUN_00347948
// 地址：0x347948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347948(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_003479a2(param_4);
  uVar1 = FUN_003479c6(param_1,param_2);
  return uVar1;
}
