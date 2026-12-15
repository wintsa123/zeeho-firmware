// 功能：AudioControl：读取 ActivedAlterNumber。
// 名称：getActivedAlterNumber
// 地址：0x43b94
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getActivedAlterNumber() */

undefined4 AudioControl::getActivedAlterNumber(void)

{
  int in_r0;
  undefined4 uVar1;
  QString *pQVar2;
  undefined4 *local_14 [2];

  pQVar2 = *(QString **)(in_r0 + 8);
  local_14[0] = &QArrayData::shared_null;
  AudioControlPrivate::tagNameFromQtToSp(pQVar2,2,(QString *)local_14);
  uVar1 = AudioControlPrivate::getAlterNumber(pQVar2);
  QString::~QString((QString *)local_14);
  return uVar1;
}
