// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000a8b30、FUN_00099df8、FUN_00061668，操作全局量 DAT_000bc450，根据条件分支处理，包含循环遍历。
// 名称：FUN_000621e4
// 地址：0x621e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00062730) */

undefined4
FUN_000621e4(uint *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;

  FUN_000a8b30(param_2,0xc0);
  *(char *)(param_2 + 0xa5) = (char)param_6;
  *(char *)(param_2 + 0xa4) = (char)param_5;
  uVar2 = param_1[1];
  uVar5 = 3 - uVar2;
  if ((int)uVar5 < 1) {
    uVar5 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar5 & 0xff);
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  uVar2 = uVar2 - 3;
  param_1[1] = uVar2;
  bVar7 = (&DAT_000bc450)[(uVar5 >> (uVar2 & 0xff) | uVar6) & 7];
  *(uint *)(param_2 + 0xc) = (uint)bVar7;
  if (bVar7 == 0) {
    return 0xfffffc2a;
  }
  if (param_4 == 0x2a) {
    uVar6 = 3 - uVar2;
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      if (uVar6 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 << (uVar6 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar2 = uVar2 - 3;
    param_1[1] = uVar2;
    uVar8 = 2 - uVar2;
    *(uint *)(param_2 + 0x20) = (uVar5 >> (uVar2 & 0xff) | uVar6) & 7;
    if ((int)uVar8 < 1) {
      uVar6 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 << (uVar8 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar2 = uVar2 - 2;
    param_1[1] = uVar2;
    uVar8 = uVar5 >> (uVar2 & 0xff) | uVar6;
    uVar9 = 2 - uVar2;
    if ((int)uVar9 < 1) {
      uVar6 = 0;
    }
    *(uint *)(param_2 + 0x24) = uVar8 & 3;
    if (0 < (int)uVar9) {
      if (uVar9 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 << (uVar9 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar2 - 2;
    uVar2 = (uVar5 >> (uVar2 - 2 & 0xff) | uVar6) & 3;
    *(uint *)(param_2 + 0x28) = uVar2;
    if (2 < uVar2) {
      return 0xfffffc2a;
    }
    *(undefined1 *)(param_2 + 0xa7) = 0;
  }
  else {
    if (param_4 != 0x93) {
      return 0xfffffc1f;
    }
    uVar6 = 3 - uVar2;
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    else {
      if (uVar6 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 << (uVar6 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar2 = uVar2 - 3;
    param_1[1] = uVar2;
    uVar8 = 1 - uVar2;
    *(uint *)(param_2 + 0x20) = (uVar5 >> (uVar2 & 0xff) | uVar6) & 7;
    if ((int)uVar8 < 1) {
      uVar6 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 << (uVar8 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar2 - 1;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined1 *)(param_2 + 0xa7) = 0;
    *(uint *)(param_2 + 0x24) = ((uVar6 | uVar5 >> (uVar2 - 1 & 0xff)) & 1) * 3;
  }
  if (param_6 == 4) {
    uVar3 = 0x40;
  }
  else {
    uVar3 = 0x20;
  }
  *(undefined4 *)(param_2 + 8) = uVar3;
  uVar2 = param_1[1];
  uVar5 = 1 - uVar2;
  if ((int)uVar5 < 1) {
    uVar5 = *param_1;
    bVar7 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      bVar7 = 0;
    }
    else {
      bVar7 = (byte)(*param_1 << (uVar5 & 0xff));
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  param_1[1] = uVar2 - 1;
  *(byte *)(param_2 + 0xa6) = ((byte)(uVar5 >> (uVar2 - 1 & 0xff)) | bVar7) & 1;
  uVar2 = param_1[1];
  uVar5 = 1 - uVar2;
  if ((int)uVar5 < 1) {
    uVar5 = *param_1;
    bVar7 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      bVar7 = 0;
    }
    else {
      bVar7 = (byte)(*param_1 << (uVar5 & 0xff));
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  param_1[1] = uVar2 - 1;
  *(byte *)(param_2 + 0xa9) = ((byte)(uVar5 >> (uVar2 - 1 & 0xff)) | bVar7) & 1;
  uVar2 = param_1[1];
  uVar5 = 1 - uVar2;
  if ((int)uVar5 < 1) {
    uVar5 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar5 & 0xff);
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  param_1[1] = uVar2 - 1;
  uVar2 = (uVar5 >> (uVar2 - 1 & 0xff) | uVar6) & 1;
  *(char *)(param_2 + 0xaa) = (char)uVar2;
  if (uVar2 == 0) {
    *(undefined4 *)(param_2 + 0xac) = 0;
  }
  else {
    uVar2 = param_1[1];
    uVar5 = 5 - uVar2;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar6 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar2 - 5;
    uVar2 = (uVar5 >> (uVar2 - 5 & 0xff) | uVar6) & 0x1f;
    *(uint *)(param_2 + 0xac) = uVar2;
    if (0x1c < uVar2) {
      return 0xfffffc2a;
    }
  }
  if (param_5 < 2) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x1c) = 1;
    *(undefined4 *)(param_2 + 0x50) = 1;
    uVar2 = param_1[1];
    iVar4 = *(int *)(param_2 + 0xc);
    uVar5 = 5 - uVar2;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar6 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar2 - 5;
    uVar2 = (uVar5 >> (uVar2 - 5 & 0xff) | uVar6) & 0x1f;
    *(uint *)(param_2 + 0x54) = uVar2;
    if (iVar4 < (int)uVar2) {
      return 0xfffffc2a;
    }
    if ((int)uVar2 < (int)*(uint *)(param_2 + 0xac)) {
      uVar2 = *(uint *)(param_2 + 0xac);
    }
    *(uint *)(param_2 + 0xac) = uVar2;
    uVar2 = param_1[1];
    uVar5 = 1 - uVar2;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      bVar7 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        bVar7 = 0;
      }
      else {
        bVar7 = (byte)(*param_1 << (uVar5 & 0xff));
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar2 - 1;
    *(byte *)(param_2 + 0xa8) = ((byte)(uVar5 >> (uVar2 - 1 & 0xff)) | bVar7) & 1;
    if (*(char *)(param_2 + 0xa9) != '\0') {
      *(undefined1 *)(param_2 + 0xa9) = 3;
    }
  }
  if (*(int *)(param_2 + 0x24) == 2 && param_4 == 0x2a) {
    uVar2 = param_1[1];
    uVar5 = 1 - uVar2;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar6 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar6 = 0;
      }
      else {
        uVar6 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar2 - 1;
    *(undefined4 *)(param_2 + 4) = param_3;
    *(uint *)(param_2 + 0x9c) = (uVar5 >> (uVar2 - 1 & 0xff) | uVar6) & 1;
    *(undefined4 *)(param_2 + 0x10) = 7;
    *(undefined4 *)(param_2 + 0x34) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 1;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x30) = 2;
  }
  else {
    *(undefined4 *)(param_2 + 4) = param_3;
    *(undefined4 *)(param_2 + 0x10) = 7;
    *(undefined4 *)(param_2 + 0x34) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 1;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x30) = 2;
  }
  iVar4 = 0;
  puVar1 = (undefined4 *)(param_2 + 0x38);
  do {
    iVar4 = iVar4 + 1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (iVar4 < 1);
  if (param_4 == 0x93) {
    param_4 = 0x2a;
  }
  *(int *)(param_2 + 0xa0) = param_4;
  FUN_00061668(param_2);
  return 0;
}
