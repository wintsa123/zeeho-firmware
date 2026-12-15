// 功能：实现 nl_addr_alloc_attr：初始化、分配或创建对象并建立所需关联；调用 nla_data、nla_len、nl_addr_build。
// 名称：nl_addr_alloc_attr
// 地址：0x16860
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_alloc_attr(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = nla_data();
  uVar2 = nla_len(param_1);
  nl_addr_build(param_2,uVar1,uVar2);
  return;
}
