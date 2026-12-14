// 功能：实现 dfb_gfxcard_batchblit2：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、dfb_clip_blit、FUN_000490d0，使用字符串 "dfb_gfxcard_batchblit2"，并访问全局量 LAB_0004d032，根据条件分支处理。
// 名称：dfb_gfxcard_batchblit2
// 地址：0x4cfbc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_batchblit2(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_30;
  int local_2c [2];

  pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0x10));
  iVar4 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_5 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_5);
    *(int *)(param_5 + 8) = iVar4;
    *(uint *)(param_5 + 0x28) = *(uint *)(param_5 + 0x28) | 0x10000;
  }
  iVar1 = FUN_00048ab8(param_5,0x80000);
  iVar4 = 0;
  if (iVar1 != 0) {
    if (param_4 < 1) {
      iVar4 = 0;
    }
    else {
      iVar5 = 4;
      iVar4 = 0;
      iVar1 = param_1;
      do {
        if (*(int *)(param_5 + 0x118) << 0x1d < 0) {
          iVar3 = *(int *)(param_2 + iVar4 * 8);
          iVar7 = *(int *)(param_2 + iVar5);
LAB_0004d032:
          piVar6 = (int *)(param_2 + iVar4 * 8);
          local_30 = iVar3;
          local_2c[0] = iVar7;
          if ((*(int *)(card + 0x1c) << 0x1f < 0) || (*(int *)(card + 0x2c) << 0xc < 0)) {
            iVar2 = *(int *)(param_3 + iVar4 * 8);
            iVar7 = *(int *)(param_3 + iVar5);
            iVar3 = card;
          }
          else {
            dfb_clip_blit(param_5 + 0x3c,iVar1,&local_30,local_2c);
            iVar3 = card;
            iVar2 = (local_30 - *piVar6) + *(int *)(param_3 + iVar4 * 8);
            *(int *)(param_3 + iVar4 * 8) = iVar2;
            iVar7 = (local_2c[0] - piVar6[1]) + *(int *)(param_3 + iVar5);
            *(int *)(param_3 + iVar5) = iVar7;
          }
          iVar3 = (**(code **)(iVar3 + 0xbc))
                            (*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),iVar1,
                             local_30,local_2c[0],iVar2,iVar7);
          if (iVar3 == 0) break;
        }
        else {
          iVar2 = *(int *)(iVar1 + 0xc);
          iVar3 = iVar2;
          if (0 < iVar2) {
            iVar3 = *(int *)(iVar1 + 8);
          }
          if ((((0 < iVar3) &&
               (iVar3 = *(int *)(param_2 + iVar4 * 8),
               *(int *)(param_5 + 0x3c) < *(int *)(iVar1 + 8) + iVar3)) &&
              (iVar3 <= *(int *)(param_5 + 0x44))) &&
             ((iVar7 = *(int *)(param_2 + iVar5), *(int *)(param_5 + 0x40) < iVar2 + iVar7 &&
              (iVar7 <= *(int *)(param_5 + 0x48))))) goto LAB_0004d032;
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0x10;
        iVar5 = iVar5 + 8;
      } while (param_4 != iVar4);
    }
    FUN_000490d0(param_5);
  }
  if (iVar4 < param_4) {
    if (((*direct_config & 0x10) == 0) && (DAT_000bf5e2 != '\0')) {
      direct_messages_unimplemented("dfb_gfxcard_batchblit2","gfxcard.c",0xbf5);
      DAT_000bf5e2 = '\0';
    }
    piVar6 = (int *)(param_2 + iVar4 * 8);
    param_1 = param_1 + iVar4 * 0x10;
    do {
      if (*(int *)(param_5 + 0x118) << 0x1d < 0) {
        iVar1 = *piVar6;
        iVar5 = piVar6[1];
LAB_0004d13a:
        local_30 = iVar1;
        local_2c[0] = iVar5;
        dfb_clip_blit(param_5 + 0x3c,param_1,&local_30,local_2c);
        *(int *)(param_3 + iVar4 * 8) = *(int *)(param_3 + iVar4 * 8) + (local_30 - *piVar6);
        *(int *)(param_3 + 4 + iVar4 * 8) =
             *(int *)(param_3 + 4 + iVar4 * 8) + (local_2c[0] - piVar6[1]);
      }
      else {
        iVar3 = *(int *)(param_1 + 0xc);
        iVar1 = iVar3;
        if (0 < iVar3) {
          iVar1 = *(int *)(param_1 + 8);
        }
        if ((((0 < iVar1) &&
             (iVar1 = *piVar6, *(int *)(param_5 + 0x3c) < *(int *)(param_1 + 8) + iVar1)) &&
            (iVar1 <= *(int *)(param_5 + 0x44))) &&
           ((iVar5 = piVar6[1], *(int *)(param_5 + 0x40) < iVar3 + iVar5 &&
            (iVar5 <= *(int *)(param_5 + 0x48))))) goto LAB_0004d13a;
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 0x10;
      piVar6 = piVar6 + 2;
    } while (param_4 != iVar4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0x10));
  return;
}
