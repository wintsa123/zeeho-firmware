// 功能：XMLUtil 的 ReadBOM 实现：从 XML 输入开头检测并跳过 BOM（UTF-8/UTF-16/UTF-32 字节序标记），返回编码类型。
// 名称：ReadBOM
// 地址：0x386688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ReadBOM(char const*, bool*) */

char * Aws::External::tinyxml2::XMLUtil::ReadBOM(char *param_1,bool *param_2)

{
  char *local_14;

  *param_2 = false;
  local_14 = param_1;
  if (((*param_1 == -0x11) && (param_1[1] == -0x45)) && (param_1[2] == -0x41)) {
    *param_2 = true;
    local_14 = param_1 + 3;
  }
  return local_14;
}
