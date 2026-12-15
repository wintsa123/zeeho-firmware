// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003be4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e33c
// 地址：0x2e33c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002e33c(undefined2 *param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  sVar1 = *(short *)(&DAT_0003be4c + ((param_4 >> 2) + -4) * 2);
  lVar2 = (longlong)(int)sVar1 * (longlong)-sVar1;
  if (param_3 == 1) {
    iVar5 = (int)sVar1 + (param_4 >> 3);
    iVar6 = 0;
  }
  else {
    iVar6 = 0x10000;
    iVar5 = ((int)((ulonglong)lVar2 >> 0x10) >> 1) + 0x10000 + (param_4 >> 4);
  }
  if (0 < param_4) {
    sVar1 = (short)((ulonglong)lVar2 >> 0x10);
    psVar3 = param_2;
    do {
      iVar7 = iVar6 + iVar5;
      iVar6 = (((int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) + iVar5 * 2) - iVar6)
              + 1;
      psVar4 = psVar3 + 4;
      if (0xffff < iVar6) {
        iVar6 = 0x10000;
      }
      *param_1 = (short)((ulonglong)((longlong)(iVar7 >> 1) * (longlong)*psVar3) >> 0x10);
      iVar7 = ((int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10) + iVar6 * 2) - iVar5;
      param_1[1] = (short)((ulonglong)((longlong)iVar5 * (longlong)psVar3[1]) >> 0x10);
      if (0xffff < iVar7) {
        iVar7 = 0x10000;
      }
      param_1[2] = (short)((ulonglong)((longlong)(iVar6 + iVar5 >> 1) * (longlong)psVar3[2]) >> 0x10
                          );
      param_1[3] = (short)((ulonglong)((longlong)iVar6 * (longlong)psVar3[3]) >> 0x10);
      param_1 = param_1 + 4;
      psVar3 = psVar4;
      iVar5 = iVar7;
    } while (psVar4 != param_2 + (param_4 - 1U & 0xfffffffc) + 4);
  }
  return;
}
