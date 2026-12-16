// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt_long、FUN_000115ac、open、ioctl、FUN_00010dec，使用字符串 "This doesn\'t seem to be a valid MTD flash de…"，并访问全局量 DAT_00011670，根据条件分支处理。
// 名称：FUN_000107e0
// 地址：0x107e0
// 组件：flashcp
// 反编译器：Ghidra 12.2

void FUN_000107e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int iVar5;
  char *__file;
  char *__file_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_50a8;
  uint local_50a4;
  undefined1 auStack_50a0 [8];
  uint local_5098;
  uint local_5094;
  stat sStack_5080;
  undefined1 auStack_5028 [10240];
  undefined4 local_2828 [2561];

  uVar8 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        local_2828[0] = 0;
        puVar3 = local_2828;
        iVar1 = getopt_long(param_1,param_2,&DAT_00011670,&DAT_00011bd8,local_2828);
        if (iVar1 == -1) {
          if (optind + 2 == param_1) {
            __file = *(char **)(param_2 + optind * 4);
            uVar10 = uVar8 & 2;
            __file_00 = *(char **)(param_2 + optind * 4 + 4);
            if ((uVar10 == 0) && (__file_00 != (char *)0x0)) {
              FUN_000115ac(&LAB_00010dc8_1);
              iVar1 = open(__file_00,0x101002);
              if (-1 < iVar1) {
                DAT_00022060 = iVar1;
                iVar1 = ioctl(iVar1,0x80204d01,auStack_50a0);
                if (iVar1 < 0) {
                  FUN_00010dec(2,"This doesn\'t seem to be a valid MTD flash device!\n");
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
                iVar1 = open(__file,0);
                if (-1 < iVar1) {
                  DAT_00022064 = iVar1;
                  iVar1 = __fxstat(3,iVar1,&sStack_5080);
                  uVar6 = local_5094;
                  if (iVar1 < 0) {
                    FUN_00010dec(2,"While trying to get the file status of %s: %m\n",__file);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  if (local_5098 < (uint)sStack_5080.st_size) {
                    FUN_00010dec(2,"%s won\'t fit into %s!\n",__file,__file_00);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  local_50a8 = uVar10;
                  if (-1 < (int)(uVar8 << 0x1b)) {
                    iVar1 = FUN_00010ef0((local_5094 - 1) + sStack_5080.st_size,local_5094);
                    local_5098 = uVar6 * iVar1;
                  }
                  uVar10 = local_5094;
                  uVar6 = uVar8 & 1;
                  local_50a4 = local_5098;
                  if (uVar6 == 0) {
                    iVar1 = ioctl(DAT_00022060,0x40084d02,&local_50a8);
                    if (iVar1 < 0) {
                      FUN_00010dec(2,"While erasing blocks from 0x%.8x-0x%.8x on %s: %m\n",
                                   local_50a8,local_50a4 + local_50a8,__file_00);
                    /* WARNING: Subroutine does not return */
                      exit(1);
                    }
                  }
                  else {
                    iVar1 = FUN_00010ef0(local_5098,local_5094);
                    local_50a4 = uVar10;
                    FUN_00010dec(1,"Erasing blocks: 0/%d (0%%)",iVar1);
                    for (uVar10 = uVar6; (int)uVar10 <= iVar1; uVar10 = uVar10 + 1) {
                      puVar3 = (undefined4 *)FUN_00011168(uVar10 * 100,iVar1);
                      FUN_00010dec(1,"\rErasing blocks: %d/%d (%d%%)",uVar10,iVar1,puVar3);
                      iVar5 = ioctl(DAT_00022060,0x40084d02,&local_50a8);
                      if (iVar5 < 0) {
                        FUN_00010dec(1,"\n");
                        FUN_00010dec(2,"While erasing blocks 0x%.8x-0x%.8x on %s: %m\n",local_50a8,
                                     local_50a4 + local_50a8,__file_00);
                    /* WARNING: Subroutine does not return */
                        exit(1);
                      }
                      local_50a8 = local_50a8 + local_5094;
                    }
                    FUN_00010dec(1,"\rErasing blocks: %d/%d (100%%)\n",iVar1,iVar1,puVar3);
                    FUN_00010dec(1,"Writing data: 0k/%lluk (0%%)",
                                 (uint)sStack_5080.st_size >> 10 |
                                 (sStack_5080.st_size >> 0x1f) << 0x16,
                                 (uint)(sStack_5080.st_size >> 0x1f) >> 10);
                  }
                  sVar9 = 0x2800;
                  uVar10 = sStack_5080.st_size;
                  iVar1 = 0;
                  while( true ) {
                    uVar7 = sStack_5080.st_size >> 0x1f;
                    if (uVar10 == 0) {
                      if (uVar6 == 0) {
                        FUN_00010e60(DAT_00022064,__file);
                        FUN_00010e60(DAT_00022060,__file_00);
                        uVar10 = sStack_5080.st_size;
                      }
                      else {
                        uVar10 = (uint)sStack_5080.st_size >> 10 | uVar7 << 0x16;
                        FUN_00010dec(1,"\rWriting data: %lluk/%lluk (100%%)\n",uVar10,uVar7 >> 10,
                                     uVar10,uVar7 >> 10);
                        FUN_00010e60(DAT_00022064,__file);
                        FUN_00010e60(DAT_00022060,__file_00);
                        uVar10 = sStack_5080.st_size;
                        FUN_00010dec(1,"Verifying data: 0k/%lluk (0%%)",
                                     (uint)sStack_5080.st_size >> 10 |
                                     (sStack_5080.st_size >> 0x1f) << 0x16,
                                     (uint)(sStack_5080.st_size >> 0x1f) >> 10);
                      }
                      sVar9 = 0x2800;
                      iVar1 = 0;
                      while( true ) {
                        if (uVar10 == 0) {
                          if (uVar6 != 0) {
                            uVar8 = (uint)sStack_5080.st_size >> 10 |
                                    (sStack_5080.st_size >> 0x1f) << 0x16;
                            uVar10 = (uint)(sStack_5080.st_size >> 0x1f) >> 10;
                            FUN_00010dec(1,"\rVerifying data: %lluk/%lluk (100%%)\n",uVar8,uVar10,
                                         uVar8,uVar10);
                          }
                    /* WARNING: Subroutine does not return */
                          exit(0);
                        }
                        if (uVar10 < 0x2800) {
                          sVar9 = uVar10;
                        }
                        if (uVar6 != 0) {
                          uVar11 = VectorShiftRight(CONCAT44(sStack_5080.st_size,sStack_5080.st_size
                                                            ),0x20);
                          uVar7 = (uint)((ulonglong)uVar11 >> 0x20);
                          uVar12 = FUN_00011418((sVar9 + iVar1) * 100,0,(uint)uVar11,uVar7);
                          FUN_00010dec(1,"\rVerifying data: %luk/%lluk (%llu%%)",sVar9 + iVar1 >> 10
                                       ,uVar7 >> 10,(uint)uVar11 >> 10 | uVar7 << 0x16,uVar7 >> 10,
                                       uVar12);
                        }
                        FUN_00010e88(DAT_00022064,__file,auStack_5028,sVar9,uVar8 & 1);
                        FUN_00010e88(DAT_00022060,__file_00,local_2828,sVar9,uVar8 & 1);
                        iVar5 = memcmp(auStack_5028,local_2828,sVar9);
                        if (iVar5 != 0) break;
                        uVar10 = uVar10 - sVar9;
                        iVar1 = sVar9 + iVar1;
                      }
                      FUN_00010dec(2,
                                   "File does not seem to match flash data. First mismatch at 0x%.8zx-0x%.8zx\n"
                                   ,iVar1,sVar9 + iVar1);
                    /* WARNING: Subroutine does not return */
                      exit(1);
                    }
                    if (uVar10 < 0x2800) {
                      sVar9 = uVar10;
                    }
                    if (uVar6 != 0) {
                      FUN_00011418((sVar9 + iVar1) * 100,0,sStack_5080.st_size,uVar7);
                      FUN_00010dec(1,"\rWriting data: %dk/%lluk (%llu%%)",sVar9 + iVar1 >> 10);
                    }
                    iVar5 = sVar9 + iVar1;
                    FUN_00010e88(DAT_00022064,__file,auStack_5028,sVar9,uVar8 & 1);
                    sVar4 = write(DAT_00022060,auStack_5028,sVar9);
                    if (sVar9 != sVar4) break;
                    uVar10 = uVar10 - sVar9;
                    iVar1 = iVar5;
                  }
                  if (uVar6 != 0) {
                    FUN_00010dec(1,"\n");
                  }
                  if ((int)sVar4 < 0) {
                    FUN_00010dec(2,"While writing data to 0x%.8lx-0x%.8lx on %s: %m\n",iVar1,iVar5,
                                 __file_00);
                    /* WARNING: Subroutine does not return */
                    exit(1);
                  }
                  FUN_00010dec(2,
                               "Short write count returned while writing to x%.8zx-0x%.8zx on %s: %zu/%llu bytes written to flash\n"
                               ,iVar1,iVar5,__file_00,sVar4 + iVar1,sStack_5080.st_size,
                               sStack_5080.st_size >> 0x1f);
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
                FUN_00010e24(__file,0);
              }
              FUN_00010e24(__file_00,0x101002);
            }
            iVar1 = 1;
            uVar2 = 2;
          }
          else if (uVar8 == 2) {
            iVar1 = 0;
            uVar2 = 1;
          }
          else {
            iVar1 = 1;
            uVar2 = 2;
          }
          FUN_00010dec(uVar2,
                       "\nFlash Copy - Written by Abraham van der Merwe <abraham@2d3d.co.za>\n\nusage: %1$s [ -v | --verbose | -A | --erase-all ] <filename> <device>\n       %1$s -h | --help\n       %1$s -V | --version\n\n   -h | --help      Show this help message\n   -v | --verbose   Show progress reports\n   -A | --erase-all Erases the whole device regardless of the image size\n   -V | --version   Show version information and exit\n   <filename>       File which you want to copy to flash\n   <device>         Flash device to write to (e.g. /dev/mtd0, /dev/mtd1, etc.)\n\n"
                       ,"flashcp");
                    /* WARNING: Subroutine does not return */
          exit(iVar1);
        }
        if (iVar1 != 0x68) break;
        uVar8 = uVar8 | 2;
      }
      if (iVar1 < 0x69) break;
      if (iVar1 != 0x76) goto LAB_00010864;
      uVar8 = uVar8 | 1;
    }
    if (iVar1 != 0x41) break;
    uVar8 = uVar8 | 0x10;
  }
  if (iVar1 == 0x56) {
    printf("%s (mtd-utils) %s\n","flashcp","2.1.2");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
LAB_00010864:
  FUN_00010dec(2,
               "\nFlash Copy - Written by Abraham van der Merwe <abraham@2d3d.co.za>\n\nusage: %1$s [ -v | --verbose | -A | --erase-all ] <filename> <device>\n       %1$s -h | --help\n       %1$s -V | --version\n\n   -h | --help      Show this help message\n   -v | --verbose   Show progress reports\n   -A | --erase-all Erases the whole device regardless of the image size\n   -V | --version   Show version information and exit\n   <filename>       File which you want to copy to flash\n   <device>         Flash device to write to (e.g. /dev/mtd0, /dev/mtd1, etc.)\n\n"
               ,"flashcp");
                    /* WARNING: Subroutine does not return */
  exit(1);
}
