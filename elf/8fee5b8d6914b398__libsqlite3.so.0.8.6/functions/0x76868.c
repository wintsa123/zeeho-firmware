// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc、NAN、FUN_000767e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076868
// 地址：0x76868
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

double * FUN_00076868(int param_1,undefined1 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  char cVar7;
  double in_d0;
  double dVar8;

  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 < *(int *)(param_1 + 0x14)) {
    iVar3 = *(int *)(param_1 + 0x20);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14) + 4;
    iVar3 = sqlite3_realloc(*(undefined4 *)(param_1 + 0x20),iVar5 * 0x30);
    if (iVar3 == 0) {
      return (double *)0x0;
    }
    iVar2 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x20) = iVar3;
    *(int *)(param_1 + 0x14) = iVar5 * 2;
  }
  pdVar4 = (double *)(iVar2 * 0x18 + iVar3);
  *(int *)(param_1 + 0x18) = iVar2 + 1;
  *pdVar4 = in_d0;
  *(undefined1 *)(pdVar4 + 2) = param_2;
  if (0 < iVar2) {
    while( true ) {
      iVar2 = iVar2 + -1 >> 1;
      pdVar6 = (double *)(iVar2 * 0x18 + *(int *)(param_1 + 0x20));
      dVar8 = *pdVar6;
      bVar1 = (byte)(((uint)(dVar8 == in_d0) << 0x1e) >> 0x18);
      cVar7 = -((char)((byte)(((uint)(dVar8 < in_d0) << 0x1f) >> 0x18) | bVar1) >> 7);
      if ((((bool)(bVar1 >> 6) || (bool)cVar7 != (NAN(dVar8) || NAN(in_d0))) &&
          ((cVar7 != '\0' || (*(byte *)(pdVar6 + 2) <= *(byte *)(pdVar4 + 2))))) ||
         (FUN_000767e4(param_1,iVar2), pdVar4 = pdVar6, iVar2 == 0)) break;
      in_d0 = *pdVar6;
    }
  }
  return pdVar4;
}
