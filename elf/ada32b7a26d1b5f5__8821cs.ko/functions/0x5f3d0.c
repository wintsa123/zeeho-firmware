// 功能：实现 nat25_db_cleanup：清理、释放相关资源或注销对象；调用 __memzero、dbg_rtw_mfree、__local_bh_enable_ip，使用字符串 "nat25_db_cleanup"，根据条件分支处理，包含循环遍历。
// 名称：nat25_db_cleanup
// 地址：0x5f3d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void nat25_db_cleanup(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_30 [3];

  *(int *)(((uint)local_30 & 0xffffe000) + 4) = *(int *)(((uint)local_30 & 0xffffe000) + 4) + 0x200;
  puVar4 = (undefined4 *)(param_1 + 0x47dc);
  do {
    puVar4 = puVar4 + 1;
    if ((int *)*puVar4 != (int *)0x0) {
      piVar2 = (int *)*puVar4;
      do {
        piVar3 = (int *)*piVar2;
        if (*(int **)(param_1 + 0x4834) == piVar2) {
          __memzero(param_1 + 0x482a,6);
          __memzero(param_1 + 0x4830,4);
          *(undefined4 *)(param_1 + 0x4834) = 0;
        }
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = piVar2[1];
        }
        *piVar2 = 0;
        piVar2[1] = 0;
        local_30[0] = 0x27b;
        dbg_rtw_mfree(piVar2,0x2c,1,"nat25_db_cleanup");
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
    }
  } while (puVar4 != (undefined4 *)(param_1 + 0x481c));
  __local_bh_enable_ip(0x5f464,0x200);
  return;
}
