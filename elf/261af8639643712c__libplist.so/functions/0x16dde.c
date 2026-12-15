// 功能：实现 node_next_sibling：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：node_next_sibling
// 地址：0x16dde
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 node_next_sibling(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}
