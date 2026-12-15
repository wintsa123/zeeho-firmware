// 功能：QRinput_setVersionAndErrorCorrectionLevel：标准 QR 校验版本<=40/等级<4，Micro 校验版本 1..4 且 ECC 长度有效，通过后同时写入版本与等级字段。
// 名称：QRinput_setVersionAndErrorCorrectionLevel
// 地址：0x17aa40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_setVersionAndErrorCorrectionLevel(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;

  if (param_1[4] == 0) {
    if ((0x28 < param_2) || (3 < param_3)) goto LAB_0017aa6c;
  }
  else if ((3 < param_2 - 1) || (iVar1 = MQRspec_getECCLength(param_2,param_3), iVar1 == 0)) {
LAB_0017aa6c:
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return 0xffffffff;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return 0;
}
