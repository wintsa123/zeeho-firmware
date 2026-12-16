// 功能：更新通话号码：号码非空时，将当前号码缓冲 this+0x130 与两路号码槽 this+0x20/this+0xa8 比较，命中某槽后将新号码 0x80 字节拷贝到该槽。
// 名称：upDateCallNumber
// 地址：0x356f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::upDateCallNumber(char*) */

void __thiscall BtPhoneModule::upDateCallNumber(BtPhoneModule *this,char *param_1)

{
  int iVar1;
  BtPhoneModule *__s1;
  BtPhoneModule *pBStack_20;
  char *pcStack_1c;

  pBStack_20 = this;
  pcStack_1c = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_20,"btphonemodule.cpp","upDateCallNumber");
  if (param_1 == (char *)0x0) {
    AutoPrint::point((AutoPrint *)&pBStack_20,0x169);
  }
  else {
    __s1 = this + 0x20;
    iVar1 = memcmp(__s1,this + 0x130,0x80);
    if (iVar1 == 0) {
      AutoPrint::point((AutoPrint *)&pBStack_20,0x16f);
    }
    else {
      __s1 = this + 0xa8;
      iVar1 = memcmp(__s1,this + 0x130,0x80);
      if (iVar1 != 0) goto LAB_00035742;
      AutoPrint::point((AutoPrint *)&pBStack_20,0x175);
    }
    memcpy(__s1,param_1,0x80);
  }
LAB_00035742:
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_20);
  return;
}
