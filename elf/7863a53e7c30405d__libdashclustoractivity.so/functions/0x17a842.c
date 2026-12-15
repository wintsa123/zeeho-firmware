// 功能：QRcode_encodeDataStructured：以模式 2 追加原始数据到指定版本/纠错等级的 QRinput，再走结构化拆分编码流程。
// 名称：QRcode_encodeDataStructured
// 地址：0x17a842
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4
QRcode_encodeDataStructured(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_3 < 1) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    iVar2 = QRinput_new2(param_3,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = QRinput_append(iVar2,2,param_1,param_2);
    if (-1 < iVar3) {
      uVar4 = FUN_0017a826(iVar2);
      QRinput_free(iVar2);
      return uVar4;
    }
    QRinput_free();
  }
  return 0;
}
