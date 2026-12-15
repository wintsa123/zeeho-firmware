// 功能：调用 strlen 计算字符串长度。
// 名称：AddBuildInfo
// 地址：0x43610
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::AddBuildInfo(char*) const */

int __thiscall webrtc::TracePosix::AddBuildInfo(TracePosix *this,char *param_1)

{
  size_t sVar1;

  sprintf(param_1,"Build info: %s","Jul 25 2022 17:06:29 ?");
  sVar1 = strlen(param_1);
  return sVar1 + 1;
}
