// 功能：读取虚拟化厂商名称：从环境对象偏移0x10的缓冲区构造 byte_cursor，用谓词0x56e9e9裁剪首尾字符后输出游标并返回。
// 名称：aws_system_environment_get_virtualization_vendor
// 地址：0x56ec0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_system_environment_get_virtualization_vendor(undefined4 param_1,int param_2)

{
  undefined1 auStack_10 [8];

  aws_byte_cursor_from_buf(auStack_10,param_2 + 0x10);
  aws_byte_cursor_trim_pred(param_1,auStack_10,0x56e9e9);
  return param_1;
}
