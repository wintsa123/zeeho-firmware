// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_surface_lock_buffer、dfb_scale_linear_32、dfb_surface_unlock_buffer、direct_malloc、direct_messages_warn，使用字符串 "IDirectFBImageProvider_BMP_RenderTo"，并访问全局量 LAB_00010b12，按多分支选择处理路径。
// 名称：FUN_00010a30
// 地址：0x10a30
// 组件：libidirectfbimageprovider_bmp.so
// 反编译器：Ghidra 12.2

uint FUN_00010a30(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 local_90;
  undefined1 *local_8c;
  uint *local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 auStack_50 [20];
  undefined4 local_3c;
  undefined4 local_30;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar11 = *param_1;
  if (iVar11 == 0) {
    return 0x192fa3ac;
  }
  if (param_2 == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar12 = *param_2;
  if ((iVar12 == 0) || (iVar14 = *(int *)(iVar12 + 0x68), iVar14 == 0)) {
    return 0x192fa3bd;
  }
  if (param_3 == (int *)0x0) {
    local_80 = *(uint *)(iVar12 + 0x14);
    local_7c = *(int *)(iVar12 + 0x18);
    local_78 = *(int *)(iVar12 + 0x1c);
    local_74 = *(int *)(iVar12 + 0x20);
  }
  else {
    if (param_3[2] < 1) {
      return 0x192fa3b1;
    }
    if (param_3[3] < 1) {
      return 0x192fa3b1;
    }
    local_78 = param_3[2];
    local_74 = param_3[3];
    local_80 = *param_3 + *(int *)(iVar12 + 0x14);
    local_7c = param_3[1] + *(int *)(iVar12 + 0x18);
  }
  local_88 = &local_80;
  local_6c = *(int *)(iVar12 + 0x38);
  local_70 = *(int *)(iVar12 + 0x34);
  local_68 = *(int *)(iVar12 + 0x3c) + local_70 + -1;
  local_64 = *(int *)(iVar12 + 0x40) + local_6c + -1;
  if ((((local_68 < (int)local_80) || (local_64 < local_7c)) ||
      ((int)(local_80 + local_78) <= local_70)) || (local_7c + local_74 <= local_6c)) {
    return 0;
  }
  local_8c = auStack_50;
  uVar3 = dfb_surface_lock_buffer(iVar14,1,1,2,local_8c);
  if (uVar3 != 0) {
    return uVar3;
  }
  uVar4 = 0;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    dfb_scale_linear_32(*(int *)(iVar11 + 0x3c),*(undefined4 *)(iVar11 + 0x1c),
                        *(undefined4 *)(iVar11 + 0x20),local_3c,local_30,local_88,iVar14,&local_70);
    if (*(code **)(iVar11 + 0x40) != (code *)0x0) {
      local_58 = *(int *)(iVar11 + 0x1c);
      local_54 = *(undefined4 *)(iVar11 + 0x20);
      local_60 = uVar3;
      local_5c = uVar3;
      (**(code **)(iVar11 + 0x40))(&local_60,*(undefined4 *)(iVar11 + 0x44));
    }
    goto LAB_00010b12;
  }
  iVar12 = *(int *)(iVar11 + 0x1c);
  if ((local_78 == iVar12) && (local_74 == *(int *)(iVar11 + 0x20))) {
    local_84 = (uint)(*(int *)(iVar11 + 0x40) != 0);
  }
  else {
    local_84 = uVar4;
  }
  if ((*(char *)(iVar11 + 0x28) != '\0') && (*(int *)(iVar14 + 0xd8) == 0x4011040b)) {
    uVar3 = (*(code *)param_2[0xc])(param_2,&local_60);
    if (uVar3 != 0) {
      dfb_surface_unlock_buffer(iVar14,local_8c);
      return uVar3;
    }
    (**(code **)(local_60 + 0x1c))
              (local_60,*(undefined4 *)(iVar11 + 0x38),*(undefined4 *)(iVar11 + 0x34),0);
    (**(code **)(local_60 + 0x10))();
    iVar12 = *(int *)(iVar11 + 0x1c);
  }
  iVar12 = direct_malloc(*(int *)(iVar11 + 0x20) * iVar12 * 4);
  *(int *)(iVar11 + 0x3c) = iVar12;
  if (iVar12 == 0) {
    dfb_surface_unlock_buffer(iVar14,local_8c);
    direct_messages_warn
              ("IDirectFBImageProvider_BMP_RenderTo","idirectfbimageprovider_bmp.c",0x1b7,
               "out of memory");
    return 0x192fa3b2;
  }
  (**(code **)(*(int *)(iVar11 + 4) + 0x1c))(*(int *)(iVar11 + 4),*(undefined4 *)(iVar11 + 0x30));
  iVar12 = *(int *)(iVar11 + 0x20);
  uVar3 = iVar12 - 1;
  if ((int)uVar3 < 0) {
    if (local_84 == 0) {
      uVar4 = 0;
      uVar5 = local_84;
      goto LAB_00010e7a;
    }
  }
  else {
    local_90 = iVar14;
    do {
      iVar12 = -(((*(int *)(iVar11 + 0x24) * *(int *)(iVar11 + 0x1c) + 7 >> 3) + 3U & 0xfffffffc) +
                 7 & 0xfffffff8);
      pbVar13 = auStack_50 + iVar12 + -0x40;
      uVar4 = FUN_000108dc(*(undefined4 *)(iVar11 + 4),pbVar13);
      uVar5 = local_84;
      if (uVar4 != 0) {
        iVar14 = local_90;
        if (local_84 != 0) goto LAB_00010eb8;
        iVar12 = *(int *)(iVar11 + 0x20);
        goto LAB_00010e7a;
      }
      iVar14 = *(int *)(iVar11 + 0x1c);
      iVar9 = *(int *)(iVar11 + 0x3c) + uVar3 * iVar14 * 4;
      switch(*(undefined4 *)(iVar11 + 0x24)) {
      case 1:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = *(int *)(iVar11 + 0x38);
          uVar7 = 0;
          do {
            iVar14 = (int)uVar7 >> 3;
            uVar6 = uVar7 & 7;
            uVar7 = uVar7 + 1;
            uVar6 = *(uint *)(iVar12 + ((uint)pbVar13[iVar14] & 0x80 >> uVar6) * 4);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18;
          } while ((int)uVar7 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 4:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = *(int *)(iVar11 + 0x38);
          uVar7 = 0;
          do {
            iVar14 = (int)uVar7 >> 1;
            uVar6 = uVar7 & 1;
            uVar7 = uVar7 + 1;
            uVar6 = *(uint *)(iVar12 + (0xf0 >> (uVar6 << 2) & (uint)pbVar13[iVar14]) * 4);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18;
          } while ((int)uVar7 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 8:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar14 = *(int *)(iVar11 + 0x38);
          pbVar15 = auStack_50 + iVar12 + -0x41;
          do {
            pbVar8 = pbVar15 + (2 - (int)pbVar13);
            uVar7 = *(uint *)(iVar14 + (uint)pbVar15[1] * 4);
            puVar10 = puVar10 + 1;
            *puVar10 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18;
            pbVar15 = pbVar15 + 1;
          } while ((int)pbVar8 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 0x10:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar14 = 0;
          do {
            bVar1 = auStack_50[iVar14 * 2 + iVar12 + -0x3f];
            iVar9 = iVar14 * 2;
            iVar14 = iVar14 + 1;
            uVar7 = (uint)CONCAT11(bVar1,pbVar13[iVar9]);
            puVar10 = puVar10 + 1;
            *puVar10 = (uVar7 & 0x1f) >> 2 | (uVar7 & 0x1f) << 3 |
                       ((bVar1 & 0x7f) >> 4 | ((bVar1 & 0x7f) >> 2) << 3) << 0x10 |
                       ((uVar7 & 0x3ff) >> 7 | ((uVar7 & 0x3ff) >> 5) << 3) << 8 | 0xff000000;
          } while (iVar14 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 0x18:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = (uint)pbVar13[2] << 0x10 | (uint)pbVar13[1] << 8 | (uint)*pbVar13 |
                       0xff000000;
            pbVar13 = pbVar13 + 3;
          } while (iVar12 < *(int *)(iVar11 + 0x1c));
        }
        break;
      case 0x20:
        if (0 < iVar14) {
          puVar10 = (uint *)(iVar9 + -4);
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = (uint)pbVar13[3] << 0x10 | (uint)pbVar13[2] << 8 | (uint)pbVar13[1] |
                       (uint)*pbVar13 << 0x18;
            pbVar13 = pbVar13 + 4;
          } while (iVar12 < *(int *)(iVar11 + 0x1c));
        }
      }
      bVar2 = true;
      if (local_84 != 0) {
        local_58 = *(int *)(iVar11 + 0x1c);
        local_5c = local_7c + uVar3;
        local_60 = local_80;
        local_54 = 1;
        dfb_copy_buffer_32(*(int *)(iVar11 + 0x3c) + uVar3 * local_58 * 4,local_3c,local_30,
                           &local_60,local_90,&local_70);
        if (*(code **)(iVar11 + 0x40) == (code *)0x0) {
          bVar2 = true;
          uVar5 = 0;
        }
        else {
          local_58 = *(int *)(iVar11 + 0x1c);
          local_60 = 0;
          local_54 = 1;
          local_5c = uVar3;
          uVar5 = (**(code **)(iVar11 + 0x40))(&local_60,*(undefined4 *)(iVar11 + 0x44));
          bVar2 = uVar5 == 0;
        }
      }
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
        bVar2 = false;
      }
    } while (bVar2);
    iVar14 = local_90;
    if (local_84 == 0) {
      iVar12 = *(int *)(iVar11 + 0x20);
LAB_00010e7a:
      dfb_scale_linear_32(*(undefined4 *)(iVar11 + 0x3c),*(undefined4 *)(iVar11 + 0x1c),iVar12,
                          local_3c,local_30,local_88,iVar14,&local_70);
      if (*(code **)(iVar11 + 0x40) != (code *)0x0) {
        local_54 = *(undefined4 *)(iVar11 + 0x20);
        local_58 = *(int *)(iVar11 + 0x1c);
        local_60 = 0;
        local_5c = 0;
        (**(code **)(iVar11 + 0x40))(&local_60,*(undefined4 *)(iVar11 + 0x44));
      }
    }
    if (uVar5 != 0) {
      direct_free(*(undefined4 *)(iVar11 + 0x3c));
      uVar4 = 0x192fa3c0;
      *(undefined4 *)(iVar11 + 0x3c) = 0;
      goto LAB_00010b12;
    }
  }
LAB_00010eb8:
  (**(code **)(*(int *)(iVar11 + 4) + 0x10))();
  *(undefined4 *)(iVar11 + 4) = 0;
LAB_00010b12:
  dfb_surface_unlock_buffer(iVar14,local_8c);
  return uVar4;
}
