// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt_long、printf、s、Copyright、strtoull，使用字符串 "jNquVh"，并访问全局量 DAT_00014ed0，按多分支选择处理路径。
// 名称：FUN_00010d18
// 地址：0x10d18
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d18(int param_1,int param_2)

{
  int iVar1;
  int __fd;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  FILE *pFVar9;
  int __offset;
  bool bVar10;
  ulonglong uVar11;
  ulong local_140;
  int local_134;
  char *local_128 [3];
  int local_11c;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_44 [4];
  int local_34;

  bVar10 = false;
  while( true ) {
    local_128[0] = (char *)0x0;
    iVar1 = getopt_long(param_1,param_2,"jNquVh",&DAT_00014ed0,local_128);
    if (iVar1 == -1) break;
    switch(iVar1) {
    case 0x3f:
      bVar10 = true;
      break;
    case 0x4e:
      DAT_000270d4 = 1;
      break;
    case 0x56:
      printf("%s (mtd-utils) %s\n","flash_erase","2.1.2");
      printf("Copyright (C) 2000 Arcom Control Systems Ltd\n\n%1$s comes with NO WARRANTY\nto the extent permitted by law.\n\nYou may redistribute copies of %1$s\nunder the terms of the GNU General Public Licence.\nSee the file `COPYING\' for more information.\n"
             ,"flash_erase");
      return 0;
    case 0x68:
      printf("Usage: %s [options] MTD_DEVICE <start offset> <block count>\nErase blocks of the specified MTD device.\nSpecify a count of 0 to erase to end of device.\n\n  -j, --jffs2       format the device for jffs2\n  -N, --noskipbad   don\'t skip bad blocks\n  -u, --unlock      unlock sectors before erasing\n  -q, --quiet       do not display progress messages\n      --silent      same as --quiet\n      --help        display this help and exit\n      --version     output version information and exit\n"
             ,"flash_erase");
      return 0;
    case 0x6a:
      DAT_000270d0 = 1;
      break;
    case 0x71:
      DAT_000270cc = 1;
      break;
    case 0x75:
      DAT_000270d8 = 1;
    }
  }
  param_1 = param_1 - optind;
  if (param_1 != 2) {
    if (param_1 == 3) {
      DAT_000270dc = *(char **)(param_2 + optind * 4);
      pcVar7 = *(char **)(param_2 + optind * 4 + 4);
      uVar11 = strtoull(pcVar7,local_128,0);
      uVar6 = (undefined4)(uVar11 >> 0x20);
      if ((*pcVar7 == '\0') || (*local_128[0] != '\0')) {
        fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","flash_erase",
                "strtoull",pcVar7);
        bVar10 = true;
      }
      pcVar7 = *(char **)(param_2 + (optind + 2) * 4);
      local_140 = strtoul(pcVar7,local_128,0);
      if ((*pcVar7 == '\0') || (*local_128[0] != '\0')) {
        fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","flash_erase","strtoul"
                ,pcVar7);
        goto LAB_00010f24;
      }
      if (bVar10) goto LAB_00010f24;
      iVar1 = FUN_00012184();
      if (iVar1 == 0) {
        fprintf(stderr,"%s: error!: can\'t initialize libmtd\n","flash_erase");
        return 0xffffffff;
      }
      __fd = open(DAT_000270dc,2);
      if (__fd < 0) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        fprintf(stderr,"%s: error!: %s\n","flash_erase",DAT_000270dc);
        pFVar9 = stderr;
        pcVar7 = strerror(iVar2);
LAB_000112ea:
        fprintf(pFVar9,"%*serror %d (%s)\n",0xd,"",iVar2,pcVar7);
        return 0xffffffff;
      }
      iVar2 = FUN_000128b4(iVar1,DAT_000270dc,local_128);
      if (iVar2 < 0) {
        fprintf(stderr,"%s: error!: mtd_get_dev_info failed\n","flash_erase");
        return 0xffffffff;
      }
      if (DAT_000270d0 == 0) {
        local_134 = 8;
        uVar3 = FUN_000146f8((int)uVar11,uVar6,local_44[0],local_44[0] >> 0x1f);
        bVar10 = (local_11c - 4U & 0xfffffffb) == 0;
      }
      else {
        if (local_11c == 8) {
          fprintf(stderr,"%s: error!: JFFS2 cannot support MLC NAND.\n","flash_erase");
          return 0xffffffff;
        }
        uVar3 = FUN_000146f8((int)uVar11,uVar6,local_44[0],local_44[0] >> 0x1f);
        bVar10 = local_11c == 4;
        if (DAT_000270b4 == 0x4d2) {
          DAT_000270e0 = 0x20031985;
          if (local_11c == 4) {
            DAT_000270e4 = 8;
            goto LAB_000112aa;
          }
          DAT_000270e4 = 0xc;
LAB_0001107c:
          local_134 = 8;
        }
        else {
          DAT_000270e0 = 0x3208519;
          if (local_11c != 4) {
            DAT_000270e4 = 0xc000000;
            goto LAB_0001107c;
          }
          DAT_000270e4 = 0x8000000;
LAB_000112aa:
          if (7 < local_34) {
            local_34 = 8;
          }
          local_134 = local_34;
        }
        DAT_000270e8 = FUN_00013704(0,&DAT_000270e0,8);
        if (DAT_000270b4 != 0x4d2) {
          DAT_000270e8 = DAT_000270e8 << 0x18 | (DAT_000270e8 >> 8 & 0xff) << 0x10 |
                         (DAT_000270e8 >> 0x10 & 0xff) << 8 | DAT_000270e8 >> 0x18;
        }
      }
      if (local_140 == 0) {
        iVar2 = FUN_00014658(local_50,uStack_4c,local_44[0],local_44[0] >> 0x1f);
        local_140 = iVar2 - uVar3;
      }
      uVar8 = uVar3;
      if (local_140 + uVar3 <= uVar3) {
        __offset = 0;
LAB_00011230:
        FUN_00011494(local_44,__offset,uVar8,uVar3,local_140);
        if (DAT_000270cc == 0) {
          putchar(10);
          return 0;
        }
        return 0;
      }
LAB_0001115c:
      __offset = local_44[0] * uVar8;
      if (DAT_000270d4 == 0) {
        iVar2 = FUN_00012d34(local_128,__fd,uVar8);
        if (0 < iVar2) {
          if (DAT_000270cc == 0) {
            printf("%s: Skipping bad block at %08llx\n","flash_erase",(longlong)__offset);
          }
          goto LAB_00011154;
        }
        if (iVar2 != 0) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          if (iVar2 == 0x5f) {
            DAT_000270d4 = 1;
            if (bVar10) {
              fprintf(stderr,"%s: error!: %s: Bad block check not available\n","flash_erase",
                      DAT_000270dc);
              return 0xffffffff;
            }
            goto LAB_000110ec;
          }
          fprintf(stderr,"%s: error!: %s: MTD get bad block failed\n","flash_erase",DAT_000270dc);
          pFVar9 = stderr;
          pcVar7 = strerror(iVar2);
          goto LAB_000112ea;
        }
      }
LAB_000110ec:
      FUN_00011494(local_44,__offset,uVar8,uVar3,local_140);
      if ((DAT_000270d8 == 0) || (iVar2 = FUN_00012a38(local_128,__fd,uVar8), iVar2 == 0)) {
        iVar2 = FUN_00012bfc(iVar1,local_128,__fd,uVar8);
        if (iVar2 == 0) {
          if (DAT_000270d0 == 0) goto LAB_00011154;
          if (bVar10) {
            iVar2 = FUN_00013018(iVar1,local_128,__fd,uVar8,0,0,0,&DAT_000270e0,local_134,1);
            if (iVar2 == 0) goto LAB_0001114e;
            piVar4 = __errno_location();
            pcVar7 = "%s: error!: %s: MTD writeoob failure\n";
            iVar2 = *piVar4;
          }
          else {
            sVar5 = pwrite(__fd,&DAT_000270e0,0xc,__offset);
            if (sVar5 == 0xc) {
LAB_0001114e:
              if (DAT_000270cc == 0) {
                printf("%s:  Cleanmarker Updated.\n","flash_erase");
              }
              goto LAB_00011154;
            }
            piVar4 = __errno_location();
            pcVar7 = "%s: error!: %s: MTD write failure\n";
            iVar2 = *piVar4;
          }
        }
        else {
          piVar4 = __errno_location();
          pcVar7 = "%s: error!: %s: MTD Erase failure\n";
          iVar2 = *piVar4;
        }
      }
      else {
        piVar4 = __errno_location();
        pcVar7 = "%s: error!: %s: MTD unlock failure\n";
        iVar2 = *piVar4;
      }
      fprintf(stderr,pcVar7,"flash_erase",DAT_000270dc);
      pFVar9 = stderr;
      pcVar7 = strerror(iVar2);
      fprintf(pFVar9,"%*serror %d (%s)\n",0xd,"",iVar2,pcVar7);
LAB_00011154:
      uVar8 = uVar8 + 1;
      if (uVar8 == local_140 + uVar3) goto LAB_00011230;
      goto LAB_0001115c;
    }
    if (param_1 != 1) {
      fprintf(stderr,"%s: error!: no MTD device specified\n","flash_erase");
    }
    fprintf(stderr,"%s: error!: no start erase block specified\n","flash_erase");
  }
  fprintf(stderr,"%s: error!: no erase block count specified\n","flash_erase");
LAB_00010f24:
  fprintf(stderr,"%s: error!: Try `--help\' for more information\n","flash_erase");
  return 0xffffffff;
}
