// 功能：实现 ASN1_GENERALIZEDTIME_print：输出日志或调试信息；调用 BIO_printf、BIO_write，使用字符串 "GMT"，并访问全局量 PTR_DAT_00320060，根据条件分支处理。
// 名称：ASN1_GENERALIZEDTIME_print
// 地址：0x21113c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_GENERALIZEDTIME_print(BIO *fp,ASN1_GENERALIZEDTIME *a)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *param7;
  byte *param8;
  char *param10;
  byte *pbVar4;
  int param6;
  byte local_30;

  iVar2 = a->length;
  if (0xb < iVar2) {
    pbVar1 = a->data;
    if ((((((((*pbVar1 - 0x30 & 0xff) < 10) && (pbVar1[1] - 0x30 < 10)) && (pbVar1[2] - 0x30 < 10))
          && ((pbVar1[3] - 0x30 < 10 && (pbVar1[4] - 0x30 < 10)))) &&
         ((pbVar1[5] - 0x30 < 10 && ((pbVar1[6] - 0x30 < 10 && (pbVar1[7] - 0x30 < 10)))))) &&
        (pbVar1[8] - 0x30 < 10)) && ((pbVar1[9] - 0x30 & 0xff) < 10)) {
      local_30 = (byte)(pbVar1[10] - 0x30);
      if (((local_30 < 10) && ((pbVar1[0xb] - 0x30 & 0xff) < 10)) &&
         (uVar3 = ((uint)pbVar1[5] + (pbVar1[4] - 0x30) * 10) - 0x31, uVar3 < 0xc)) {
        if (((iVar2 < 0xe) || (9 < (pbVar1[0xc] - 0x30 & 0xff))) ||
           (9 < (pbVar1[0xd] - 0x30 & 0xff))) {
          param7 = (byte *)0x0;
          param8 = (byte *)0x0;
          param6 = 0;
        }
        else {
          param6 = (pbVar1[0xd] - 0x30) + (pbVar1[0xc] - 0x30) * 10;
          if ((iVar2 == 0xe) || (pbVar1[0xe] != 0x2e)) {
            param7 = (byte *)0x0;
            param8 = (byte *)0x0;
          }
          else {
            param8 = pbVar1 + 0xe;
            if ((iVar2 == 0xf) || (9 < pbVar1[0xf] - 0x30)) {
              param7 = (byte *)0x1;
            }
            else {
              pbVar4 = pbVar1 + 0xf;
              do {
                param7 = pbVar4 + (-0xd - (int)pbVar1);
                if (pbVar4 == pbVar1 + iVar2 + -1) break;
                pbVar4 = pbVar4 + 1;
              } while (*pbVar4 - 0x30 < 10);
            }
          }
        }
        if (pbVar1[iVar2 + -1] == 0x5a) {
          param10 = " GMT";
        }
        else {
          param10 = "";
        }
        iVar2 = BIO_printf(fp,"%s %2d %02d:%02d:%02d%.*s %d%s",(&PTR_DAT_00320060)[uVar3],
                           (pbVar1[7] - 0x30) + (pbVar1[6] - 0x30) * 10,
                           (pbVar1[9] - 0x30) + (pbVar1[8] - 0x30) * 10,
                           (pbVar1[0xb] - 0x30) + (pbVar1[10] - 0x30) * 10,param6,(int)param7,
                           (char *)param8,
                           (pbVar1[3] - 0x30) +
                           (pbVar1[1] - 0x30) * 100 + (*pbVar1 - 0x30) * 1000 +
                           (pbVar1[2] - 0x30) * 10,param10);
        return (uint)(0 < iVar2);
      }
    }
  }
  BIO_write(fp,"Bad time value",0xe);
  return 0;
}
