// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000286a0、UnsignedSaturate、UnsignedDoesSaturate、FUN_000286d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000220f8
// 地址：0x220f8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000220f8(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;

  if (0 < param_5) {
    pcVar8 = (char *)(param_1 + -1);
    puVar6 = (undefined4 *)(param_2 + -4);
    pcVar7 = pcVar8 + param_5;
    do {
      puVar6 = puVar6 + 1;
      pcVar9 = pcVar8 + (1 - param_1);
      sVar1 = FUN_000286a0(*puVar6);
      cVar3 = (char)((ulonglong)((longlong)(short)(sVar1 + -0x82a) * 0x8cb) >> 0x10);
      iVar4 = (int)cVar3;
      pcVar8 = pcVar8 + 1;
      *pcVar8 = cVar3;
      if (iVar4 < *param_3) {
        iVar4 = (int)(char)(cVar3 + '\x01');
      }
      iVar5 = UnsignedSaturate(iVar4,6);
      UnsignedDoesSaturate(iVar4,6);
      *pcVar8 = (char)iVar5;
      if (param_4 == 0 && pcVar9 == (char *)0x0) {
        if (*param_3 < 0x44) {
          iVar4 = *param_3 + -4;
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          cVar3 = (char)iVar5;
          sVar1 = (short)iVar5;
        }
        else {
          cVar3 = '?';
          sVar1 = 0x3f;
        }
        *pcVar8 = cVar3;
        *param_3 = cVar3;
      }
      else {
        cVar3 = (char)iVar5 - *param_3;
        iVar4 = (int)cVar3;
        *pcVar8 = cVar3;
        iVar5 = *param_3 + 8;
        if (iVar5 < iVar4) {
          iVar4 = (int)(char)((char)iVar5 + (char)((iVar4 - iVar5) + 1 >> 1));
        }
        if (iVar4 < -4) {
          iVar4 = -4;
        }
        if (0x23 < iVar4) {
          iVar4 = 0x24;
        }
        cVar3 = (char)iVar4;
        *pcVar8 = cVar3;
        if (iVar5 < iVar4) {
          cVar3 = (*param_3 - (char)iVar5) + cVar3 * '\x02';
        }
        else {
          cVar3 = cVar3 + *param_3;
        }
        *param_3 = cVar3;
        *pcVar8 = *pcVar8 + '\x04';
        sVar1 = (short)*param_3;
      }
      iVar5 = (int)((ulonglong)((longlong)sVar1 * 0x1d1c71) >> 0x10) + 0x82a;
      iVar4 = 0xf7f;
      if (iVar5 < 0xf80) {
        iVar4 = iVar5;
      }
      uVar2 = FUN_000286d0(iVar4);
      *puVar6 = uVar2;
    } while (pcVar8 != pcVar7);
  }
  return;
}
