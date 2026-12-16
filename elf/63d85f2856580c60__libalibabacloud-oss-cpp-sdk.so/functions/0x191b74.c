// 功能：实现 _M_init：初始化、分配或创建对象并建立所需关联；调用 std::__detail::_List_node_header::_M_init，读写参数对象字段，返回处理结果。
// 名称：_M_init
// 地址：0x191b74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_header::_M_init() */

void __thiscall std::__detail::_List_node_header::_M_init(_List_node_header *this)

{
  *(_List_node_header **)(this + 4) = this;
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 8) = 0;
  return;
}
