// 功能：实现 alpha_map_new：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。
// 名称：alpha_map_new
// 地址：0x11e1c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void alpha_map_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return;
}
