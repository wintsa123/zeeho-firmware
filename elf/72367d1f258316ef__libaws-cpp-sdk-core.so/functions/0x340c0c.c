// 功能：DateTime::GetSecond：调用 GetTimeStruct 获取 tm 后返回秒字段。
// 名称：GetSecond
// 地址：0x340c0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetSecond(bool) const */

undefined4 Aws::Utils::DateTime::GetSecond(bool param_1)

{
  undefined4 local_34;

  GetTimeStruct(true);
  return local_34;
}
