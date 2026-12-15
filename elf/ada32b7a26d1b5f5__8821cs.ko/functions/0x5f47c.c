// 功能：实现 nat25_db_expire：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、__memzero、dbg_rtw_mfree，使用字符串 "nat25_db_expire"，根据条件分支处理，包含循环遍历。
// 名称：nat25_db_expire
// 地址：0x5f47c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void nat25_db_expire(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_28 [2];

  *(int *)(((uint)local_28 & 0xffffe000) + 4) = *(int *)(((uint)local_28 & 0xffffe000) + 4) + 0x200;
  puVar6 = (undefined4 *)(param_1 + 0x47dc);
  do {
    puVar6 = puVar6 + 1;
    piVar5 = (int *)*puVar6;
    while (piVar2 = piVar5, piVar2 != (int *)0x0) {
      piVar5 = (int *)*piVar2;
      if (-1 < (jiffies + -30000) - piVar2[5]) {
        piVar4 = piVar2 + 2;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          if (*(int **)(param_1 + 0x4834) == piVar2) {
            __memzero(param_1 + 0x482a,6);
            __memzero(param_1 + 0x4830,4);
            *(undefined4 *)(param_1 + 0x4834) = 0;
          }
          iVar3 = *piVar2;
          *(int *)piVar2[1] = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = piVar2[1];
          }
          *piVar2 = 0;
          piVar2[1] = 0;
          local_28[0] = 0x2d0;
          dbg_rtw_mfree(piVar2,0x2c,1,"nat25_db_expire");
        }
      }
    }
  } while ((undefined4 *)(param_1 + 0x481c) != puVar6);
  __local_bh_enable_ip(0x5f54c,0x200);
  return;
}
