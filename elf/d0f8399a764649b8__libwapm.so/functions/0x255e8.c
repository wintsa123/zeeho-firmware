// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<webrtc::SortKey<double>>
// 地址：0x255e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<webrtc::SortKey<double>>(SortKey *param_1,SortKey *param_2)

{
  swap<webrtc::SortKey<double>>(param_1,param_2);
  return;
}
