// 功能：实现 currentDateTimeUtc：处理相关业务逻辑；调用 QDateTime::currentDateTimeUtc、currentMSecsSinceEpoch、fromMSecsSinceEpoch，返回处理结果。
// 名称：currentDateTimeUtc
// 地址：0x414f4bd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::currentDateTimeUtc() */

QDateTime * __thiscall QDateTime::currentDateTimeUtc(QDateTime *this)

{
  undefined8 uVar1;

  uVar1 = currentMSecsSinceEpoch();
  fromMSecsSinceEpoch(this,1,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1,0);
  return this;
}
