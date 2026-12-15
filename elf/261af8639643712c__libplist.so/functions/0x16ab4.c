// 功能：实现 ptr_array_new：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理，返回处理结果。
// 名称：ptr_array_new
// 地址：0x16ab4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 * ptr_array_new(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = malloc(0x10);
  pvVar2 = malloc(param_1 << 2);
  puVar1[2] = param_1;
  puVar1[1] = 0;
  if (0x3f < param_1) {
    param_1 = 0x40;
  }
  puVar1[3] = param_1;
  *puVar1 = pvVar2;
  return puVar1;
}
