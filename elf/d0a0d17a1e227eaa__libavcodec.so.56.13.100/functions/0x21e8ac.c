// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcpy，使用字符串 "too little data for opcode 0xA "，并访问全局量 LAB_0021eac0，根据条件分支处理。
// 名称：FUN_0021e8ac
// 地址：0x21e8ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e8ac(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *__src;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  void *__src_00;
  size_t __n;
  uint local_30;
  uint local_2c [2];

  puVar6 = (uint *)param_1[0x3a];
  iVar4 = param_1[0x3b];
  if ((uint)(iVar4 - (int)puVar6) < 0x10) {
    av_log(*param_1,0x10,"too little data for opcode 0xA\n");
    return 0xbebbb1b7;
  }
  __src = puVar6 + 1;
  local_30 = *puVar6;
  param_1[0x3a] = __src;
  if ((local_30 & 0xffff) >> 8 < (local_30 & 0xff)) {
    uVar9 = iVar4 - (int)__src;
    if ((int)uVar9 < 8) {
      uVar12 = 0;
      uVar13 = 0;
    }
    else {
      __src = puVar6 + 3;
      param_1[0x3a] = __src;
      uVar9 = iVar4 - (int)__src;
      uVar12 = puVar6[1];
      uVar13 = puVar6[2];
    }
    if (3 < uVar9) {
      uVar9 = 4;
    }
    memcpy(local_2c,__src,uVar9);
    iVar4 = 0;
    puVar11 = (undefined1 *)param_1[0x40];
    param_1[0x3a] = (int)__src + uVar9;
    do {
      uVar2 = *(undefined1 *)((int)local_2c + (((uVar12 & 0xf) >> 2) - 4));
      uVar1 = *(undefined1 *)((int)local_2c + ((uVar12 & 3) - 4));
      param_1[0x40] = puVar11 + 1;
      uVar3 = *(undefined1 *)((int)local_2c + (((uVar12 & 0x3f) >> 4) - 4));
      *puVar11 = uVar1;
      puVar11 = (undefined1 *)param_1[0x40];
      uVar1 = *(undefined1 *)((int)local_2c + (((uVar12 & 0xff) >> 6) - 4));
      param_1[0x40] = puVar11 + 1;
      *puVar11 = uVar2;
      puVar11 = (undefined1 *)param_1[0x40];
      param_1[0x40] = puVar11 + 1;
      *puVar11 = uVar3;
      puVar11 = (undefined1 *)param_1[0x40];
      param_1[0x40] = puVar11 + 1;
      *puVar11 = uVar1;
      if ((local_2c[0] >> 8 & 0xff) < (local_2c[0] & 0xff)) {
        if (iVar4 << 0x1f < 0) {
          param_1[0x40] = param_1[0x40] + param_1[0x41];
        }
        if (iVar4 == 7) {
          puVar6 = (uint *)param_1[0x3a];
          puVar11 = (undefined1 *)param_1[0x40];
          local_30 = local_2c[0];
          if (7 < param_1[0x3b] - (int)puVar6) goto LAB_0021eac0;
LAB_0021eb04:
          uVar12 = 0;
          uVar13 = 0;
        }
        else {
LAB_0021ea28:
          if (iVar4 == 0xf) {
            return 0;
          }
          puVar11 = (undefined1 *)param_1[0x40];
          uVar12 = uVar12 >> 8 | uVar13 << 0x18;
          uVar13 = uVar13 >> 8;
        }
      }
      else {
        iVar10 = param_1[0x40] + param_1[0x42] + -4;
        if (iVar4 != 7) {
          param_1[0x40] = iVar10;
          goto LAB_0021ea28;
        }
        local_30 = local_2c[0];
        puVar11 = (undefined1 *)(iVar10 + param_1[0x42] * -8 + 4);
        puVar6 = (uint *)param_1[0x3a];
        param_1[0x40] = puVar11;
        if (param_1[0x3b] - (int)puVar6 < 8) goto LAB_0021eb04;
LAB_0021eac0:
        param_1[0x3a] = puVar6 + 2;
        uVar12 = *puVar6;
        uVar13 = puVar6[1];
      }
      iVar4 = iVar4 + 1;
    } while( true );
  }
  uVar12 = 0;
  puVar11 = (undefined1 *)param_1[0x40];
  uVar9 = 0;
  do {
    if ((uVar12 & 3) == 0) {
      iVar4 = param_1[0x3b];
      if (uVar12 == 0) {
        puVar6 = (uint *)param_1[0x3a];
      }
      else {
        __src_00 = (void *)param_1[0x3a];
        __n = iVar4 - (int)__src_00;
        if (3 < __n) {
          __n = 4;
        }
        memcpy(&local_30,__src_00,__n);
        puVar6 = (uint *)((int)__src_00 + __n);
        param_1[0x3a] = puVar6;
      }
      if (3 < iVar4 - (int)puVar6) {
        param_1[0x3a] = puVar6 + 1;
        uVar9 = *puVar6;
        goto LAB_0021e8fc;
      }
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 0;
      uVar13 = 0;
    }
    else {
LAB_0021e8fc:
      uVar13 = uVar9 & 3;
      uVar5 = (uVar9 & 0xf) >> 2;
      uVar7 = (uVar9 & 0x3f) >> 4;
      uVar8 = (uVar9 & 0xff) >> 6;
      uVar9 = (int)uVar9 >> 8;
    }
    param_1[0x40] = puVar11 + 1;
    uVar1 = *(undefined1 *)((int)local_2c + (uVar5 - 4));
    *puVar11 = *(undefined1 *)((int)local_2c + (uVar13 - 4));
    uVar2 = *(undefined1 *)((int)local_2c + (uVar7 - 4));
    puVar11 = (undefined1 *)param_1[0x40];
    uVar3 = *(undefined1 *)((int)local_2c + (uVar8 - 4));
    param_1[0x40] = puVar11 + 1;
    *puVar11 = uVar1;
    puVar11 = (undefined1 *)param_1[0x40];
    param_1[0x40] = puVar11 + 1;
    *puVar11 = uVar2;
    puVar11 = (undefined1 *)param_1[0x40];
    param_1[0x40] = puVar11 + 1;
    *puVar11 = uVar3;
    puVar11 = (undefined1 *)(param_1[0x40] + param_1[0x42] + -4);
    param_1[0x40] = puVar11;
    if (uVar12 == 7) {
      puVar11 = puVar11 + param_1[0x42] * -8 + 4;
      param_1[0x40] = puVar11;
    }
    else if (uVar12 == 0xf) {
      return 0;
    }
    uVar12 = uVar12 + 1;
  } while( true );
}
