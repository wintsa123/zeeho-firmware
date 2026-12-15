// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、strncmp、FUN_0003e3d0，使用字符串 "yuvj"，并访问全局量 LAB_0002a9c2，按多分支选择处理路径。
// 名称：FUN_0002a8d4
// 地址：0x2a8d4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0002a8d4(uint param_1,uint param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint local_44;
  uint local_40;
  uint local_2c;

  puVar3 = (undefined4 *)av_pix_fmt_desc_get(param_2);
  puVar4 = (undefined4 *)av_pix_fmt_desc_get(param_1);
  if (0x14c < param_1) {
    return -1;
  }
  *param_3 = 0;
  if (param_2 == param_1) {
    return 0x7fffffff;
  }
  iVar5 = av_pix_fmt_desc_get(param_2);
  if ((((iVar5 == 0) || (*(char *)(iVar5 + 4) == '\0')) ||
      (iVar5 = av_pix_fmt_desc_get(param_1), iVar5 == 0)) || (*(char *)(iVar5 + 4) == '\0')) {
    return -0x16;
  }
  bVar1 = *(byte *)((int)puVar3 + 7);
  bVar10 = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    local_40 = (uint)*(byte *)(puVar3 + 1);
    if (local_40 - 1 < 2) {
      local_2c = 1;
    }
    else if (((char *)*puVar3 == (char *)0x0) ||
            (iVar5 = strncmp((char *)*puVar3,"yuvj",4), iVar5 != 0)) {
      if ((bVar1 & 0x20) == 0) {
        bVar10 = 1;
        if (local_40 == 0) {
          local_2c = 0xffffffff;
        }
        else {
          local_2c = 2;
        }
      }
      else {
        bVar10 = 1;
        local_2c = 0;
      }
    }
    else {
      bVar10 = 1;
      local_2c = 3;
    }
  }
  else {
    local_40 = (uint)*(byte *)(puVar3 + 1);
    local_2c = 0;
    bVar10 = 1;
  }
  bVar2 = *(byte *)((int)puVar4 + 7);
  uVar12 = (uint)*(byte *)(puVar4 + 1);
  local_44 = local_40;
  if ((bVar2 & 2) == 0) {
    if (uVar12 - 1 < 2) {
      iVar5 = 1;
      goto LAB_0002a9c2;
    }
    if (((char *)*puVar4 != (char *)0x0) && (iVar5 = strncmp((char *)*puVar4,"yuvj",4), iVar5 == 0))
    {
      iVar5 = 3;
      goto LAB_0002a9c2;
    }
    if ((bVar2 & 0x20) != 0) goto LAB_0002ab36;
    if (uVar12 != 0) {
      iVar5 = 2;
      goto LAB_0002a9c2;
    }
    iVar5 = -1;
    if (param_1 != 0xb) goto LAB_0002ac86;
LAB_0002aa6a:
    if (3 < local_40) {
      local_44 = 4;
    }
    if (local_40 == 0) {
      local_44 = local_40;
      iVar6 = 0x7ffffffe;
      uVar11 = 0;
    }
    else {
      if ((param_4 & 2) == 0) goto LAB_0002aa84;
      uVar8 = FUN_0003e3d0(7,local_44);
      if ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 9) & 0x7f) >> 3)) {
        iVar6 = 0x7ffffffe - (0x10000 >> (uVar8 & 0xff));
        uVar11 = 2;
      }
      else {
        uVar11 = 0;
        iVar6 = 0x7ffffffe;
      }
      if (local_44 != 1) {
        if ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 0xb) & 0x7f) >> 3)) {
          uVar11 = 2;
          iVar6 = iVar6 - (0x10000 >> (uVar8 & 0xff));
        }
        if (local_44 != 2) {
          if ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 0xd) & 0x7f) >> 3)) {
            uVar11 = 2;
            iVar6 = iVar6 - (0x10000 >> (uVar8 & 0xff));
          }
          if ((local_44 == 4) && ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 0xf) & 0x7f) >> 3))) {
            iVar6 = iVar6 + -0x8000;
            uVar11 = 2;
          }
        }
      }
    }
  }
  else {
LAB_0002ab36:
    iVar5 = 0;
LAB_0002a9c2:
    if (param_1 == 0xb) goto LAB_0002aa6a;
    if (uVar12 <= local_40) {
      local_44 = uVar12;
    }
    if (local_44 == 0) {
LAB_0002ac86:
      uVar11 = 0;
      local_44 = 0;
      iVar6 = 0x7ffffffe;
    }
    else {
      if ((param_4 & 2) != 0) {
        uVar11 = (*(byte *)((int)puVar4 + 9) & 0x7f) >> 3;
        if (uVar11 < (*(byte *)((int)puVar3 + 9) & 0x7f) >> 3) {
          iVar6 = 0x7ffffffe - (0x10000 >> uVar11);
          uVar11 = 2;
        }
        else {
          iVar6 = 0x7ffffffe;
          uVar11 = 0;
        }
        if (local_44 != 1) {
          uVar8 = (*(byte *)((int)puVar4 + 0xb) & 0x7f) >> 3;
          if (uVar8 < (*(byte *)((int)puVar3 + 0xb) & 0x7f) >> 3) {
            uVar11 = 2;
            iVar6 = iVar6 - (0x10000 >> uVar8);
          }
          if (local_44 != 2) {
            uVar8 = (*(byte *)((int)puVar4 + 0xd) & 0x7f) >> 3;
            if (uVar8 < (*(byte *)((int)puVar3 + 0xd) & 0x7f) >> 3) {
              uVar11 = 2;
              iVar6 = iVar6 - (0x10000 >> uVar8);
            }
            if ((local_44 != 3) &&
               (uVar8 = (*(byte *)((int)puVar4 + 0xf) & 0x7f) >> 3,
               uVar8 < (*(byte *)((int)puVar3 + 0xf) & 0x7f) >> 3)) {
              uVar11 = 2;
              iVar6 = iVar6 - (0x10000 >> uVar8);
            }
          }
        }
        goto LAB_0002aa8c;
      }
LAB_0002aa84:
      uVar11 = param_4 & 2;
      iVar6 = 0x7ffffffe;
    }
  }
LAB_0002aa8c:
  if ((param_4 & 1) != 0) {
    uVar8 = (uint)*(byte *)((int)puVar4 + 5);
    if (*(byte *)((int)puVar3 + 5) < uVar8) {
      uVar11 = uVar11 | 1;
      iVar6 = iVar6 - (0x100 << uVar8);
    }
    uVar9 = (uint)*(byte *)((int)puVar4 + 6);
    if (*(byte *)((int)puVar3 + 6) < uVar9) {
      uVar11 = uVar11 | 1;
      iVar6 = iVar6 - (0x100 << uVar9);
    }
    if ((*(byte *)((int)puVar3 + 5) == 0 && *(byte *)((int)puVar3 + 6) == 0) &&
        (uVar9 == 1 && uVar8 == 1)) {
      iVar6 = iVar6 + 0x200;
    }
  }
  if ((param_4 & 4) != 0) {
    switch(iVar5) {
    case 0:
      if (local_2c < 2) goto LAB_0002ab06;
      break;
    case 1:
      if (local_2c == 1) goto LAB_0002ab06;
      break;
    case 2:
      if (local_2c == 2) goto LAB_0002ab06;
      break;
    case 3:
      if (local_2c - 1 < 3) goto LAB_0002ab06;
      break;
    default:
      if (local_2c == 0xffffffff) goto LAB_0002ab06;
    }
    uVar11 = uVar11 | 4;
    uVar8 = (*(byte *)((int)puVar4 + 9) & 0x7f) >> 3;
    uVar9 = (*(byte *)((int)puVar3 + 9) & 0x7f) >> 3;
    if (uVar9 <= uVar8) {
      uVar8 = uVar9;
    }
    iVar6 = iVar6 - ((int)(local_44 << 0x10) >> uVar8);
  }
  if (iVar5 == 1) {
    bVar7 = bVar10 & 1;
  }
  else {
    bVar7 = 0;
  }
  if ((bVar7 != 0) && ((param_4 & 0x20) != 0)) {
    uVar11 = uVar11 | 0x20;
    iVar6 = iVar6 + -0x20000;
  }
LAB_0002ab06:
  if ((((bVar2 & 2) == 0 && (uVar12 - 2 & 0xfd) != 0) &&
      ((bVar1 & 2) != 0 || (local_40 - 2 & 0xfd) == 0)) && ((param_4 & 8) != 0)) {
    uVar11 = uVar11 | 8;
    iVar6 = iVar6 + -0x10000;
  }
  if (((param_1 == 0xb) && (((uint)(param_2 != 0xb) & param_4 >> 4) != 0)) &&
     ((bVar10 != 0 || (((bVar1 & 2) != 0 || (local_40 - 2 & 0xfd) == 0 && ((param_4 & 8) != 0))))))
  {
    uVar11 = uVar11 | 0x10;
    iVar6 = iVar6 + -0x10000;
  }
  *param_3 = uVar11;
  return iVar6;
}
