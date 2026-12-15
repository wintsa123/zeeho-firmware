// 功能：DateTime::GetDay：调用 GetTimeStruct 获取 tm 后返回月内日期字段。
// 名称：GetDay
// 地址：0x340b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetDay(bool) const */

undefined4 Aws::Utils::DateTime::GetDay(bool param_1)

{
  undefined4 local_28;

  GetTimeStruct(true);
  return local_28;
}
