// 功能：实现 toLongLong：处理相关业务逻辑；调用 QByteArray::toLongLong、nulTerminated、QLocaleData::bytearrayToLongLong、FUN_414d7bbc，返回处理结果。
// 名称：toLongLong
// 地址：0x414e378c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toLongLong(bool*, int) const */

undefined8 __thiscall QByteArray::toLongLong(QByteArray *this,bool *param_1,int param_2)

{
  undefined8 uVar1;
  bool *local_1c;
  int iStack_18;

  local_1c = param_1;
  iStack_18 = param_2;
  nulTerminated();
  uVar1 = QLocaleData::bytearrayToLongLong
                    (local_1c + *(int *)(local_1c + 0xc),param_2,param_1,(bool *)0x0);
  FUN_414d7bbc(&local_1c);
  return uVar1;
}
