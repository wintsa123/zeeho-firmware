// 功能：实现 dfb_gfxcard_drawlines：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、dfb_clip_line、FUN_000490d0，操作全局量 LAB_0004a53c，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_drawlines
// 地址：0x4a3b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_drawlines(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_38;

  pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x10));
  iVar14 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_3 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_3);
    *(int *)(param_3 + 8) = iVar14;
    *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x10000;
  }
  iVar1 = FUN_00048ab8(param_3,4);
  iVar14 = 0;
  if (iVar1 != 0) {
    if (param_2 < 1) {
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      iVar1 = param_1;
      do {
        if ((*(int *)(card + 0x1c) << 0x1f < 0) || (*(int *)(card + 0x2c) << 0x1d < 0)) {
          iVar2 = (**(code **)(card + 0xa4))
                            (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),iVar1);
joined_r0x0004a418:
          if (iVar2 == 0) break;
        }
        else {
          iVar2 = dfb_clip_line(param_3 + 0x3c,iVar1);
          if (iVar2 != 0) {
            iVar2 = (**(code **)(card + 0xa4))
                              (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),iVar1);
            goto joined_r0x0004a418;
          }
        }
        iVar14 = iVar14 + 1;
        iVar1 = iVar1 + 0x10;
      } while (param_2 != iVar14);
    }
    FUN_000490d0(param_3);
  }
  if ((iVar14 < param_2) && (iVar1 = gAcquire(param_3,4), iVar1 != 0)) {
    local_38 = -0x7fffffff;
    piVar13 = (int *)(param_1 + iVar14 * 0x10);
    do {
      while( true ) {
        if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
          if (*(int *)(param_3 + 0x144) == 0) {
            iVar1 = *(int *)(param_3 + 0x120);
            iVar6 = *(int *)(param_3 + 0x134);
            iVar9 = piVar13[1];
            iVar11 = *(int *)(param_3 + 300);
            iVar7 = *(int *)(param_3 + 0x124);
            iVar2 = *(int *)(param_3 + 0x138);
            iVar16 = *piVar13;
            iVar4 = *(int *)(param_3 + 0x128);
            iVar10 = *(int *)(param_3 + 0x130);
            iVar15 = *(int *)(param_3 + 0x13c);
            iVar5 = *(int *)(param_3 + 0x140);
            iVar8 = iVar2 * iVar16 + iVar15 * iVar9 + iVar5;
            iVar12 = iVar11 * iVar16 + iVar10 * iVar9 + iVar6;
            if (iVar8 == 0) {
              iVar3 = local_38;
              if (-1 < iVar1 * iVar16 + iVar7 * iVar9 + iVar4) {
                iVar3 = 0x7fffffff;
              }
              if (iVar12 < 0) {
                iVar8 = local_38;
              }
              else {
                iVar8 = 0x7fffffff;
              }
            }
            else {
              iVar3 = __aeabi_idiv();
              iVar8 = __aeabi_idiv(iVar12,iVar8);
            }
            iVar12 = piVar13[2];
            iVar9 = piVar13[3];
            *piVar13 = iVar3;
            piVar13[1] = iVar8;
            iVar4 = iVar12 * iVar1 + iVar9 * iVar7 + iVar4;
            iVar5 = iVar12 * iVar2 + iVar9 * iVar15 + iVar5;
            iVar6 = iVar12 * iVar11 + iVar9 * iVar10 + iVar6;
            if (iVar5 == 0) {
              if (iVar4 < 0) {
                iVar2 = local_38;
              }
              else {
                iVar2 = 0x7fffffff;
              }
              iVar1 = local_38;
              if (-1 < iVar6) {
                iVar1 = 0x7fffffff;
              }
            }
            else {
              iVar2 = __aeabi_idiv(iVar4,iVar5);
              iVar1 = __aeabi_idiv(iVar6,iVar5);
            }
          }
          else {
            iVar2 = *(int *)(param_3 + 0x124);
            iVar4 = *(int *)(param_3 + 0x130);
            iVar8 = *(int *)(param_3 + 300);
            iVar15 = *(int *)(param_3 + 0x120);
            iVar1 = *piVar13;
            iVar6 = *(int *)(param_3 + 0x128);
            iVar9 = *(int *)(param_3 + 0x134);
            *piVar13 = iVar15 * iVar1 + iVar2 * piVar13[1] + iVar6 + 0x8000 >> 0x10;
            iVar2 = piVar13[2] * iVar15 + piVar13[3] * iVar2 + iVar6 + 0x8000 >> 0x10;
            piVar13[1] = iVar8 * iVar1 + iVar4 * piVar13[1] + iVar9 + 0x8000 >> 0x10;
            iVar1 = piVar13[2] * iVar8 + piVar13[3] * iVar4 + iVar9 + 0x8000 >> 0x10;
          }
          piVar13[2] = iVar2;
          piVar13[3] = iVar1;
        }
        iVar1 = dfb_clip_line(param_3 + 0x3c,piVar13);
        if (iVar1 == 0) break;
        iVar14 = iVar14 + 1;
        gDrawLine(param_3,piVar13);
        piVar13 = piVar13 + 4;
        if (param_2 == iVar14) goto LAB_0004a53c;
      }
      iVar14 = iVar14 + 1;
      piVar13 = piVar13 + 4;
    } while (param_2 != iVar14);
LAB_0004a53c:
    gRelease(param_3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x10));
  return;
}
