// 功能：查找循环主体（FUN_00347a74）：计算区间元素数，循环解引用迭代器并调用 FUN_00347c12 判定，命中则返回当前迭代器。
// 名称：FUN_00347a50
// 地址：0x347a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00347a50(undefined1 param_1)

{
  undefined1 local_1c [8];
  undefined1 auStack_14 [4];

  local_1c[0] = param_1;
  FUN_00347a1e(local_1c);
  FUN_00347bf6(auStack_14);
  return;
}
