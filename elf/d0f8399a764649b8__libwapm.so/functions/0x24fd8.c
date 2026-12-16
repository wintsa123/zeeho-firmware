// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<webrtc::SortKey<unsigned_long_long>>
// 地址：0x24fd8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<webrtc::SortKey<unsigned_long_long>>(SortKey *param_1,SortKey *param_2)

{
  swap<webrtc::SortKey<unsigned_long_long>>(param_1,param_2);
  return;
}
