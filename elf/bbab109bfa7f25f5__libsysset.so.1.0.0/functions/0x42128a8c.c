// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x42128a8c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<EntranceInfo_t>::append(QList<EntranceInfo_t> *this,EntranceInfo_t *param_1)

{
  append(this,param_1);
  return;
}
