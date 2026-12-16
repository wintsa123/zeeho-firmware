// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、FUN_00010ccc、fwrite、fputc、direct_snputs，使用字符串 "(GIFLOADER) error reading magic number"，并访问全局量 LAB_00011380，根据条件分支处理。
// 名称：FUN_00011280
// 地址：0x11280
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001164c) */
/* WARNING: Removing unreachable block (ram,0x00011650) */

int FUN_00011280(int param_1,uint *param_2,uint *param_3,char *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  bool bVar18;
  uint local_354;
  byte local_33e;
  byte local_33d;
  char acStack_33c [4];
  ushort local_338;
  undefined2 local_336;
  undefined2 local_334;
  ushort local_332;
  byte local_330;
  uint local_328;
  undefined1 auStack_324 [768];

  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_338,6);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) error reading magic number",1,0x26,stderr);
    fputc(10,stderr);
  }
  if ((local_338 != 0x4947) || ((char)local_336 != 'F')) {
    fwrite("(GIFLOADER) not a GIF file",1,0x1a,stderr);
    fputc(10,stderr);
  }
  direct_snputs(acStack_33c,(int)&local_336 + 1,4);
  iVar1 = strcmp(acStack_33c,"87a");
  if ((iVar1 != 0) && (iVar1 = strcmp(acStack_33c,"89a"), iVar1 != 0)) {
    fwrite("(GIFLOADER) bad version number, not \'87a\' or \'89a\'",1,0x32,stderr);
    fputc(10,stderr);
  }
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_338,7);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) failed to read screen descriptor",1,0x2c,stderr);
    fputc(10,stderr);
  }
  uVar2 = (uint)(byte)local_334;
  *(uint *)(param_1 + 0x34) = (uint)local_336;
  uVar7 = (uint)(byte)local_332;
  *(uint *)(param_1 + 0x33c) = ((int)uVar2 >> 3 & 0xeU) + 1;
  iVar1 = 2 << (uVar2 & 7);
  *(uint *)(param_1 + 0x30) = (uint)local_338;
  *(uint *)(param_1 + 0x340) = (uint)local_334._1_1_;
  *(int *)(param_1 + 0x338) = iVar1;
  *(uint *)(param_1 + 0x344) = uVar7;
  if ((int)(uVar2 << 0x18) < 0) {
    iVar1 = FUN_000110e0(*(undefined4 *)(param_1 + 4),iVar1,param_1 + 0x38);
    if (iVar1 != 0) {
      fwrite("(GIFLOADER) error reading global colormap",1,0x29,stderr);
      fputc(10,stderr);
    }
    uVar7 = *(uint *)(param_1 + 0x344);
  }
  if (uVar7 != 0 && uVar7 != 0x31) {
    fwrite("(GIFLOADER) warning - non-square pixels",1,0x27,stderr);
    fputc(10,stderr);
  }
  *(undefined4 *)(param_1 + 0x34c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x350) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x354) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x358) = 0;
LAB_00011380:
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33e,1);
  while( true ) {
    if (iVar1 == 0) {
      fwrite("(GIFLOADER) EOF / read error on image data",1,0x2a,stderr);
      fputc(10,stderr);
    }
    uVar2 = (uint)local_33e;
    if (uVar2 == 0x3b) {
      fprintf(stderr,"(GIFLOADER) only %d image%s found in file",0,"");
      fputc(10,stderr);
      return 0;
    }
    if (uVar2 == 0x21) goto LAB_0001176c;
    if (uVar2 == 0x2c) break;
    fprintf(stderr,"(GIFLOADER) bogus character 0x%02x, ignoring",uVar2);
    fputc(10,stderr);
    iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33e,1);
  }
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_338,9);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) couldn\'t read left/top/width/height",1,0x2f,stderr);
    fputc(10,stderr);
  }
  uVar2 = (uint)local_330;
  *param_2 = (uint)local_334;
  *param_3 = (uint)local_332;
  iVar1 = *(int *)(param_1 + 0x34c);
  *param_4 = iVar1 != -1;
  if ((local_330 & 0x80) == 0) {
    if (iVar1 == -1) {
      uVar7 = 0;
      local_354 = 0;
    }
    else if (*(int *)(param_1 + 0x338) < 1) {
      uVar7 = 0xff000000;
      local_354 = 0;
    }
    else {
      uVar7 = FUN_00011158(*(int *)(param_1 + 0x338),param_1 + 0x38);
      uVar2 = (uint)local_330;
      local_354 = uVar7 & 0xffffff;
    }
    puVar15 = (uint *)(param_1 + 0x38);
    *param_5 = uVar7;
    uVar16 = *param_2;
    uVar7 = *param_3;
  }
  else {
    iVar8 = 2 << (uVar2 & 7);
    puVar15 = &local_328;
    iVar1 = FUN_000110e0(*(undefined4 *)(param_1 + 4),iVar8,puVar15);
    if (iVar1 != 0) {
      fwrite("(GIFLOADER) error reading local colormap",1,0x28,stderr);
      fputc(10,stderr);
    }
    if (*param_4 == '\0') {
      uVar7 = 0;
      local_354 = 0;
    }
    else {
      uVar7 = FUN_00011158(iVar8,puVar15);
      local_354 = uVar7 & 0xffffff;
    }
    uVar2 = (uint)local_330;
    *param_5 = uVar7;
    uVar16 = *param_2;
    uVar7 = *param_3;
  }
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33d,1);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) EOF / read error on image data",1,0x2a,stderr);
    fputc(10,stderr);
  }
  uVar14 = (uint)local_33d;
  *(undefined4 *)(param_1 + 0x484) = 1;
  iVar8 = 1 << uVar14;
  *(int *)(param_1 + 0x494) = 2 << uVar14;
  iVar10 = 0;
  iVar1 = iVar8 + 1;
  *(int *)(param_1 + 0x490) = iVar8 + 2;
  *(uint *)(param_1 + 0x48c) = uVar14;
  *(int *)(param_1 + 0x4a0) = iVar8;
  *(int *)(param_1 + 0x4a4) = iVar1;
  *(uint *)(param_1 + 0x488) = uVar14 + 1;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  if (iVar8 < 1) {
    iVar8 = 0;
    iVar1 = 1;
    goto LAB_000114ee;
  }
  puVar17 = (undefined4 *)(param_1 + 0x4a4);
  piVar3 = (int *)(param_1 + 0x44a4);
  do {
    puVar17 = puVar17 + 1;
    *puVar17 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = iVar10;
    iVar10 = iVar10 + 1;
  } while (iVar8 != iVar10);
  if (uVar14 != 0xc) {
LAB_000114ee:
    puVar17 = (undefined4 *)(param_1 + iVar8 * 4 + 0x4a4);
    do {
      bVar18 = iVar1 != 0x1000;
      puVar17 = puVar17 + 1;
      *puVar17 = 0;
      iVar1 = iVar1 + 1;
    } while (bVar18);
    *(undefined4 *)(param_1 + 0x44a8) = 0;
  }
  *(int *)("dfb_surface_unlock_buffer" + param_1 + 2) = param_1 + 0x84a8;
  iVar1 = direct_malloc((uVar7 * uVar16 + 1) * 4);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) couldn\'t alloc space for image",1,0x2a,stderr);
    fputc(10,stderr);
  }
  iVar10 = 0;
  puVar9 = (uint *)(iVar1 + uVar16 * 4);
  puVar11 = puVar9 + uVar16;
  uVar14 = 0;
  iVar8 = 0;
LAB_00011554:
  uVar4 = FUN_00010e80(param_1);
  if ((int)uVar4 < 0) {
LAB_00011604:
    iVar8 = FUN_00010e80(param_1);
    if (-1 < iVar8) {
      fwrite("(GIFLOADER) too much input data, ignoring extra...",1,0x32,stderr);
      fputc(10,stderr);
    }
    return iVar1;
  }
  iVar5 = uVar16 * iVar10 + uVar14;
  uVar12 = *(uint *)(param_1 + 0x34c);
  uVar14 = uVar14 + 1;
  uVar13 = uVar12;
  if (uVar12 == uVar4) {
    uVar13 = local_354;
  }
  puVar6 = (uint *)(iVar1 + iVar5 * 4);
  if (uVar12 == uVar4) goto LAB_00011592;
LAB_00011576:
  uVar13 = (uint)*(byte *)((int)puVar15 + uVar4 + 0x100) << 8 |
           (uint)*(byte *)((int)puVar15 + uVar4) << 0x10 |
           (uint)*(byte *)((int)puVar15 + uVar4 + 0x200) | 0xff000000;
LAB_00011592:
  *puVar6 = uVar13;
  if (uVar16 == uVar14) {
    if ((uVar2 & 0x40) == 0) {
      iVar10 = iVar10 + 1;
      uVar14 = 0;
      if ((int)uVar7 <= iVar10) goto LAB_00011604;
    }
    else {
      if (iVar8 == 2) {
        iVar10 = iVar10 + 4;
        goto LAB_00011682;
      }
      if (iVar8 < 3) {
        iVar10 = iVar10 + 8;
        goto LAB_000115a8;
      }
      if (iVar8 == 3) {
        iVar10 = iVar10 + 2;
LAB_0001163e:
        iVar5 = 3;
        iVar8 = iVar5;
        if ((int)uVar7 <= iVar10) {
          do {
            iVar8 = iVar5 + 1;
            iVar10 = iVar8;
            if (iVar5 == 1) {
              if (((int)uVar7 < 3) || (uVar4 = FUN_00010e80(param_1), (int)uVar4 < 0))
              goto LAB_00011604;
              if (*(uint *)(param_1 + 0x34c) != uVar4) {
                uVar14 = 1;
                puVar6 = puVar11;
                goto LAB_00011576;
              }
              if (uVar16 != 1) {
                iVar5 = iVar8;
              }
              *puVar11 = local_354;
              iVar8 = iVar5;
              if (uVar16 != 1) goto LAB_00011928;
              iVar10 = 6;
LAB_00011682:
              iVar8 = 2;
            }
            else {
              if (iVar8 == 3) goto LAB_00011652;
              if (((iVar8 != 1) || ((int)uVar7 < 5)) ||
                 (uVar4 = FUN_00010e80(param_1), (int)uVar4 < 0)) goto LAB_00011604;
              if (uVar4 != *(uint *)(param_1 + 0x34c)) {
                iVar10 = 4;
                uVar14 = 1;
                puVar6 = puVar11 + uVar16 * 2;
                goto LAB_00011576;
              }
              iVar10 = 0xc;
              puVar11[uVar16 * 2] = local_354;
              if (uVar16 != 1) {
                iVar10 = 4;
                goto LAB_00011928;
              }
              iVar8 = 1;
            }
LAB_000115a8:
            iVar5 = iVar8;
            if (iVar10 < (int)uVar7) break;
          } while( true );
        }
        uVar14 = 0;
        goto LAB_00011554;
      }
      if ((int)uVar7 <= iVar10) goto LAB_00011604;
      uVar14 = 0;
    }
    goto LAB_00011554;
  }
  if (iVar10 < (int)uVar7) goto LAB_00011554;
  goto LAB_00011604;
LAB_0001176c:
  iVar1 = FUN_00010ccc(*(undefined4 *)(param_1 + 4),&local_33e,1);
  if (iVar1 == 0) {
    fwrite("(GIFLOADER) OF / read error on extention function code",1,0x36,stderr);
    fputc(10,stderr);
  }
  uVar2 = (uint)local_33e;
  local_328 = 0;
  memset(auStack_324,0,0xfc);
  if (uVar2 == 0xfe) {
    do {
      iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
      if (iVar1 == 0) break;
      iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
    } while (iVar1 != 0);
    goto LAB_00011380;
  }
  if ((uVar2 != 0xff) && (uVar2 != 1)) {
    if (uVar2 == 0xf9) {
      FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
      *(uint *)(param_1 + 0x350) = local_328 >> 8 & 0xffff;
      *(uint *)(param_1 + 0x358) = (local_328 & 0x1f) >> 2;
      *(uint *)(param_1 + 0x354) = (local_328 & 3) >> 1;
      if ((int)(local_328 << 0x1f) < 0) {
        *(uint *)(param_1 + 0x34c) = local_328 >> 0x18;
      }
      do {
        iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
        if (iVar1 == 0) break;
        iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
      } while (iVar1 != 0);
      goto LAB_00011380;
    }
    snprintf((char *)&local_328,0x100,"UNKNOWN (0x%02x)",uVar2);
  }
  do {
    iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
    if (iVar1 == 0) break;
    iVar1 = FUN_00010d14(*(undefined4 *)(param_1 + 4),&local_328);
  } while (iVar1 != 0);
  goto LAB_00011380;
LAB_00011652:
  if (((int)uVar7 < 2) || (uVar4 = FUN_00010e80(param_1), (int)uVar4 < 0)) goto LAB_00011604;
  if (uVar4 != *(uint *)(param_1 + 0x34c)) goto code_r0x0001166c;
  if (uVar16 != 1) {
    iVar10 = 1;
  }
  *puVar9 = local_354;
  if (uVar16 != 1) {
LAB_00011928:
    uVar14 = 1;
    goto LAB_00011554;
  }
  iVar10 = 3;
  goto LAB_0001163e;
code_r0x0001166c:
  uVar14 = 1;
  iVar10 = 1;
  puVar6 = puVar9;
  goto LAB_00011576;
}
