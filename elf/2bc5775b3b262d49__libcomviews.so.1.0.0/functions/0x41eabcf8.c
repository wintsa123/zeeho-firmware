// 功能：发出 BaseBar 的 btnClickedSig 信号。
// 名称：btnClickedSig
// 地址：0x41eabcf8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::btnClickedSig(QString) */

void __thiscall BaseBar::btnClickedSig(BaseBar *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
