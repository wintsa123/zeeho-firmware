// 功能：DateTime::GetTimeStruct(bool)：按标志选择 UTC 或本地时间的 tm 转换，返回转换得到的 tm 结构副本。
// 名称：GetTimeStruct
// 地址：0x341274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetTimeStruct(bool) const */

bool Aws::Utils::DateTime::GetTimeStruct(bool param_1)

{
  char in_r2;

  if (in_r2 == '\0') {
    ConvertTimestampToGmtStruct();
  }
  else {
    ConvertTimestampToLocalTimeStruct();
  }
  return param_1;
}
