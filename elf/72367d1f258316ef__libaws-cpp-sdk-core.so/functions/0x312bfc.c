// 功能：返回 make_shared 标签的 type_info 引用，用于分配器识别 make_shared 构造路径
// 名称：_S_ti
// 地址：0x312bfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_make_shared_tag::_S_ti() */

undefined8 * std::_Sp_make_shared_tag::_S_ti(void)

{
  return &_S_ti()::__tag;
}
