// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、software_udf、FUN_000e2f3c、av_free、av_log，使用字符串 "Run overrun "，并访问全局量 LAB_000e337e，根据条件分支处理。
// 名称：FUN_000e32ac
// 地址：0xe32ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000e32ac(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,uint param_8)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint *local_70;
  int local_68;
  uint *local_64;
  uint local_60;
  int local_44;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint local_2c;

  uVar7 = *(int *)(param_1 + 0x78) + 2;
  if (uVar7 < 0x1fffffff) {
    puVar3 = (uint *)av_malloc(uVar7 * 4);
    local_64 = (uint *)av_malloc(uVar7 * 4);
    puVar10 = (uint *)(uint)(local_64 == (uint *)0x0);
    if (puVar3 == (uint *)0x0) {
      puVar10 = (uint *)0x1;
    }
    if (puVar10 == (uint *)0x0) {
      uVar12 = param_3 * 8;
      uVar4 = *(uint *)(param_1 + 0x78);
      local_64[1] = 0;
      local_64[2] = 0;
      *local_64 = uVar4;
      if (0x7ffffff7 < uVar12 || param_2 == (uint *)0x0) {
        local_2c = 8;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xe361e);
        local_3c = puVar10;
        local_38 = puVar10;
        local_34 = puVar10;
        local_30 = puVar10;
        (*pcVar1)();
      }
      local_38 = (uint *)((int)param_2 + ((int)uVar12 >> 3));
      uVar4 = *param_2 << 0x18 | (*param_2 >> 8 & 0xff) << 0x10;
      local_2c = uVar12 + 8;
      bVar17 = uVar4 >> 0x14 == 1;
      local_34 = (uint *)0x0;
      local_3c = param_2;
      local_30 = (uint *)uVar12;
      if (0 < param_5) {
        local_44 = -0x41444e49;
        bVar6 = param_7 != 2 && (bVar17 || uVar4 == 0x10000);
        local_68 = 0;
LAB_000e337e:
        puVar10 = puVar3 + uVar7;
        if (param_7 != 4) {
          if (param_7 == 3) {
            if ((param_8 & 1) == 0) {
              if (!bVar17 && uVar4 != 0x10000) {
                uVar11 = (uint)local_34 & 7;
                uVar5 = (uint)local_34 >> 3;
                goto LAB_000e33d6;
              }
              bVar2 = true;
              goto LAB_000e34fc;
            }
            if (bVar6) goto LAB_000e34fa;
            uVar11 = (uint)local_34 & 7;
            uVar5 = (uint)local_34 >> 3;
          }
          else {
            if (bVar6) {
LAB_000e34fa:
              bVar2 = false;
LAB_000e34fc:
              uVar16 = 0xffffffff;
              iVar14 = uVar12 - (int)local_34;
              do {
                while( true ) {
                  if (iVar14 < 1) goto LAB_000e34d8;
                  uVar5 = (uint)local_34 >> 3;
                  uVar11 = (uint)local_34 & 7;
                  uVar16 = uVar16 * 2 -
                           ((int)(((uint)*(byte *)((int)local_3c + uVar5) << uVar11) << 0x18) >>
                           0x1f);
                  if ((int)local_2c <= (int)local_34) break;
                  local_34 = (uint *)((int)local_34 + 1);
                  iVar14 = iVar14 + -1;
                  if ((uVar16 & 0xfff) == 1) {
                    uVar5 = (uint)local_34 >> 3;
                    uVar11 = (uint)local_34 & 7;
                    goto LAB_000e33aa;
                  }
                }
                iVar14 = iVar14 + -1;
              } while ((uVar16 & 0xfff) != 1);
            }
            else {
              uVar11 = (uint)local_34 & 7;
              uVar5 = (uint)local_34 >> 3;
              bVar2 = false;
            }
LAB_000e33aa:
            if (param_7 == 2) {
              bVar2 = true;
            }
            if (bVar2) goto LAB_000e33d6;
          }
          if ((int)local_34 < (int)local_2c) {
            local_34 = (uint *)((int)local_34 + 1);
          }
          if ((int)(((uint)*(byte *)((int)local_3c + uVar5) << uVar11) << 0x18) < 0) {
            uVar5 = (uint)local_34 >> 3;
            uVar11 = (uint)local_34 & 7;
LAB_000e33d6:
            local_60 = *(uint *)(param_1 + 0x78);
            uVar13 = 0;
            uVar8 = 0;
            iVar14 = DAT_006ab768;
            uVar16 = local_60;
            local_70 = puVar3;
            do {
              uVar5 = *(uint *)((int)local_3c + uVar5);
              uVar11 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << uVar11) >> 0x17;
              uVar5 = (uint)*(short *)(iVar14 + uVar11 * 4);
              iVar15 = (int)*(short *)(iVar14 + uVar11 * 4 + 2);
              if (iVar15 < 0) {
                local_34 = (uint *)((int)local_34 + 9);
                if (local_2c <= local_34) {
                  local_34 = (uint *)local_2c;
                }
                uVar11 = *(uint *)((int)local_3c + ((uint)local_34 >> 3));
                iVar15 = uVar5 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                    (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) <<
                                  ((uint)local_34 & 7)) >> (iVar15 + 0x20U & 0xff));
                uVar5 = (uint)*(short *)(iVar14 + iVar15 * 4);
                iVar15 = (int)*(short *)(iVar14 + iVar15 * 4 + 2);
              }
              local_34 = (uint *)((int)local_34 + iVar15);
              uVar13 = uVar13 + uVar5;
              if (local_2c <= local_34) {
                local_34 = (uint *)local_2c;
              }
              if (uVar5 < 0x40) {
                *local_70 = uVar13;
                if (puVar10 <= local_70 + 1) {
                  pcVar9 = "Run overrun\n";
                  goto LAB_000e3480;
                }
                if (uVar16 <= uVar13) {
                  if (uVar13 != uVar16) {
                    pcVar9 = "Run went out of bounds\n";
                    goto LAB_000e3480;
                  }
                  iVar14 = 0;
                  local_70[1] = 0;
                  if (param_7 != 2) goto LAB_000e3576;
                  goto LAB_000e359a;
                }
                uVar8 = uVar8 ^ 1;
                uVar16 = uVar16 - uVar13;
                uVar13 = 0;
                iVar14 = (&DAT_006ab768)[uVar8 * 4];
                local_70 = local_70 + 1;
              }
              else if (uVar5 == 0xffffffff) goto code_r0x000e347c;
              uVar5 = (uint)local_34 >> 3;
              uVar11 = (uint)local_34 & 7;
            } while( true );
          }
          iVar14 = FUN_000e2f3c(param_1,&local_3c,*(undefined4 *)(param_1 + 0x78),puVar3,puVar10,
                                local_64);
          goto LAB_000e35ae;
        }
        iVar14 = FUN_000e2f3c(param_1,&local_3c,*(undefined4 *)(param_1 + 0x78),puVar3,puVar10,
                              local_64);
        if (-1 < iVar14) goto LAB_000e3570;
        goto LAB_000e34a0;
      }
LAB_000e34d8:
      iVar14 = 0;
    }
    else {
      iVar14 = -0xc;
    }
  }
  else {
    iVar14 = -0xc;
    puVar3 = (uint *)0x0;
    local_64 = (uint *)0x0;
  }
LAB_000e34a0:
  av_free(puVar3);
  av_free(local_64);
  return iVar14;
code_r0x000e347c:
  pcVar9 = "Incorrect code\n";
LAB_000e3480:
  av_log(param_1,0x10,pcVar9);
  if (param_7 == 2) {
    iVar14 = local_44;
LAB_000e359a:
    if (((-(int)local_34 & 7U) != 0) &&
       (local_34 = (uint *)((int)local_34 + (-(int)local_34 & 7U)), local_2c <= local_34)) {
      local_34 = (uint *)local_2c;
    }
LAB_000e35ae:
    if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) {
      if (iVar14 < 0) goto LAB_000e34a0;
    }
    else if (iVar14 < 0) goto LAB_000e34b8;
LAB_000e3570:
    local_60 = *(uint *)(param_1 + 0x78);
LAB_000e3576:
    FUN_000e31e0(param_4,param_6,local_60,puVar3);
    puVar10 = local_64;
    local_64 = puVar3;
  }
  else {
    if (*(int *)(param_1 + 0x2b8) << 0x1c < 0) {
      iVar14 = -0x41444e49;
      goto LAB_000e34a0;
    }
LAB_000e34b8:
    FUN_000e31e0(param_4,param_6,*(undefined4 *)(param_1 + 0x78),local_64);
    puVar10 = puVar3;
  }
  param_4 = param_4 + param_6;
  local_68 = local_68 + 1;
  puVar3 = puVar10;
  if (param_5 == local_68) goto LAB_000e34d8;
  goto LAB_000e337e;
}
