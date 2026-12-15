// 功能：加载 Linux 平台环境信息：读取 /sys/devices/virtual/dmi/id/sys_vendor 与 product_name 到两个 byte_buf 字段，忽略读取失败并返回 0
// 名称：aws_system_environment_load_platform_impl
// 地址：0x577210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_system_environment_load_platform_impl(undefined4 *param_1)

{
  aws_byte_buf_init_from_file_with_size_hint
            (param_1 + 4,*param_1,"/sys/devices/virtual/dmi/id/sys_vendor",0x20);
  aws_byte_buf_init_from_file_with_size_hint
            (param_1 + 8,*param_1,"/sys/devices/virtual/dmi/id/product_name",0x20);
  return 0;
}
