// 功能：实现 UI_get0_output_string：查询、读取或获取所需数据；返回处理结果。
// 名称：UI_get0_output_string
// 地址：0x156668
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * UI_get0_output_string(UI_STRING *uis)

{
  return *(char **)(uis + 4);
}
