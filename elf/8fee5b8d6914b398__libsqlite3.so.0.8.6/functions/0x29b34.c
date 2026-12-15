// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、sqlite3_realloc、sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029b34
// 地址：0x29b34
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00029b34(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;

  piVar6 = (int *)*param_1;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)sqlite3_malloc(0x8c);
    if (piVar6 == (int *)0x0) {
      return 7;
    }
    pbVar7 = (byte *)(piVar6 + 10);
    piVar6[2] = 100;
    *piVar6 = 0;
    piVar6[1] = (int)pbVar7;
  }
  else {
    iVar2 = *piVar6;
    if (iVar2 + 10 < piVar6[2]) {
      pbVar7 = (byte *)(piVar6[1] + iVar2);
    }
    else {
      iVar5 = piVar6[2] * 2;
      piVar6 = (int *)sqlite3_realloc(piVar6,iVar5 + 0x28,iVar2,param_4,param_4);
      if (piVar6 == (int *)0x0) {
        sqlite3_free(*param_1);
        *param_1 = 0;
        return 7;
      }
      piVar6[2] = iVar5;
      pbVar7 = (byte *)((int)(piVar6 + 10) + *piVar6);
      piVar6[1] = (int)(piVar6 + 10);
    }
  }
  pbVar4 = pbVar7;
  do {
    pbVar3 = pbVar4;
    bVar1 = (byte)param_3;
    param_3 = param_3 >> 7 | param_4 << 0x19;
    param_4 = param_4 >> 7;
    pbVar4 = pbVar3 + 1;
    *pbVar3 = bVar1 | 0x80;
  } while (param_3 != 0 || param_4 != 0);
  *pbVar3 = bVar1 & 0x7f;
  iVar2 = *piVar6;
  *piVar6 = (int)(pbVar4 + (iVar2 - (int)pbVar7));
  (pbVar4 + (iVar2 - (int)pbVar7))[piVar6[1]] = 0;
  *param_1 = piVar6;
  return 0;
}
