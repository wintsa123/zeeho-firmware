// 功能：PowerManagerModule 的信号发射包装(dochargingTask)：以 this、staticMetaObject 和信号索引 6 调用 0x13bc8 处的元对象激活函数，发出 dochargingTask 信号。
// 名称：dochargingTask
// 地址：0x16b84
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::dochargingTask() */

void __thiscall PowerManagerModule::dochargingTask(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,6,0);
  return;
}
