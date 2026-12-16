// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error，使用字符串 "crypto/asn1/a_int.c"，并访问全局量 LAB_00066b52，根据条件分支处理。
// 名称：FUN_00066b28
// 地址：0x66b28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

byte * FUN_00066b28(byte *param_1,uint *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  if (param_4 == (byte *)0x0) {
    ERR_put_error(0xd,0xe2,0xde,"crypto/asn1/a_int.c",0x9a);
    return (byte *)0x0;
  }
  uVar4 = (uint)*param_3;
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar4 & 0x80;
  }
  if (param_4 == (byte *)0x1) {
    if (param_1 == (byte *)0x0) {
      return (byte *)0x1;
    }
    bVar1 = *param_3;
    if ((int)(uVar4 << 0x18) < 0) {
      bVar1 = -bVar1;
    }
    *param_1 = bVar1;
    return (byte *)0x1;
  }
  if (*param_3 != 0) {
    pbVar2 = param_4;
    if (*param_3 != 0xff) goto LAB_00066b52;
    bVar1 = 0;
    pbVar6 = param_3;
    do {
      pbVar3 = pbVar6 + (2 - (int)param_3);
      pbVar6 = pbVar6 + 1;
      bVar1 = bVar1 | *pbVar6;
    } while (pbVar3 < param_4);
    if (bVar1 == 0) goto LAB_00066b52;
  }
  if ((uVar4 & 0x80) == (param_3[1] & 0x80)) {
    ERR_put_error(0xd,0xe2,0xdd,"crypto/asn1/a_int.c",0xbb);
    return (byte *)0x0;
  }
  pbVar2 = param_4 + -1;
LAB_00066b52:
  if (param_1 != (byte *)0x0) {
    uVar5 = (int)(uVar4 << 0x18) >> 0x1f;
    param_3 = param_3 + (int)param_4;
    uVar4 = uVar5 & 1;
    param_1 = param_1 + (int)pbVar2;
    pbVar6 = param_3 + -(int)pbVar2;
    do {
      param_3 = param_3 + -1;
      uVar4 = uVar4 + ((uint)*param_3 ^ uVar5 & 0xff);
      param_1 = param_1 + -1;
      *param_1 = (byte)uVar4;
      uVar4 = uVar4 >> 8;
    } while (param_3 != pbVar6);
  }
  return pbVar2;
}
