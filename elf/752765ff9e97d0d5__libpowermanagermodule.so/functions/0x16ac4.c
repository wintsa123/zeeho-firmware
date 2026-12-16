// 功能：PowerManagerModule 的信号发射包装(normalBoot)：以 this、staticMetaObject 和信号索引 0 调用 0x13bc8 处的元对象激活函数，发出 normalBoot 信号。
// 名称：normalBoot
// 地址：0x16ac4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::normalBoot() */

void __thiscall PowerManagerModule::normalBoot(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,0);
  return;
}
