// 功能：PowerManagerModule 的信号发射包装(doWelcomeTask)：以 this、staticMetaObject 和信号索引 7 调用 0x13bc8 处的元对象激活函数，发出 doWelcomeTask 信号。
// 名称：doWelcomeTask
// 地址：0x16ba4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doWelcomeTask() */

void __thiscall PowerManagerModule::doWelcomeTask(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,7,0);
  return;
}
