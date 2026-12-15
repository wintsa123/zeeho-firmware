// 功能：ResultStoreBase：添加 Result。
// 名称：addResult
// 地址：0x414dcf04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::addResult(int, void const*) */

void __thiscall
QtPrivate::ResultStoreBase::addResult(ResultStoreBase *this,int param_1,void *param_2)

{
  undefined4 local_10;
  void *pvStack_c;
  void *pvStack_8;

  local_10 = 0;
  pvStack_c = param_2;
  pvStack_8 = param_2;
  insertResultItem(this,param_1,(ResultItem *)&local_10);
  return;
}
