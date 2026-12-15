// 功能：实现 ConvertUTF8PstringToRFC1034HostLabel：转换、编码或序列化数据；操作全局量 LAB_00151ecc、LAB_00151ea0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ConvertUTF8PstringToRFC1034HostLabel
// 地址：0x151e30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ConvertUTF8PstringToRFC1034HostLabel(byte *param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  pbVar2 = param_1 + 1;
  bVar1 = *param_1;
  pbVar5 = param_1 + bVar1 + 1;
  if (pbVar5 <= pbVar2) {
LAB_00151ecc:
    *param_2 = '\0';
    return;
  }
  pbVar6 = (byte *)(param_2 + 1);
  pbVar3 = pbVar6;
  do {
    uVar4 = (uint)*pbVar2;
    if (uVar4 == 0x27) {
LAB_00151ea0:
      pbVar2 = pbVar2 + 1;
    }
    else {
      if (((uVar4 != 0xe2 || pbVar5 <= pbVar2 + 2) || (pbVar2[1] != 0x80)) || (pbVar2[2] != 0x99)) {
        if (pbVar3 < param_2 + 0x40) {
          if (((uVar4 & 0xffffffdf) - 0x41 < 0x1a) || (uVar4 - 0x30 < 10)) {
LAB_00151ed4:
            *pbVar3 = *pbVar2;
            pbVar3 = pbVar3 + 1;
          }
          else if (pbVar6 < pbVar3) {
            if (uVar4 == 0x2d && pbVar2 < param_1 + bVar1) goto LAB_00151ed4;
            if (pbVar3[-1] != 0x2d) {
              *pbVar3 = 0x2d;
              pbVar3 = pbVar3 + 1;
            }
          }
        }
        goto LAB_00151ea0;
      }
      pbVar2 = pbVar2 + 3;
    }
  } while (pbVar2 < pbVar5);
  if (pbVar6 < pbVar3) {
    bVar1 = pbVar3[-1];
    while (bVar1 == 0x2d) {
      if (pbVar6 == pbVar3 + -1) goto LAB_00151ecc;
      bVar1 = pbVar3[-2];
      pbVar3 = pbVar3 + -1;
    }
  }
  *param_2 = (char)pbVar3 - (char)pbVar6;
  return;
}
