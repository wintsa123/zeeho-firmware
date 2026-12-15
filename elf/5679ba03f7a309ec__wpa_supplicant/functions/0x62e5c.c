// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、FUN_00062e44、snprintf、fopen、FUN_00020a34，使用字符串 "HS 2.0: Ready to fetch next icon"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00062e5c
// 地址：0x62e5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00062e5c(int param_1)

{
  size_t sVar1;
  FILE *__stream;
  byte bVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char acStack_128 [260];

  uVar7 = 0;
  FUN_000204c8(2,"HS 2.0: Ready to fetch next icon");
  do {
    if (*(uint *)(param_1 + 0xd30) <= uVar7) {
      FUN_000204c8(2,"HS 2.0: No more icons to fetch");
      *(ushort *)(param_1 + 0xd18) = *(ushort *)(param_1 + 0xd18) & 0xfebf;
      pcVar3 = *(char **)(*(int *)(param_1 + 0xcc) + 0x2c0);
      if (pcVar3 == (char *)0x0) {
        FUN_00062e44(param_1);
        bVar2 = *(byte *)(param_1 + 0xd18) & 0xfe;
      }
      else {
        snprintf(acStack_128,0x100,"%s/osu-providers.txt",pcVar3);
        __stream = fopen(acStack_128,"w");
        if (__stream == (FILE *)0x0) {
          FUN_00020a34(param_1,3,"Could not write OSU provider information");
          FUN_00062e44(param_1);
          bVar2 = *(byte *)(param_1 + 0xd18) & 0xfe;
        }
        else {
          FUN_000621b8(*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c0),acStack_128);
          for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0xd30); uVar7 = uVar7 + 1) {
            iVar8 = *(int *)(param_1 + 0xd2c);
            iVar5 = iVar8 + uVar7 * 0x2c10;
            if (uVar7 != 0) {
              fputc(10,__stream);
            }
            fprintf(__stream,"OSU-PROVIDER %02x:%02x:%02x:%02x:%02x:%02x\nuri=%s\nmethods=%08x\n",
                    (uint)*(byte *)(iVar8 + uVar7 * 0x2c10),(uint)*(byte *)(iVar5 + 1),
                    (uint)*(byte *)(iVar5 + 2),(uint)*(byte *)(iVar5 + 3),(uint)*(byte *)(iVar5 + 4)
                    ,(uint)*(byte *)(iVar5 + 5),(char *)(iVar5 + 0x48),*(uint *)(iVar5 + 0x148));
            if (*(char *)(iVar5 + 0x26) != '\0') {
              pcVar3 = (char *)FUN_0001fc60(iVar5 + 6);
              fprintf(__stream,"osu_ssid=%s\n",pcVar3);
            }
            if (*(char *)(iVar5 + 0x47) != '\0') {
              pcVar3 = (char *)FUN_0001fc60(iVar5 + 0x27);
              fprintf(__stream,"osu_ssid2=%s\n",pcVar3);
            }
            if (*(char *)(iVar5 + 0x14c) != '\0') {
              fprintf(__stream,"osu_nai=%s\n",(char *)(iVar5 + 0x14c));
            }
            if (*(char *)(iVar5 + 0x24c) != '\0') {
              fprintf(__stream,"osu_nai2=%s\n",(char *)(iVar5 + 0x24c));
            }
            pcVar3 = (char *)(iVar5 + 0x34c);
            for (uVar6 = 0; uVar6 < *(uint *)(iVar5 + 0xd58); uVar6 = uVar6 + 1) {
              fprintf(__stream,"friendly_name=%s:%s\n",pcVar3,pcVar3 + 4);
              pcVar3 = pcVar3 + 0x101;
            }
            pcVar3 = (char *)(iVar5 + 0xd5c);
            for (uVar6 = 0; uVar6 < *(uint *)(iVar5 + 0x1768); uVar6 = uVar6 + 1) {
              fprintf(__stream,"desc=%s:%s\n",pcVar3,pcVar3 + 4);
              pcVar3 = pcVar3 + 0x101;
            }
            pcVar3 = (char *)(iVar5 + 6000);
            for (uVar6 = 0; uVar6 < *(uint *)(iVar5 + 0x2c0c); uVar6 = uVar6 + 1) {
              if (-1 < (int)((uint)*(byte *)(uVar6 * 0x210 + iVar5 + 0x1978) << 0x1f)) {
                fprintf(__stream,"icon=%u:%u:%u:%s:%s:%s\n",*(uint *)(pcVar3 + 0x204),
                        (uint)*(ushort *)(pcVar3 + -4),(uint)*(ushort *)(pcVar3 + -2),pcVar3,
                        pcVar3 + 4,pcVar3 + 0x104);
              }
              pcVar3 = pcVar3 + 0x210;
            }
          }
          fclose(__stream);
          FUN_00062e44(param_1);
          FUN_00020a34(param_1,3,"OSU provider fetch completed");
          bVar2 = *(byte *)(param_1 + 0xd18) & 0xfe;
        }
      }
      *(byte *)(param_1 + 0xd18) = bVar2;
      return;
    }
    puVar4 = (undefined1 *)(uVar7 * 0x2c10 + *(int *)(param_1 + 0xd2c));
    pcVar3 = puVar4 + 0x1874;
    for (uVar6 = 0; uVar6 < *(uint *)(puVar4 + 0x2c0c); uVar6 = uVar6 + 1) {
      if (*(int *)(pcVar3 + 0x100) == 0) {
        bVar2 = puVar4[uVar6 * 0x210 + 0x1978];
        if ((bVar2 & 1) == 0) {
          FUN_000204c8(2,"HS 2.0: Try to fetch icon \'%s\' from %02x:%02x:%02x:%02x:%02x:%02x",
                       pcVar3,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5]);
          FUN_00024f92(param_1 + 0xd34);
          sVar1 = strlen(pcVar3);
          iVar5 = FUN_00062616(param_1,puVar4,0x400,pcVar3,sVar1,bVar2 & 1);
          if (-1 < iVar5) {
            return;
          }
          puVar4[uVar6 * 0x210 + 0x1978] = puVar4[uVar6 * 0x210 + 0x1978] | 1;
        }
      }
      pcVar3 = pcVar3 + 0x210;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}
