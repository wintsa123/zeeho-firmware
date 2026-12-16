// 功能：更新通话号码与状态：号码非空时若 findCallNumberList 未找到则调用 upDateCallNumber 添加号码，随后调用 upDateCallstatus 更新状态。
// 名称：upDateCallNumberAndStatus
// 地址：0x35804
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::upDateCallNumberAndStatus(char*, BtCallEvent) */

void __thiscall
BtPhoneModule::upDateCallNumberAndStatus(BtPhoneModule *this,char *param_1,undefined4 param_3)

{
  int iVar1;
  BtPhoneModule *pBStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;

  pBStack_20 = this;
  pcStack_1c = param_1;
  uStack_18 = param_3;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_20,"btphonemodule.cpp","upDateCallNumberAndStatus");
  if (param_1 == (char *)0x0) {
    AutoPrint::point((AutoPrint *)&pBStack_20,0x19e);
  }
  else {
    iVar1 = findCallNumberList(this,param_1);
    if (iVar1 == 0) {
      AutoPrint::point((AutoPrint *)&pBStack_20,0x1a7);
      upDateCallNumber(this,param_1);
    }
    else {
      AutoPrint::point((AutoPrint *)&pBStack_20,0x1a4);
    }
    upDateCallstatus(this,param_1,param_3);
  }
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_20);
  return;
}
