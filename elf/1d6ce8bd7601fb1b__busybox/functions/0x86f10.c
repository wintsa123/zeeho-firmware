// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_0008b2c4、FUN_0008b908、FUN_0008a4f0、FUN_0009d99a，使用字符串 "%d.%d.%d.%d.in-addr.arpa"，并访问全局量 DAT_000c680d，根据条件分支处理。
// 名称：FUN_00086f10
// 地址：0x86f10
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00086f10(short *param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
            uint param_7)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  byte **ppbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte **ppbVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
  byte *local_83c [3];
  undefined1 auStack_830 [4];
  int local_82c;
  uint local_828;
  undefined1 auStack_824 [2];
  char local_822 [10];
  undefined1 auStack_818 [8];
  char acStack_810 [64];
  undefined1 auStack_7d0 [16];
  byte local_7c0 [144];
  char local_730 [256];
  byte local_630 [512];
  undefined1 uStack_430;
  undefined1 auStack_42f [1035];

  sVar3 = *param_1;
  if (sVar3 == 2) {
    ppbVar13 = (byte **)(param_1 + 2);
    if (param_2 < 0x10) {
      return 0xfffffffa;
    }
    uVar14 = 0;
    FUN_0009d060(acStack_810,"%d.%d.%d.%d.in-addr.arpa",*(undefined1 *)((int)param_1 + 7),
                 (char)param_1[3],*(undefined1 *)((int)param_1 + 5),(char)param_1[2]);
  }
  else {
    if ((sVar3 != 10) || (ppbVar13 = (byte **)(param_1 + 4), param_2 < 0x1c)) {
      return 0xfffffffa;
    }
    iVar7 = FUN_0008b2c4(ppbVar13,&DAT_000c680d,0xc);
    if (iVar7 == 0) {
      FUN_0009d060(acStack_810,"%d.%d.%d.%d.in-addr.arpa",*(undefined1 *)((int)param_1 + 0x17),
                   (char)param_1[0xb],*(undefined1 *)((int)param_1 + 0x15),(char)param_1[10]);
    }
    else {
      ppbVar9 = (byte **)(param_1 + 0xc);
      pcVar8 = acStack_810;
      do {
        ppbVar9 = (byte **)((int)ppbVar9 + -1);
        bVar2 = *(byte *)ppbVar9;
        pcVar8[1] = '.';
        cVar1 = "0123456789abcdef"[bVar2 >> 4];
        *pcVar8 = "0123456789abcdef"[bVar2 & 0xf];
        pcVar8[2] = cVar1;
        pcVar8[3] = '.';
        pcVar8 = pcVar8 + 4;
      } while (ppbVar13 != ppbVar9);
      FUN_0008b908(auStack_7d0,"ip6.arpa");
    }
    uVar14 = *(uint *)(param_1 + 0xc);
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    local_730[0] = '\0';
    if ((param_7 & 1) == 0) {
      iVar7 = FUN_0008a4f0("/etc/hosts",local_7c0,&uStack_430,0x408);
      if (iVar7 != 0) {
        if (sVar3 == 2) {
          FUN_0009d99a(auStack_830,ppbVar13,4);
          FUN_0009d99a(local_83c,&DAT_000c680d,0xc);
          ppbVar9 = local_83c;
        }
        else {
          ppbVar9 = ppbVar13;
        }
        do {
          do {
            do {
              iVar4 = FUN_0009c6cc(local_630,0x200,iVar7);
              if (iVar4 == 0) goto LAB_00087060;
              puVar5 = (undefined1 *)FUN_0008b864(local_630,0x23);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 10;
                puVar5[1] = 0;
              }
              pbVar15 = local_630;
              do {
                pbVar11 = pbVar15;
                if ((*pbVar11 & 0xdf) == 0) break;
                pbVar15 = pbVar11 + 1;
              } while (4 < *pbVar11 - 9);
              *pbVar11 = 0;
              iVar4 = FUN_000992dc(&local_82c,local_630,0);
            } while (iVar4 < 1);
            if (local_82c == 2) {
              FUN_0009d99a(auStack_818,auStack_824,4);
              FUN_0009d99a(auStack_824,&DAT_000c680d,0xc);
              local_828 = 0;
            }
            iVar4 = FUN_0008b2c4(ppbVar9,auStack_824,0x10);
          } while ((iVar4 != 0) || (pbVar15 = pbVar11 + 1, uVar14 != local_828));
          while( true ) {
            uVar10 = (uint)*pbVar15;
            pbVar11 = pbVar15;
            if ((uVar10 == 0) || ((uVar10 != 0x20 && (4 < uVar10 - 9)))) break;
            pbVar15 = pbVar15 + 1;
          }
          do {
            pbVar12 = pbVar11;
            if ((*pbVar12 & 0xdf) == 0) break;
            pbVar11 = pbVar12 + 1;
          } while (4 < *pbVar12 - 9);
          *pbVar12 = 0;
        } while (0xff < (int)pbVar12 - (int)pbVar15);
        FUN_0009d99a(local_730,pbVar15,((int)pbVar12 - (int)pbVar15) + 1);
LAB_00087060:
        FUN_0009c3aa(iVar7);
      }
      cVar1 = local_730[0];
      if (local_730[0] == '\0') {
        uVar6 = FUN_00099570(0,acStack_810,1,0xc,0,0,0,local_630,0x60);
        iVar7 = FUN_0009968c(local_630,uVar6,&uStack_430,0x200);
        local_730[0] = cVar1;
        if (0 < iVar7) {
          FUN_0009f2b6(&uStack_430,iVar7,&LAB_00098fea_1,local_730);
        }
        if (local_730[0] == '\0') goto LAB_000872e4;
      }
    }
    else {
LAB_000872e4:
      if ((param_7 & 8) != 0) {
        return 0xfffffffe;
      }
      FUN_0008763c(sVar3,ppbVar13,local_730,0x100);
      if (uVar14 != 0) {
        if ((param_7 & 0x100) == 0) {
          if (*(byte *)ppbVar13 == 0xfe) {
            bVar16 = ((uint)*ppbVar13 & 0xc000) == 0x8000;
          }
          else {
            if (*(byte *)ppbVar13 != 0xff) goto LAB_00087156;
            bVar16 = ((uint)*ppbVar13 & 0xf00) == 0x200;
          }
          if ((!bVar16) ||
             (pcVar8 = (char *)FUN_00087564(uVar14,auStack_42f), pcVar8 == (char *)0x0))
          goto LAB_00087156;
        }
        else {
LAB_00087156:
          pcVar8 = local_822 + 1;
          local_822[1] = 0;
          do {
            pcVar8 = pcVar8 + -1;
            *pcVar8 = (char)uVar14 + (char)(uVar14 / 10) * -10 + '0';
            bVar16 = 9 < uVar14;
            uVar14 = uVar14 / 10;
          } while (bVar16);
        }
        pcVar8[-1] = '%';
        FUN_0008b84c(local_730,pcVar8 + -1);
      }
    }
    uVar14 = FUN_0008b934(local_730);
    if (param_4 <= uVar14) {
      return 0xfffffff4;
    }
    FUN_0008b908(param_3,local_730);
  }
  if (param_5 == 0) {
    return 0;
  }
  if (param_6 == 0) {
    return 0;
  }
  uVar14 = FUN_00099510(param_1[1]);
  local_730[0] = '\0';
  if ((param_7 & 2) == 0) {
    iVar7 = FUN_0008a4f0("/etc/services",local_630,&uStack_430,0x408);
    if (iVar7 != 0) {
LAB_00087248:
      do {
        do {
          iVar4 = FUN_0009c6cc(local_7c0,0x80,iVar7);
          if (iVar4 == 0) goto LAB_000872b2;
          puVar5 = (undefined1 *)FUN_0008b864(local_7c0,0x23);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 10;
            puVar5[1] = 0;
          }
          pbVar15 = local_7c0;
          do {
            pbVar11 = pbVar15;
            pbVar15 = pbVar11 + 1;
            uVar10 = (uint)*pbVar11;
            if (uVar10 == 0) goto LAB_00087248;
          } while ((uVar10 != 0x20) && (4 < uVar10 - 9));
          *pbVar11 = 0;
          uVar10 = FUN_0009d972(pbVar15,local_83c,10);
        } while ((uVar10 != uVar14) || (local_83c[0] == pbVar15));
        if ((param_7 & 0x10) == 0) {
          pcVar8 = "/proc/net/tcp";
        }
        else {
          pcVar8 = "/proc/net/udp";
        }
        iVar4 = FUN_0008ba20(local_83c[0],pcVar8 + 9,4);
      } while ((iVar4 != 0) || (0x20 < (int)pbVar15 - (int)local_7c0));
      FUN_0009d99a(local_730,local_7c0);
LAB_000872b2:
      FUN_0009c3aa(iVar7);
    }
    if (local_730[0] != '\0') {
      pcVar8 = local_730;
      goto LAB_000872c2;
    }
  }
  pcVar8 = local_822 + 1;
  local_822[1] = 0;
  do {
    pcVar8 = pcVar8 + -1;
    *pcVar8 = (char)uVar14 + (char)(uVar14 / 10) * -10 + '0';
    bVar16 = 9 < uVar14;
    uVar14 = uVar14 / 10;
  } while (bVar16);
LAB_000872c2:
  uVar14 = FUN_0008b934(pcVar8);
  if (uVar14 < param_6) {
    FUN_0008b908(param_5,pcVar8);
    return 0;
  }
  return 0xfffffff4;
}
