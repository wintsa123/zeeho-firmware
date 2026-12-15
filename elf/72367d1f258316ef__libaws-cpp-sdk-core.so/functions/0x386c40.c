// 功能：XMLUtil 的 ToInt64 实现：将字符串解析为 int64 并检查字符串完整匹配，失败返回错误码。
// 名称：ToInt64
// 地址：0x386c40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToInt64(char const*, long long*) */

bool Aws::External::tinyxml2::XMLUtil::ToInt64(char *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 local_10;

  local_10 = 0;
  iVar1 = __isoc99_sscanf(param_1,&DAT_005898c4,&local_10);
  if (iVar1 == 1) {
    *(undefined4 *)param_2 = (undefined4)local_10;
    *(undefined4 *)((int)param_2 + 4) = local_10._4_4_;
  }
  return iVar1 == 1;
}
