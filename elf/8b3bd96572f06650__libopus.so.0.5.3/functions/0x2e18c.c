// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、LZCOUNT，操作全局量 LAB_0002e2a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e18c
// 地址：0x2e18c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002e18c(int param_1,int *param_2,short *param_3,short param_4,int param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int local_f4 [17];
  uint local_b0 [35];

  memset(local_f4,0,0x44);
  memset(local_b0,0,0x88);
  if (param_5 < 1) {
    local_b0[0] = 0;
    local_b0[1] = 0;
  }
  else {
    psVar11 = param_3;
    do {
      psVar12 = psVar11 + 1;
      iVar8 = (int)*psVar11 << 0xe;
      if (0 < param_6) {
        piVar4 = local_f4;
        puVar7 = local_b0;
        do {
          iVar3 = *piVar4;
          puVar5 = puVar7 + 4;
          *piVar4 = iVar8;
          iVar10 = piVar4[1];
          iVar3 = (int)((uint6)((int6)(iVar10 - iVar8) * (int6)param_4 + (int6)iVar3 * 0x10000) >>
                       0x10);
          lVar1 = (longlong)iVar8;
          piVar4[1] = iVar3;
          iVar8 = (int)((uint6)((int6)(piVar4[2] - iVar3) * (int6)param_4 + (int6)iVar10 * 0x10000)
                       >> 0x10);
          *(longlong *)puVar7 = (lVar1 * local_f4[0] >> 0x12) + *(longlong *)puVar7;
          *(longlong *)(puVar7 + 2) =
               ((longlong)local_f4[0] * (longlong)iVar3 >> 0x12) + *(longlong *)(puVar7 + 2);
          piVar4 = piVar4 + 2;
          puVar7 = puVar5;
        } while (puVar5 != local_b0 + (param_6 - 1U >> 1) * 4 + 4);
      }
      local_f4[param_6] = iVar8;
      *(longlong *)(local_b0 + param_6 * 2) =
           ((longlong)iVar8 * (longlong)local_f4[0] >> 0x12) +
           CONCAT44(local_b0[param_6 * 2 + 1],local_b0[param_6 * 2]);
      psVar11 = psVar12;
    } while (param_3 + param_5 != psVar12);
    if (local_b0[1] != 0) {
      uVar6 = LZCOUNT(local_b0[1]);
      goto LAB_0002e2a2;
    }
  }
  uVar6 = LZCOUNT(local_b0[0]) + 0x20;
LAB_0002e2a2:
  uVar2 = uVar6 - 0x23;
  if ((int)uVar2 < -0x16) {
    uVar2 = 0xffffffea;
  }
  if (0x13 < (int)uVar2) {
    uVar2 = 0x14;
  }
  *param_2 = -10 - uVar2;
  if (uVar6 < 0x23) {
    if (-1 < param_6) {
      puVar7 = (uint *)(param_1 + -4);
      puVar5 = local_b0;
      while( true ) {
        puVar5 = puVar5 + 2;
        uVar9 = -uVar2 - 0x20;
        uVar6 = local_b0[0] >> (-uVar2 & 0xff) | local_b0[1] << (uVar2 + 0x20 & 0xff);
        if (-1 < (int)uVar9) {
          uVar6 = uVar6 | (int)local_b0[1] >> (uVar9 & 0xff);
        }
        puVar7 = puVar7 + 1;
        *puVar7 = uVar6;
        if ((uint *)(param_1 + param_6 * 4) == puVar7) break;
        local_b0[0] = *puVar5;
        local_b0[1] = puVar5[1];
      }
      return;
    }
  }
  else if (-1 < param_6) {
    puVar7 = local_b0;
    piVar4 = (int *)(param_1 + -4);
    while( true ) {
      puVar7 = puVar7 + 2;
      piVar4 = piVar4 + 1;
      *piVar4 = local_b0[0] << (uVar2 & 0xff);
      if ((int *)(param_1 + param_6 * 4) == piVar4) break;
      local_b0[0] = *puVar7;
    }
  }
  return;
}
