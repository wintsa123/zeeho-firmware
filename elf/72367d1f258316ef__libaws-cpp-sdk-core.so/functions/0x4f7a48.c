// 功能：校验字节块/分配器描述结构：要求 param_1 非空，且当标志字节 param_1[3] 的第 0 位为 0 时数据指针或长度字段必须非零，结构满足时返回 1，否则返回 0。
// 名称：FUN_004f7a48
// 地址：0x4f7a48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004f7a48(int *param_1)

{
  undefined1 uVar1;

  if ((param_1 == (int *)0x0) ||
     (((*(byte *)(param_1 + 3) & 1) == 0 &&
      (((*param_1 != 0 || (param_1[1] != 0)) || (param_1[2] != 0)))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
