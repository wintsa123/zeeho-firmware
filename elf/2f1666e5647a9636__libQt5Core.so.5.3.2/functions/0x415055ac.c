// 功能：将调用转交给 qMallocAligned。
// 名称：allocateData
// 地址：0x415055ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QContiguousCacheData::allocateData(int, int) */

void QContiguousCacheData::allocateData(int param_1,int param_2)

{
  qMallocAligned(param_1,param_2);
  return;
}
