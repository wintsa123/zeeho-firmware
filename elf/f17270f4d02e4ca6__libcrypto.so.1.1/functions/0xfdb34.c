// 功能：实现 ENGINE_get_ctrl_function：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_ctrl_function
// 地址：0xfdb34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_CTRL_FUNC_PTR ENGINE_get_ctrl_function(ENGINE *e)

{
  return *(ENGINE_CTRL_FUNC_PTR *)(e + 0x38);
}
