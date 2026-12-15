// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、FUN_420614e0，使用字符串 "missing IHDR"，并访问全局量 LAB_420623aa，根据条件分支处理。
// 名称：FUN_42062324
// 地址：0x42062324
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_42062324(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  int iVar4;
  void *__dest_00;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_50c [2];
  undefined4 local_504;
  char local_500 [84];
  uint local_4ac;
  undefined1 auStack_4a8 [124];
  byte local_42c;
  byte local_42b;
  byte local_42a;
  byte local_429;
  undefined1 auStack_428 [1028];

  local_50c[0] = param_3;
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if (param_3 < 0xe) {
    FUN_420617cc();
    png_chunk_benign_error(param_1,"too short");
    return;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x45a) << 0x10) < 0) {
    FUN_420617cc();
    return;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x45a) << 0x1d) < 0) {
    pcVar6 = "too many profiles";
  }
  else {
    if (0x50 < param_3) {
      param_3 = 0x51;
    }
    FUN_42061734(param_1,local_500,param_3);
    local_50c[0] = local_50c[0] - param_3;
    if (local_50c[0] < 0xb) {
      FUN_420617cc(param_1);
      png_chunk_benign_error(param_1,"too short");
      return;
    }
    pcVar6 = (char *)((int)&local_504 + 3);
    uVar7 = 0;
    while (pcVar6 = pcVar6 + 1, *pcVar6 != '\0') {
      uVar9 = uVar7 + 1;
      if (param_3 <= uVar9 || 0x4f < uVar9) {
        uVar1 = uVar7;
        goto LAB_420623aa;
      }
      uVar7 = uVar9;
    }
    uVar1 = uVar7 - 1;
    uVar9 = uVar7;
LAB_420623aa:
    if (uVar1 < 0x4f) {
      uVar7 = uVar9 + 1;
      if (uVar7 < param_3) {
        if (local_500[uVar7] == '\0') {
          uVar1 = FUN_420614e0(param_1,0x69434350);
          if (uVar1 == 0) {
            local_4ac = uVar1;
            memset(auStack_4a8,0,0x80);
            *(char **)(param_1 + 0x1cc) = local_500 + uVar9 + 2;
            *(uint *)(param_1 + 0x1d0) = (param_3 - 2) - uVar9;
            local_504 = 0x84;
            if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x264)) {
              *(uint **)(param_1 + 0x1d8) = &local_4ac;
              *(undefined4 *)(param_1 + 0x1dc) = 0;
              FUN_42061930(param_1,auStack_428,local_50c,&local_504,0);
              if (local_504 == 0) {
                iVar2 = param_1 + 0x410;
                iVar5 = (local_4ac >> 8 & 0xff) * 0x10000 + local_4ac * 0x1000000 +
                        (local_4ac >> 0x18) + (local_4ac >> 0x10 & 0xff) * 0x100;
                iVar3 = FUN_420556fc(param_1,iVar2,local_500);
                if ((iVar3 == 0) ||
                   (iVar3 = FUN_42055754(param_1,iVar2,local_500,iVar5,&local_4ac,
                                         *(undefined1 *)(param_1 + 0x297)), iVar3 == 0)) {
LAB_4206252e:
                  *(undefined4 *)(param_1 + 0x1c8) = 0;
                  FUN_420617cc(param_1,local_50c[0]);
                  *(ushort *)(param_1 + 0x45a) =
                       ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x45a) << 0x11) >> 0x10) >>
                        1);
                  FUN_420556d8(param_1,param_2);
                  return;
                }
                __dest = (void *)FUN_420615c4(param_1,iVar5,2);
                if (__dest == (void *)0x0) {
                  pcVar6 = "out of memory";
                  *(undefined4 *)(param_1 + 0x1c8) = 0;
                  goto LAB_420623da;
                }
                memcpy(__dest,&local_4ac,0x84);
                iVar3 = (uint)local_42b * 0x10000 + (uint)local_42c * 0x1000000 + (uint)local_429 +
                        (uint)local_42a * 0x100;
                iVar8 = iVar3 * 0xc;
                local_504 = iVar8;
                if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x264)) {
                  *(int *)(param_1 + 0x1d8) = (int)__dest + 0x84;
                  *(undefined4 *)(param_1 + 0x1dc) = 0;
                  FUN_42061930(param_1,auStack_428,local_50c,&local_504,0);
                }
                else {
                  *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
                }
                if (local_504 == 0) {
                  iVar4 = FUN_420559f8(param_1,iVar2,local_500,iVar5,__dest);
                  if (iVar4 == 0) goto LAB_4206252e;
                  local_504 = iVar5 + -0x84 + iVar3 * -0xc;
                  if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x264)) {
                    *(int *)(param_1 + 0x1d8) = iVar8 + 0x84 + (int)__dest;
                    *(undefined4 *)(param_1 + 0x1dc) = 0;
                    FUN_42061930(param_1,auStack_428,local_50c,&local_504,1);
                  }
                  else {
                    *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
                  }
                  if (local_50c[0] == 0) {
                    if (local_504 == 0) {
LAB_42062686:
                      FUN_420617cc(param_1,local_50c[0]);
                      FUN_42056e94(param_1,iVar2,__dest,*(undefined4 *)(param_1 + 0x1fc));
                      if (param_2 == 0) {
LAB_420626ea:
                        *(undefined4 *)(param_1 + 0x1c8) = 0;
                        return;
                      }
                      png_free_data(param_1,param_2,0x10,0);
                      __dest_00 = (void *)FUN_42058ca0(param_1,uVar7);
                      *(void **)(param_2 + 0x74) = __dest_00;
                      if (__dest_00 != (void *)0x0) {
                        memcpy(__dest_00,local_500,uVar7);
                        *(int *)(param_2 + 0x7c) = iVar5;
                        *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x10;
                        *(void **)(param_2 + 0x78) = __dest;
                        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
                        *(undefined4 *)(param_1 + 0x3ec) = 0;
                        FUN_420556d8(param_1,param_2);
                        goto LAB_420626ea;
                      }
                      *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 0x8000;
                      FUN_420556d8(param_1,param_2);
                      *(undefined4 *)(param_1 + 0x1c8) = 0;
                      pcVar6 = "out of memory";
                      *(ushort *)(param_1 + 0x45a) = *(ushort *)(param_1 + 0x45a) | 0x8000;
                      FUN_420556d8(param_1,param_2);
                      goto LAB_420623f8;
                    }
                  }
                  else {
                    if ((*(uint *)(param_1 + 0x1c0) & 0x100000) == 0) {
                      *(undefined4 *)(param_1 + 0x1c8) = 0;
                      pcVar6 = "extra compressed data";
                      goto LAB_420623da;
                    }
                    if (local_504 == 0) {
                      png_chunk_warning(param_1,"extra compressed data");
                      goto LAB_42062686;
                    }
                  }
                }
              }
            }
            else {
              *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
            }
            pcVar6 = *(char **)(param_1 + 0x1e4);
            *(undefined4 *)(param_1 + 0x1c8) = 0;
          }
          else {
            pcVar6 = *(char **)(param_1 + 0x1e4);
          }
          FUN_420617cc(param_1,local_50c[0]);
          *(ushort *)(param_1 + 0x45a) =
               ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x45a) << 0x11) >> 0x10) >> 1);
          FUN_420556d8(param_1,param_2);
          if (pcVar6 == (char *)0x0) {
            return;
          }
          goto LAB_420623f8;
        }
        pcVar6 = "bad compression method";
      }
      else {
        pcVar6 = "bad compression method";
      }
    }
    else {
      pcVar6 = "bad keyword";
    }
  }
LAB_420623da:
  FUN_420617cc(param_1,local_50c[0]);
  *(ushort *)(param_1 + 0x45a) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x45a) << 0x11) >> 0x10) >> 1);
  FUN_420556d8(param_1,param_2);
LAB_420623f8:
  png_chunk_benign_error(param_1,pcVar6);
  return;
}
