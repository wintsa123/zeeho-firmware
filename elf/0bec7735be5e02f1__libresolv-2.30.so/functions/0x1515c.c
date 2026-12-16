// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001515c
// 地址：0x1515c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001515c(int param_1,short *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;

  if (*param_2 == 2) {
    piVar1 = (int *)(param_1 + 0xc);
    if (0 < *piVar1) {
      iVar4 = param_1 + 0x1e4;
      iVar6 = 0;
      do {
        if ((*(short *)(param_1 + 0x10) != 0) ||
           (psVar5 = *(short **)(iVar4 + iVar6 * 4), psVar5 == (short *)0x0)) {
          psVar5 = (short *)(param_1 + 0x10);
        }
        iVar6 = iVar6 + 1;
        param_1 = param_1 + 0x10;
        if (((*psVar5 == 2) && (psVar5[1] == param_2[1])) &&
           (*(int *)(psVar5 + 2) == 0 || *(int *)(psVar5 + 2) == *(int *)(param_2 + 2))) {
          return 1;
        }
      } while (iVar6 != *piVar1);
    }
  }
  else if ((*param_2 == 10) && (iVar6 = *(int *)(param_1 + 0xc), 0 < iVar6)) {
    iVar4 = 0;
    iVar7 = param_1 + 0x1e4;
    do {
      if ((*(short *)(param_1 + 0x10) == 0) &&
         (psVar5 = *(short **)(iVar7 + iVar4 * 4), psVar5 != (short *)0x0)) {
        sVar2 = *psVar5;
      }
      else {
        sVar2 = *(short *)(param_1 + 0x10);
        psVar5 = (short *)(param_1 + 0x10);
      }
      if ((sVar2 == 10) && (psVar5[1] == param_2[1])) {
        iVar3 = memcmp(psVar5 + 4,&in6addr_any,0x10);
        if ((iVar3 == 0) || (iVar3 = memcmp(psVar5 + 4,param_2 + 4,0x10), iVar3 == 0)) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 0x10;
    } while (iVar4 != iVar6);
  }
  return 0;
}
