// 功能：btServicePhonebookCbk：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46bcc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhonebookCbk::qt_metacast(char const*) */

btServicePhonebookCbk * __thiscall
btServicePhonebookCbk::qt_metacast(btServicePhonebookCbk *this,char *param_1)

{
  btServicePhonebookCbk *pbVar1;
  int iVar2;

  pbVar1 = (btServicePhonebookCbk *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"btServicePhonebookCbk");
    if (iVar2 == 0) {
      pbVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTCBK_Phonebook");
      if (iVar2 != 0) {
        pbVar1 = (btServicePhonebookCbk *)QObject::qt_metacast((char *)this);
        return pbVar1;
      }
      pbVar1 = this + 8;
    }
  }
  return pbVar1;
}
