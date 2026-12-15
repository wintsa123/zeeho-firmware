// 功能：QRcode_encodeData 辅助：创建 QRinput（空数据自动选版本或 MQR），以模式 2（8位字节）追加原始数据，调用 QRcode_encodeInput 并释放输入。
// 名称：FUN_0017a6ac
// 地址：0x17a6ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017a6ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if ((param_1 == 0) || (param_2 == 0)) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    if (param_5 == 0) {
      iVar2 = QRinput_new2(param_3,param_4);
    }
    else {
      iVar2 = QRinput_newMQR();
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = QRinput_append(iVar2,2,param_2,param_1);
    if (-1 < iVar3) {
      uVar4 = QRcode_encodeInput(iVar2);
      QRinput_free(iVar2);
      return uVar4;
    }
    QRinput_free();
  }
  return 0;
}
