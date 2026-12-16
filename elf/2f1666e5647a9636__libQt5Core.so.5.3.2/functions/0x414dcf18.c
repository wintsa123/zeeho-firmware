// 功能：ResultStoreBase：添加 Results。
// 名称：addResults
// 地址：0x414dcf18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::addResults(int, void const*, int, int) */

void __thiscall
QtPrivate::ResultStoreBase::addResults
          (ResultStoreBase *this,int param_1,void *param_2,int param_3,int param_4)

{
  int local_20;
  void *local_1c;

  local_20 = param_3;
  local_1c = param_2;
  if ((this[0x10] != (ResultStoreBase)0x0) && (param_3 != param_4)) {
    if (0 < param_3) {
      insertResultItem(this,param_1,(ResultItem *)&local_20);
    }
    local_20 = param_4 - param_3;
    param_1 = param_3 + param_1;
    local_1c = (void *)0x0;
  }
  insertResultItem(this,param_1,(ResultItem *)&local_20);
  return;
}
