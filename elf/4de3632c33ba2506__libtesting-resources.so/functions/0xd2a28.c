// 功能：调用 testing::internal::TraceInfo 的析构函数销毁单个对象。
// 名称：_Destroy<testing::internal::TraceInfo>
// 地址：0xd2a28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::internal::TraceInfo>(testing::internal::TraceInfo*) */

void std::_Destroy<testing::internal::TraceInfo>(TraceInfo *param_1)

{
  testing::internal::TraceInfo::~TraceInfo(param_1);
  return;
}
