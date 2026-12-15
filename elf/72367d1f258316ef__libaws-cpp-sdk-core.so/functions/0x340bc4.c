// 功能：DateTime::GetHour：调用 GetTimeStruct 获取 tm 后返回小时字段。
// 名称：GetHour
// 地址：0x340bc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetHour(bool) const */

undefined4 Aws::Utils::DateTime::GetHour(bool param_1)

{
  undefined4 local_2c;

  GetTimeStruct(true);
  return local_2c;
}
