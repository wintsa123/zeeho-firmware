// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 LAB_002e25e0、LAB_002e25c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_002e2540
// 地址：0x2e2540
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e2540(undefined4 *param_1,byte *param_2,byte *param_3)

{
  short sVar1;
  int iVar2;
  void *pvVar3;
  byte bVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;

  iVar2 = __stack_chk_guard;
  psVar8 = (short *)*param_1;
  if (psVar8 == (short *)0x0) {
    pvVar3 = (void *)CsrPmemAlloc(0x1f);
    pvVar3 = memset(pvVar3,0,0x1f);
    *param_1 = pvVar3;
    *param_2 = 0;
    psVar8 = (short *)*param_1;
    uVar10 = (int)(*param_3 - 1) / 2;
    if (uVar10 == 0) {
      bVar4 = 0;
      goto LAB_002e25e0;
    }
    uVar9 = 1;
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)(*param_2 >> 1);
    uVar10 = (int)(*param_3 - 1) / 2;
    if ((uVar10 == 0) || (uVar9 = uVar5 + 1, 0xf < uVar9)) {
      bVar4 = (*param_2 >> 1) << 1;
      goto LAB_002e25e0;
    }
  }
  uVar7 = 0;
  pbVar11 = param_3 + 2;
  do {
    if (1 < CONCAT11(pbVar11[1],(param_3 + 2)[uVar7 * 2]) - 0x1800) {
      sVar1 = *(short *)pbVar11;
      if (uVar5 == 0) {
LAB_002e25c2:
        psVar8[uVar5] = sVar1;
        uVar5 = uVar9;
      }
      else if (*psVar8 != sVar1) {
        psVar6 = psVar8;
        do {
          psVar6 = psVar6 + 1;
          if (psVar6 == psVar8 + uVar5) goto LAB_002e25c2;
        } while (*psVar6 != sVar1);
      }
    }
    uVar7 = uVar7 + 1;
    if (uVar10 <= uVar7) break;
    uVar9 = uVar5 + 1;
    pbVar11 = pbVar11 + 2;
  } while (uVar9 < 0x10);
  bVar4 = (byte)((uVar5 & 0x7f) << 1);
LAB_002e25e0:
  *param_2 = bVar4;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
