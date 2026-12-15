// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fgets、FUN_00020310、FUN_000204c8、strchr、strlen，使用字符串 "Long line in configuration file truncated"，并访问全局量 LAB_00020436，根据条件分支处理。
// 名称：FUN_0002033c
// 地址：0x2033c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_0002033c(byte *param_1,int param_2,FILE *param_3,int *param_4,undefined4 *param_5)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  byte *pbVar6;
  uint uVar7;
  byte *__s;
  char acStack_8c [99];
  undefined1 local_29;

  do {
    do {
      pcVar2 = fgets((char *)param_1,param_2,param_3);
      __s = (byte *)0x0;
      if (pcVar2 == (char *)0x0) goto LAB_00020436;
      *param_4 = *param_4 + 1;
      param_1[param_2 + -1] = 0;
      iVar3 = FUN_00020310(param_1,param_2);
      if (iVar3 == 0) {
        FUN_000204c8(3,"Long line in configuration file truncated");
        do {
          pcVar2 = fgets(acStack_8c,100,param_3);
          if (pcVar2 == (char *)0x0) break;
          local_29 = 0;
          iVar3 = FUN_00020310(acStack_8c,100);
        } while (iVar3 == 0);
      }
      pbVar6 = param_1;
      do {
        do {
          __s = pbVar6;
          bVar1 = *__s;
          pbVar6 = __s + 1;
        } while (bVar1 == 0x20);
      } while ((bVar1 & 0xfb) == 9);
    } while (((bVar1 == 0x23) || (bVar1 == 10)) || (bVar1 == 0));
    pbVar4 = (byte *)strchr((char *)__s,0x23);
    pbVar6 = __s;
    while (pbVar4 != (byte *)0x0) {
      pbVar6 = (byte *)strchr((char *)pbVar6,0x22);
      if (((pbVar6 == (byte *)0x0) || (pbVar4 < pbVar6)) ||
         (pcVar2 = strchr((char *)(pbVar6 + 1),0x22), pcVar2 == (char *)0x0)) {
        pbVar6 = pbVar4 + -1;
        *pbVar4 = 0;
        goto LAB_00020410;
      }
      pbVar6 = (byte *)(pcVar2 + 1);
      if (pbVar4 < pbVar6) {
        pbVar4 = (byte *)strchr((char *)pbVar6,0x23);
      }
    }
    sVar5 = strlen((char *)__s);
    pbVar6 = __s + (sVar5 - 1);
LAB_00020410:
    while (((__s < pbVar6 && ((byte)(*pbVar6 - 9) < 0x18)) &&
           (uVar7 = ~(0x800013U >> (uint)(byte)(*pbVar6 - 9)), -1 < (int)(uVar7 << 0x1f)))) {
      *pbVar6 = (byte)uVar7 & 1;
      pbVar6 = pbVar6 + -1;
    }
  } while (*__s == 0);
LAB_00020436:
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = __s;
  }
  return __s;
}
