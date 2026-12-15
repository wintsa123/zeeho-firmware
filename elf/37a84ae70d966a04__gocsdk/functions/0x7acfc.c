// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、memcpy、FUN_0007dc3c、FUN_0007d6e4，操作全局量 LAB_0007aeac、LAB_0007ba0c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0007acfc
// 地址：0x7acfc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007acfc(undefined4 *param_1,undefined2 *param_2,uint param_3,undefined2 *param_4,
                 uint param_5,uint *param_6)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *__ptr;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint local_44;
  int local_34;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_1[0xc] == 2) {
    param_5 = param_5 >> 1;
    pvVar5 = malloc(param_3 & 0x7fffffff);
    pvVar6 = malloc(param_3 & 0x7fffffff);
    pvVar7 = malloc(param_5 << 1);
    __ptr = malloc(param_5 << 1);
    if (param_3 != 0) {
      uVar17 = 0;
      do {
        uVar2 = *param_2;
        uVar3 = param_2[1];
        uVar11 = uVar17 + 2;
        param_2 = param_2 + 2;
        *(undefined2 *)((int)pvVar5 + uVar17) = uVar2;
        *(undefined2 *)((int)pvVar6 + uVar17) = uVar3;
        uVar17 = uVar11;
      } while (uVar11 < param_3);
    }
    local_34 = 0;
    local_30 = 0;
    iVar8 = FUN_0007acfc(param_1[0xd],pvVar5,param_3 >> 1,pvVar7,param_5,&local_34);
    iVar9 = FUN_0007acfc(param_1[0xe],pvVar6,param_3 >> 1,__ptr,param_5,&local_30);
    if ((iVar9 == 0 && iVar8 == 0) && (local_34 == local_30)) {
      if (local_34 != 0) {
        puVar10 = (undefined2 *)((int)pvVar7 + -2);
        puVar12 = (undefined2 *)((int)__ptr + -2);
        puVar14 = param_4;
        do {
          puVar10 = puVar10 + 1;
          puVar15 = puVar14 + 2;
          puVar12 = puVar12 + 1;
          uVar2 = *puVar12;
          *puVar14 = *puVar10;
          puVar14[1] = uVar2;
          puVar14 = puVar15;
        } while (puVar15 != param_4 + local_34 * 2);
      }
      uVar16 = 0;
      *param_6 = local_34 << 1;
    }
    else {
      uVar16 = 0xffffffff;
    }
    free(pvVar5);
    free(pvVar6);
    free(pvVar7);
    free(__ptr);
    goto LAB_0007aeac;
  }
  uVar16 = param_1[0xb];
  switch(uVar16) {
  case 0:
    memcpy(param_4,param_2,param_3 << 1);
    *param_6 = param_3;
    goto LAB_0007aeac;
  case 1:
    if (param_3 << 1 <= param_5) {
      FUN_0007dc3c(param_2,param_3,param_4,*param_1);
      uVar16 = 0;
      *param_6 = param_3 << 1;
      goto LAB_0007aeac;
    }
    break;
  case 2:
    if ((param_3 % 0xa0 == 0) && (param_3 * 3 <= param_5)) {
      pvVar5 = malloc(0x540);
      uVar17 = 0;
      if (param_3 != 0) {
        do {
          uVar17 = uVar17 + 0xa0;
          FUN_0007d6e4(param_2,param_4,*param_1,pvVar5);
          param_2 = param_2 + 0xa0;
          param_4 = param_4 + 0x1e0;
        } while (uVar17 < param_3);
      }
      uVar16 = 0;
      *param_6 = param_3 * 3;
      free(pvVar5);
      goto LAB_0007aeac;
    }
    break;
  case 3:
    uVar17 = param_3 << 2;
    if (uVar17 <= param_5) {
      uVar16 = 0;
      pvVar5 = malloc(uVar17);
      FUN_0007dc3c(param_2,param_3,pvVar5,*param_1);
      FUN_0007dc3c(pvVar5,param_3 << 1,param_4,param_1[1]);
      *param_6 = uVar17;
      free(pvVar5);
      goto LAB_0007aeac;
    }
    break;
  case 4:
    if ((param_3 % 0x50 == 0) && (param_3 * 6 <= param_5)) {
      pvVar6 = malloc(0x540);
      pvVar5 = malloc(param_3 << 2);
      FUN_0007dc3c(param_2,param_3,pvVar5,*param_1);
      *param_6 = param_3 * 2;
      uVar17 = 0;
      if (param_3 * 2 != 0) {
        uVar11 = 0;
        pvVar7 = pvVar5;
        do {
          FUN_0007d6e4(pvVar7,param_4,param_1[1],pvVar6);
          uVar17 = *param_6;
          uVar11 = uVar11 + 0xa0;
          param_4 = param_4 + 0x1e0;
          pvVar7 = (void *)((int)pvVar7 + 0x140);
        } while (uVar11 < uVar17);
      }
      uVar17 = uVar17 * 3;
LAB_0007ba0c:
      uVar16 = 0;
      *param_6 = uVar17;
      free(pvVar6);
      free(pvVar5);
      goto LAB_0007aeac;
    }
    break;
  case 5:
    if ((param_3 % 0x28 == 0) && (param_3 * 0xc <= param_5)) {
      pvVar5 = malloc(0x540);
      pvVar6 = malloc(param_3 << 3);
      FUN_0007dc3c(param_2,param_3,param_4,*param_1);
      uVar16 = param_1[1];
      *param_6 = param_3 << 1;
      FUN_0007dc3c(param_4,param_3 << 1,pvVar6,uVar16);
      uVar11 = *param_6;
      *param_6 = uVar11 * 2;
      uVar17 = 0;
      if (uVar11 * 2 != 0) {
        uVar11 = 0;
        pvVar7 = pvVar6;
        do {
          FUN_0007d6e4(pvVar7,param_4,param_1[2],pvVar5);
          uVar17 = *param_6;
          uVar11 = uVar11 + 0xa0;
          param_4 = param_4 + 0x1e0;
          pvVar7 = (void *)((int)pvVar7 + 0x140);
        } while (uVar11 < uVar17);
      }
      uVar17 = uVar17 * 3;
LAB_0007b930:
      uVar16 = 0;
      *param_6 = uVar17;
      free(pvVar5);
      free(pvVar6);
      goto LAB_0007aeac;
    }
    break;
  case 6:
    uVar17 = param_3 * 3 >> 1;
    if ((uVar17 <= param_5) && (param_3 % 0xa0 == 0)) {
      pvVar5 = malloc(param_3 * 6);
      pvVar6 = malloc(0x540);
      if (param_3 != 0) {
        uVar11 = 0;
        pvVar7 = pvVar5;
        do {
          uVar11 = uVar11 + 0xa0;
          FUN_0007d6e4(param_2,pvVar7,*param_1,pvVar6);
          param_2 = param_2 + 0xa0;
          pvVar7 = (void *)((int)pvVar7 + 0x3c0);
        } while (uVar11 < param_3);
      }
      FUN_0007da6c(pvVar5,param_3 * 3,param_4,param_1[1]);
      uVar16 = 0;
      *param_6 = uVar17;
      free(pvVar5);
      free(pvVar6);
      goto LAB_0007aeac;
    }
    break;
  case 7:
    if ((param_3 % 0x50 == 0) && (param_3 * 0xb >> 1 <= param_5)) {
      pvVar5 = malloc(param_3 * 4);
      FUN_0007dc3c(param_2,param_3,pvVar5,*param_1);
      pvVar6 = malloc(0x188);
      if (param_3 * 2 != 0) {
        uVar17 = 0;
        uVar11 = 0;
        pvVar7 = pvVar5;
        do {
          uVar13 = uVar11 >> 2;
          uVar17 = uVar17 + 0x50;
          uVar11 = uVar11 + 0x370;
          FUN_0007d4e4(pvVar7,param_4 + uVar13,param_1[1],pvVar6);
          pvVar7 = (void *)((int)pvVar7 + 0xa0);
        } while (uVar17 < param_3 * 2);
      }
      uVar17 = param_3 * 0x16 >> 2;
      goto LAB_0007ba0c;
    }
    break;
  case 8:
    if ((param_3 % 0x50 == 0) && (uVar17 = param_3 * 0xb >> 2, uVar17 <= param_5)) {
      pvVar5 = malloc(0x188);
      if (param_3 != 0) {
        uVar11 = 0;
        uVar13 = 0;
        do {
          uVar1 = uVar11 >> 2;
          uVar13 = uVar13 + 0x50;
          uVar11 = uVar11 + 0x370;
          FUN_0007d4e4(param_2,param_4 + uVar1,*param_1,pvVar5);
          param_2 = param_2 + 0x50;
        } while (uVar13 < param_3);
      }
LAB_0007bad8:
      uVar16 = 0;
      *param_6 = uVar17;
      free(pvVar5);
      goto LAB_0007aeac;
    }
    break;
  case 9:
    if ((param_3 % 0xa0 == 0) && (uVar17 = param_3 * 0xb >> 3, uVar17 <= param_5)) {
      pvVar5 = malloc(0x160);
      if (param_3 != 0) {
        uVar11 = 0;
        uVar13 = 0;
        do {
          uVar1 = uVar11 >> 3;
          uVar13 = uVar13 + 0xa0;
          uVar11 = uVar11 + 0x6e0;
          FUN_0007d0c4(param_2,param_4 + uVar1,*param_1,pvVar5);
          param_2 = param_2 + 0xa0;
        } while (uVar13 < param_3);
      }
      goto LAB_0007bad8;
    }
    break;
  case 10:
    if ((param_3 % 0x6e == 0) && (uVar17 = (param_3 << 4) / 0xb, uVar17 <= param_5)) {
      pvVar5 = malloc(0x1a0);
      pvVar6 = malloc(param_3 << 2);
      FUN_0007dc3c(param_2,param_3,pvVar6,*param_1);
      if (param_3 * 2 != 0) {
        pvVar7 = pvVar6;
        uVar11 = 0;
        do {
          uVar13 = uVar11 + 0xdc;
          FUN_0007cfa8(pvVar7,param_4 + (uVar11 / 0xdc) * 0xa0,param_1[1],pvVar5);
          pvVar7 = (void *)((int)pvVar7 + 0x1b8);
          uVar11 = uVar13;
        } while (uVar13 < param_3 * 2);
      }
      uVar16 = 0;
      *param_6 = uVar17;
      free(pvVar5);
      free(pvVar6);
      goto LAB_0007aeac;
    }
    break;
  case 0xb:
    if ((param_3 % 0x6e == 0) && (uVar17 = (param_3 << 5) / 0xb, uVar17 <= param_5)) {
      pvVar5 = malloc(0x1a0);
      pvVar6 = malloc(param_3 << 2);
      FUN_0007dc3c(param_2,param_3,param_4,*param_1);
      if (param_3 << 1 != 0) {
        uVar11 = 0;
        puVar14 = param_4;
        do {
          uVar13 = uVar11 + 0xdc;
          FUN_0007cfa8(puVar14,(void *)((int)pvVar6 + (uVar11 / 0xdc) * 0x140),param_1[1],pvVar5);
          uVar11 = uVar13;
          puVar14 = puVar14 + 0xdc;
        } while (uVar13 < param_3 << 1);
      }
      uVar16 = 0;
      FUN_0007dc3c(pvVar6,(param_3 << 4) / 0xb,param_4,param_1[2]);
      *param_6 = uVar17;
      free(pvVar5);
      free(pvVar6);
      goto LAB_0007aeac;
    }
    break;
  case 0xc:
    if (param_3 >> 1 <= param_5) {
      FUN_0007da6c(param_2,param_3,param_4,*param_1);
      uVar16 = 0;
      *param_6 = param_3 >> 1;
      goto LAB_0007aeac;
    }
    break;
  case 0xd:
    if ((param_3 % 0x1e0 == 0) && (local_44 = param_3 / 3, local_44 <= param_5)) {
      pvVar5 = malloc(0x7c0);
      if (param_3 != 0) {
        uVar17 = 0;
        do {
          uVar4 = (ulonglong)uVar17;
          uVar17 = uVar17 + 0x1e0;
          FUN_0007d5d4(param_2,(int)param_4 + ((uint)(uVar4 * 0xaaaaaaab >> 0x20) & 0xfffffffe),
                       *param_1,pvVar5);
          param_2 = param_2 + 0x1e0;
        } while (uVar17 < param_3);
      }
LAB_0007af64:
      uVar16 = 0;
      *param_6 = local_44;
      free(pvVar5);
      goto LAB_0007aeac;
    }
    break;
  case 0xe:
    if (param_3 >> 2 <= param_5) {
      uVar16 = 0;
      pvVar5 = malloc(param_3 & 0x7fffffff);
      FUN_0007da6c(param_2,param_3,pvVar5,*param_1);
      FUN_0007da6c(pvVar5,param_3 >> 1,param_4,param_1[1]);
      *param_6 = param_3 >> 2;
      free(pvVar5);
      goto LAB_0007aeac;
    }
    break;
  case 0xf:
    if ((param_3 % 0x1e0 == 0) && (param_3 / 6 <= param_5)) {
      pvVar5 = malloc(0x7c0);
      pvVar7 = malloc((param_3 << 1) / 3);
      if (param_3 != 0) {
        uVar17 = 0;
        do {
          uVar4 = (ulonglong)uVar17;
          uVar17 = uVar17 + 0x1e0;
          FUN_0007d5d4(param_2,(int)pvVar7 + ((uint)(uVar4 * 0xaaaaaaab >> 0x20) & 0xfffffffe),
                       *param_1,pvVar5);
          param_2 = param_2 + 0x1e0;
        } while (uVar17 < param_3);
      }
      *param_6 = param_3 / 3;
      free(pvVar5);
      FUN_0007da6c(pvVar7,param_3 / 3,param_4,param_1[1]);
LAB_0007b2ec:
      uVar16 = 0;
      free(pvVar7);
      *param_6 = *param_6 >> 1;
      goto LAB_0007aeac;
    }
    break;
  case 0x10:
    if ((param_3 % 0x1e0 == 0) && (param_3 / 0xc <= param_5)) {
      pvVar5 = malloc(0x7c0);
      pvVar6 = malloc((param_3 << 1) / 3);
      pvVar7 = malloc((param_3 << 1) / 6);
      if (param_3 != 0) {
        uVar17 = 0;
        do {
          uVar4 = (ulonglong)uVar17;
          uVar17 = uVar17 + 0x1e0;
          FUN_0007d5d4(param_2,(int)pvVar6 + ((uint)(uVar4 * 0xaaaaaaab >> 0x20) & 0xfffffffe),
                       *param_1,pvVar5);
          param_2 = param_2 + 0x1e0;
        } while (uVar17 < param_3);
      }
      *param_6 = param_3 / 3;
      free(pvVar5);
      FUN_0007da6c(pvVar6,param_3 / 3,pvVar7,param_1[1]);
      uVar17 = *param_6;
      *param_6 = uVar17 >> 1;
      free(pvVar6);
      FUN_0007da6c(pvVar7,uVar17 >> 1,param_4,param_1[2]);
      goto LAB_0007b2ec;
    }
    break;
  case 0x11:
    uVar17 = param_3 * 2;
    if (uVar17 / 3 <= param_5) {
      pvVar5 = malloc(param_3 << 2);
      FUN_0007dc3c(param_2,param_3,pvVar5,*param_1);
      if (uVar17 % 0x1e0 == 0) {
        pvVar6 = malloc(0x7c0);
        if (uVar17 != 0) {
          uVar11 = 0;
          pvVar7 = pvVar5;
          do {
            uVar4 = (ulonglong)uVar11;
            uVar11 = uVar11 + 0x1e0;
            FUN_0007d5d4(pvVar7,(int)param_4 + ((uint)(uVar4 * 0xaaaaaaab >> 0x20) & 0xfffffffe),
                         param_1[1],pvVar6);
            pvVar7 = (void *)((int)pvVar7 + 0x3c0);
          } while (uVar11 < uVar17);
        }
        uVar16 = 0;
        *param_6 = uVar17 / 3;
        free(pvVar5);
        free(pvVar6);
      }
      else {
        uVar16 = 0xffffffff;
        free(pvVar5);
      }
      goto LAB_0007aeac;
    }
    break;
  case 0x12:
    if ((param_3 % 0xdc == 0) && ((param_3 << 1) / 0xb <= param_5)) {
      pvVar5 = malloc(0x1f8);
      uVar17 = (param_3 << 2) / 0xb;
      pvVar6 = malloc(uVar17 << 1);
      if (param_3 != 0) {
        uVar11 = 0;
        do {
          uVar13 = uVar11 << 2;
          uVar11 = uVar11 + 0xdc;
          FUN_0007d2a4(param_2,(void *)((int)pvVar6 + (uVar13 / 0xb) * 2),*param_1,pvVar5);
          param_2 = param_2 + 0xdc;
        } while (uVar11 < param_3);
      }
      FUN_0007da6c(pvVar6,uVar17,param_4,param_1[1]);
      uVar17 = uVar17 >> 1;
      goto LAB_0007b930;
    }
    break;
  case 0x13:
    if ((param_3 % 0xdc == 0) && (local_44 = (param_3 << 2) / 0xb, local_44 <= param_5)) {
      pvVar5 = malloc(0x1f8);
      if (param_3 != 0) {
        uVar17 = 0;
        do {
          uVar11 = uVar17 << 2;
          uVar17 = uVar17 + 0xdc;
          FUN_0007d2a4(param_2,param_4 + uVar11 / 0xb,*param_1,pvVar5);
          param_2 = param_2 + 0xdc;
        } while (uVar17 < param_3);
      }
      goto LAB_0007af64;
    }
    break;
  case 0x14:
    if ((param_3 % 0xdc == 0) && (local_44 = (param_3 << 3) / 0xb, local_44 <= param_5)) {
      pvVar5 = malloc(0x1a0);
      if (param_3 != 0) {
        uVar17 = 0;
        do {
          uVar11 = uVar17 << 3;
          uVar17 = uVar17 + 0xdc;
          FUN_0007cfa8(param_2,param_4 + uVar11 / 0xb,*param_1,pvVar5);
          param_2 = param_2 + 0xdc;
        } while (uVar17 < param_3);
      }
      goto LAB_0007af64;
    }
    break;
  default:
    uVar16 = 0;
    goto LAB_0007aeac;
  }
  uVar16 = 0xffffffff;
LAB_0007aeac:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar16);
  }
  return;
}
