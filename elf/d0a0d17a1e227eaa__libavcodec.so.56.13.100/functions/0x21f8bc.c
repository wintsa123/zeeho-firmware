// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "too little data for opcode 0x7 "，并访问全局量 LAB_0021fca8，根据条件分支处理。
// 名称：FUN_0021f8bc
// 地址：0x21f8bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f8bc(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  ushort *puVar8;
  byte bVar9;
  int iVar10;
  byte bVar11;
  byte local_2c [8];

  puVar4 = (ushort *)param_1[0x3a];
  iVar10 = param_1[0x3b];
  uVar7 = iVar10 - (int)puVar4;
  if (uVar7 < 4) {
    av_log(*param_1,0x10,"too little data for opcode 0x7\n");
    return 0xbebbb1b7;
  }
  if ((int)uVar7 < 1) {
    bVar11 = 0;
    local_2c[0] = 0;
    local_2c[1] = 0;
  }
  else {
    puVar8 = (ushort *)((int)puVar4 + 1);
    param_1[0x3a] = puVar8;
    uVar7 = iVar10 - (int)puVar8;
    bVar11 = (byte)*puVar4;
    if ((int)uVar7 < 1) {
      local_2c[1] = 0;
      puVar4 = puVar8;
    }
    else {
      puVar8 = puVar4 + 1;
      param_1[0x3a] = puVar8;
      local_2c[1] = *(byte *)((int)puVar4 + 1);
      uVar7 = iVar10 - (int)puVar8;
      puVar4 = puVar8;
    }
    local_2c[0] = bVar11;
    if (local_2c[1] < bVar11) {
      if ((int)uVar7 < 2) {
        uVar7 = 0;
        bVar9 = bVar11;
        bVar3 = bVar11;
        bVar6 = bVar11;
      }
      else {
        param_1[0x3a] = puVar4 + 1;
        uVar7 = (uint)*puVar4;
        bVar11 = local_2c[uVar7 & 1];
        bVar9 = local_2c[-((int)(uVar7 << 0x1e) >> 0x1f)];
        bVar3 = local_2c[-((int)(uVar7 << 0x1d) >> 0x1f)];
        bVar6 = local_2c[-((int)(uVar7 << 0x1c) >> 0x1f)];
      }
      *(byte *)(param_1[0x42] + param_1[0x40] + 1) = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42]) = bVar11;
      *(byte *)(param_1[0x40] + 1) = bVar11;
      *(byte *)param_1[0x40] = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42] + 3) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 2) = bVar9;
      *(byte *)(param_1[0x40] + 3) = bVar9;
      *(byte *)(param_1[0x40] + 2) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 5) = bVar3;
      *(byte *)(param_1[0x40] + param_1[0x42] + 4) = bVar3;
      *(byte *)(param_1[0x40] + 5) = bVar3;
      *(byte *)(param_1[0x40] + 4) = bVar3;
      *(byte *)(param_1[0x40] + param_1[0x42] + 7) = bVar6;
      bVar11 = local_2c[-((int)(uVar7 << 0x1b) >> 0x1f)];
      bVar9 = local_2c[-((int)(uVar7 << 0x1a) >> 0x1f)];
      bVar3 = local_2c[-((int)(uVar7 << 0x19) >> 0x1f)];
      *(byte *)(param_1[0x40] + param_1[0x42] + 6) = bVar6;
      bVar1 = local_2c[-((int)(uVar7 << 0x18) >> 0x1f)];
      *(byte *)(param_1[0x40] + 7) = bVar6;
      *(byte *)(param_1[0x40] + 6) = bVar6;
      iVar10 = param_1[0x40] + param_1[0x42] * 2;
      param_1[0x40] = iVar10;
      *(byte *)(iVar10 + param_1[0x42] + 1) = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42]) = bVar11;
      *(byte *)(param_1[0x40] + 1) = bVar11;
      *(byte *)param_1[0x40] = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42] + 3) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 2) = bVar9;
      *(byte *)(param_1[0x40] + 3) = bVar9;
      *(byte *)(param_1[0x40] + 2) = bVar9;
      bVar11 = local_2c[-((int)(uVar7 << 0x17) >> 0x1f)];
      bVar9 = local_2c[-((int)(uVar7 << 0x15) >> 0x1f)];
      bVar6 = local_2c[-((int)(uVar7 << 0x16) >> 0x1f)];
      *(byte *)(param_1[0x40] + param_1[0x42] + 5) = bVar3;
      bVar2 = local_2c[-((int)(uVar7 << 0x14) >> 0x1f)];
      *(byte *)(param_1[0x40] + param_1[0x42] + 4) = bVar3;
      *(byte *)(param_1[0x40] + 5) = bVar3;
      *(byte *)(param_1[0x40] + 4) = bVar3;
      *(byte *)(param_1[0x40] + param_1[0x42] + 7) = bVar1;
      *(byte *)(param_1[0x40] + param_1[0x42] + 6) = bVar1;
      *(byte *)(param_1[0x40] + 7) = bVar1;
      *(byte *)(param_1[0x40] + 6) = bVar1;
      iVar10 = param_1[0x40] + param_1[0x42] * 2;
      param_1[0x40] = iVar10;
      *(byte *)(iVar10 + param_1[0x42] + 1) = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42]) = bVar11;
      *(byte *)(param_1[0x40] + 1) = bVar11;
      *(byte *)param_1[0x40] = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42] + 3) = bVar6;
      *(byte *)(param_1[0x40] + param_1[0x42] + 2) = bVar6;
      *(byte *)(param_1[0x40] + 3) = bVar6;
      *(byte *)(param_1[0x40] + 2) = bVar6;
      *(byte *)(param_1[0x40] + param_1[0x42] + 5) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 4) = bVar9;
      *(byte *)(param_1[0x40] + 5) = bVar9;
      *(byte *)(param_1[0x40] + 4) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 7) = bVar2;
      *(byte *)(param_1[0x40] + param_1[0x42] + 6) = bVar2;
      *(byte *)(param_1[0x40] + 7) = bVar2;
      *(byte *)(param_1[0x40] + 6) = bVar2;
      bVar11 = local_2c[-((int)(uVar7 << 0x13) >> 0x1f)];
      iVar10 = param_1[0x40] + param_1[0x42] * 2;
      param_1[0x40] = iVar10;
      bVar9 = local_2c[-((int)(uVar7 << 0x12) >> 0x1f)];
      bVar3 = local_2c[-((int)(uVar7 << 0x11) >> 0x1f)];
      *(byte *)(iVar10 + param_1[0x42] + 1) = bVar11;
      bVar6 = local_2c[uVar7 >> 0xf];
      *(byte *)(param_1[0x40] + param_1[0x42]) = bVar11;
      *(byte *)(param_1[0x40] + 1) = bVar11;
      *(byte *)param_1[0x40] = bVar11;
      *(byte *)(param_1[0x40] + param_1[0x42] + 3) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 2) = bVar9;
      *(byte *)(param_1[0x40] + 3) = bVar9;
      *(byte *)(param_1[0x40] + 2) = bVar9;
      *(byte *)(param_1[0x40] + param_1[0x42] + 5) = bVar3;
      *(byte *)(param_1[0x40] + param_1[0x42] + 4) = bVar3;
      *(byte *)(param_1[0x40] + 5) = bVar3;
      *(byte *)(param_1[0x40] + 4) = bVar3;
      *(byte *)(param_1[0x40] + param_1[0x42] + 7) = bVar6;
      *(byte *)(param_1[0x40] + param_1[0x42] + 6) = bVar6;
      *(byte *)(param_1[0x40] + 7) = bVar6;
      *(byte *)(param_1[0x40] + 6) = bVar6;
      param_1[0x40] = param_1[0x40] + param_1[0x42] * 2;
      return 0;
    }
  }
  pbVar5 = (byte *)param_1[0x40];
  iVar10 = 8;
  if ((int)uVar7 < 1) goto LAB_0021fca8;
  do {
    param_1[0x3a] = (byte *)((int)puVar4 + 1);
    uVar7 = (byte)*puVar4 | 0x100;
    bVar9 = local_2c[(byte)*puVar4 & 1];
    while( true ) {
      while( true ) {
        uVar7 = uVar7 >> 1;
        param_1[0x40] = pbVar5 + 1;
        *pbVar5 = bVar9;
        if (uVar7 == 1) break;
        bVar9 = local_2c[uVar7 & 1];
        pbVar5 = (byte *)param_1[0x40];
      }
      iVar10 = iVar10 + -1;
      pbVar5 = (byte *)(param_1[0x40] + param_1[0x41]);
      param_1[0x40] = pbVar5;
      if (iVar10 == 0) {
        return 0;
      }
      puVar4 = (ushort *)param_1[0x3a];
      if (0 < param_1[0x3b] - (int)puVar4) break;
LAB_0021fca8:
      uVar7 = 0x100;
      bVar9 = bVar11;
    }
  } while( true );
}
