// 功能：更新通话状态：传入号码非空时与两路号码槽 this+0x20/this+0xa8 比较，命中则把事件状态写入对应字段 this+0xa0 或 this+0x128。
// 名称：upDateCallstatus
// 地址：0x35784
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::upDateCallstatus(char*, BtCallEvent) */

void __thiscall
BtPhoneModule::upDateCallstatus(BtPhoneModule *this,void *param_1,undefined4 param_3)

{
  int iVar1;
  BtPhoneModule *pBStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;

  pBStack_20 = this;
  pvStack_1c = param_1;
  uStack_18 = param_3;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_20,"btphonemodule.cpp","upDateCallstatus");
  if (param_1 == (void *)0x0) {
    AutoPrint::point((AutoPrint *)&pBStack_20,0x184);
  }
  else {
    iVar1 = memcmp(this + 0x20,param_1,0x80);
    if (iVar1 == 0) {
      AutoPrint::point((AutoPrint *)&pBStack_20,0x18a);
      *(undefined4 *)(this + 0xa0) = param_3;
    }
    else {
      iVar1 = memcmp(this + 0xa8,param_1,0x80);
      if (iVar1 == 0) {
        AutoPrint::point((AutoPrint *)&pBStack_20,400);
        *(undefined4 *)(this + 0x128) = param_3;
      }
    }
  }
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_20);
  return;
}
