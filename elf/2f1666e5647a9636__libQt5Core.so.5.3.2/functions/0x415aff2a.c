// 功能：实现 event：处理相关业务逻辑；调用 QSocketNotifier::event、QMetaObject::invokeMethod、setEnabled、QObject::event、activated，使用字符串 "setEnabled"，并访问全局量 DAT_4168988e，根据条件分支处理。
// 名称：event
// 地址：0x415aff2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSocketNotifier::event(QEvent*) */

undefined4 __thiscall QSocketNotifier::event(QSocketNotifier *this,QEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((*(short *)(param_1 + 8) == 0x16) && (*(char *)(iVar2 + 0x48) != '\0')) {
    QMetaObject::invokeMethod
              (this,"setEnabled",2,0,0,iVar2 + 0x48,&DAT_4168988e,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
               0);
    setEnabled(this,false);
  }
  QObject::event((QObject *)this,param_1);
  if ((*(short *)(param_1 + 8) == 0x32) || (*(short *)(param_1 + 8) == 0xd3)) {
    activated(this,*(undefined4 *)(iVar2 + 0x40),0);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
