// 功能：紧凑 JSON 输出重载：调用 Write(this, bool) 并以 formatted=false 选择 aws_byte_buf_append_json_string，返回序列化字符串。
// 名称：WriteCompact[abi:cxx11]
// 地址：0x3ea200
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::WriteCompact[abi:cxx11](bool) const */

JsonView * __thiscall Aws::Crt::JsonView::WriteCompact_abi_cxx11_(JsonView *this,bool param_1)

{
  Write_abi_cxx11_(SUB41(this,0),param_1);
  return this;
}
