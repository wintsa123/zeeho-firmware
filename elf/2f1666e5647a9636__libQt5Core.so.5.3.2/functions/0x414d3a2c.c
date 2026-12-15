// 功能：发出 QAnimationDriver 的 start 信号。
// 名称：start
// 地址：0x414d3a2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::start() */

void __thiscall QAnimationDriver::start(QAnimationDriver *this)

{
  if (*(char *)(*(int *)(this + 4) + 0x40) == '\0') {
    *(undefined1 *)(*(int *)(this + 4) + 0x40) = 1;
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
    return;
  }
  return;
}
