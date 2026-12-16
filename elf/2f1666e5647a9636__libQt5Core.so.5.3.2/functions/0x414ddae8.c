// 功能：QFutureInterfaceBase：设置 ProgressValue。
// 名称：setProgressValue
// 地址：0x414ddae8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setProgressValue(int) */

void __thiscall QFutureInterfaceBase::setProgressValue(QFutureInterfaceBase *this,int param_1)

{
  undefined1 *local_c;

  local_c = QArrayData::shared_null;
  setProgressValueAndText(this,param_1,(QString *)&local_c);
  FUN_414d7bdc((QString *)&local_c);
  return;
}
