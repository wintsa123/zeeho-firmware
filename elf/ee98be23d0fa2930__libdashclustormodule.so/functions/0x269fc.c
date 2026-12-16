// 功能：通过过程链接表转发对 QList::insert 的调用。
// 名称：insert
// 地址：0x269fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<BtPhoneHistoryRecord>::insert
          (QList<BtPhoneHistoryRecord> *this,int param_1,BtPhoneHistoryRecord *param_2)

{
  insert(this,param_1,param_2);
  return;
}
