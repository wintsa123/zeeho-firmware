// 功能：实现 toShort：处理相关业务逻辑；调用 QByteArray::toShort、nulTerminated、QLocaleData::bytearrayToLongLong、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toShort
// 地址：0x414e392a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toShort(bool*, int) const */

int __thiscall QByteArray::toShort(QByteArray *this,bool *param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  bool *local_1c;
  int iStack_18;

  local_1c = param_1;
  iStack_18 = param_2;
  nulTerminated();
  lVar2 = QLocaleData::bytearrayToLongLong
                    (local_1c + *(int *)(local_1c + 0xc),param_2,param_1,(bool *)0x0);
  sVar1 = (short)lVar2;
  if (lVar2 != (int)sVar1) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    sVar1 = 0;
  }
  FUN_414d7bbc(&local_1c);
  return (int)sVar1;
}
