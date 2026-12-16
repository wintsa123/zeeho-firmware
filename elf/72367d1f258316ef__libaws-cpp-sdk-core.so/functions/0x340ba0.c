// 功能：DateTime::GetDayOfWeek：调用 GetTimeStruct 获取 tm 后返回星期字段。
// 名称：GetDayOfWeek
// 地址：0x340ba0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetDayOfWeek(bool) const */

undefined4 Aws::Utils::DateTime::GetDayOfWeek(bool param_1)

{
  undefined4 local_1c;

  GetTimeStruct(true);
  return local_1c;
}
