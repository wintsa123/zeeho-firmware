// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate、FUN_000286d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000221f8
// 地址：0x221f8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000221f8(int param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;

  if (0 < param_5) {
    puVar6 = (undefined4 *)(param_1 + -4);
    iVar5 = 0;
    do {
      if (param_4 == 0 && iVar5 == 0) {
        iVar3 = *param_3 + -0x10;
        if (*param_3 + -0x10 < (int)*param_2) {
          iVar3 = (int)*param_2;
        }
        cVar1 = (char)iVar3;
      }
      else {
        cVar2 = (char)(param_2[iVar5] + -4);
        cVar1 = *param_3 + cVar2;
        if (*param_3 + 8 < param_2[iVar5] + -4) {
          cVar1 = cVar2 * '\x02' + -8;
        }
      }
      uVar4 = UnsignedSaturate((int)cVar1,6);
      UnsignedDoesSaturate((int)cVar1,6);
      *param_3 = (char)uVar4;
      iVar3 = (int)((ulonglong)((longlong)(short)uVar4 * 0x1d1c71) >> 0x10) + 0x82a;
      iVar5 = iVar5 + 1;
      if (0xf7e < iVar3) {
        iVar3 = 0xf7f;
      }
      uVar4 = FUN_000286d0(iVar3);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar4;
    } while (param_5 != iVar5);
  }
  return;
}
