// 功能：char* 迭代器类别适配桩：保存首尾迭代器与谓词，调用 FUN_00347a1e/FUN_00347a34 进入具体遍历实现。
// 名称：FUN_003479a2
// 地址：0x3479a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003479a2(undefined1 param_1)

{
  undefined1 local_1c [8];
  undefined1 auStack_14 [4];

  local_1c[0] = param_1;
  FUN_00347a1e(local_1c);
  FUN_00347a34(auStack_14);
  return;
}
