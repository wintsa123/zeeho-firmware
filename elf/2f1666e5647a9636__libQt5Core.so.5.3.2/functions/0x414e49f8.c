// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、fromRawData、FUN_414d7bbc，返回处理结果。
// 名称：replace
// 地址：0x414e49f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(char, QByteArray const&) */

undefined4 QByteArray::replace(char param_1,QByteArray *param_2)

{
  undefined4 uVar1;
  ushort local_18;
  undefined2 uStack_16;
  QByteArray *pQStack_14;

  uStack_16 = (undefined2)((uint)(int)param_1 >> 0x10);
  local_18 = (ushort)(byte)param_2;
  pQStack_14 = param_2;
  fromRawData((char *)&pQStack_14,(int)&local_18);
  uVar1 = replace((QByteArray *)(int)param_1,(QByteArray *)&pQStack_14);
  FUN_414d7bbc((QByteArray *)&pQStack_14);
  return uVar1;
}
