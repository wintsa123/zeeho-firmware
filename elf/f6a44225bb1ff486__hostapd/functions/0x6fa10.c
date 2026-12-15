// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0，使用字符串 "EAP: Unknown TV/TLV type %u"，并访问全局量 LAB_0006fa40，根据条件分支处理。
// 名称：FUN_0006fa10
// 地址：0x6fa10
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fa10(byte *param_1,byte *param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;

  param_3[0] = 0;
  param_3[1] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  do {
    while( true ) {
      if (param_2 <= param_1) {
        return 0;
      }
      bVar2 = *param_1;
      if (3 < bVar2) break;
      if (bVar2 < 2) {
        if (bVar2 == 1) goto LAB_0006fa40;
LAB_0006fa54:
        if ((bVar2 ^ 0x80) < 0x40) {
          if (param_2 <= param_1 + 1) goto LAB_0006fa44;
          if ((uint)((int)param_2 - (int)(param_1 + 2)) < (uint)param_1[1]) goto LAB_0006fa8e;
          param_1 = param_1 + 2 + param_1[1];
        }
        else {
          FUN_000337a0(2,"EAP: Unknown TV/TLV type %u");
          param_1 = param_2;
        }
      }
      else {
        param_1 = param_1 + 5;
        if (param_2 < param_1) {
          pcVar3 = "EAP: Too short TV";
LAB_0006fa76:
          FUN_000337a0(2,pcVar3);
          return 0xffffffff;
        }
      }
    }
    if ((6 < bVar2) && (4 < (bVar2 ^ 0x80))) goto LAB_0006fa54;
LAB_0006fa40:
    if (param_2 <= param_1 + 1) {
LAB_0006fa44:
      pcVar3 = "EAP: Too short TLV";
      goto LAB_0006fa76;
    }
    pbVar4 = param_1 + 2;
    bVar1 = param_1[1];
    if ((uint)((int)param_2 - (int)pbVar4) < (uint)bVar1) {
LAB_0006fa8e:
      pcVar3 = "EAP: Truncated TLV";
      goto LAB_0006fa76;
    }
    if (bVar2 == 1) {
      if (*param_3 != 0) {
        pcVar3 = "EAP: More than one keyName-NAI";
        goto LAB_0006fa76;
      }
      *param_3 = (int)pbVar4;
      *(byte *)(param_3 + 2) = bVar1;
      if (param_4 != 0) {
        return 0;
      }
    }
    else if (bVar2 == 4) {
      param_3[1] = (int)pbVar4;
      *(byte *)((int)param_3 + 9) = bVar1;
    }
    param_1 = pbVar4 + bVar1;
  } while( true );
}
