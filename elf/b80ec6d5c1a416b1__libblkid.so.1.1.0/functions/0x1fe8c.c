// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0001f75c、FUN_00019458、blkid_probe_get_partitions，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001fe8c
// 地址：0x1fe8c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001fe8c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  pFVar1 = stderr;
  if ((int)(DAT_0004f5b4 << 0x17) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
    FUN_0001f75c("=> checking if off=%llu size=%llu covered by PT");
  }
  if (((*(uint *)(param_1 + 0x30) & 0x10) == 0) && (iVar11 = FUN_00019458(param_1), iVar11 != 0)) {
    iVar2 = blkid_probe_get_partitions();
    if ((iVar2 != 0) && (iVar3 = blkid_partlist_numof_partitions(), pFVar1 = stderr, 0 < iVar3)) {
      uVar7 = *(uint *)(param_1 + 0x14) >> 9;
      puVar10 = *(uint **)(iVar2 + 0x10);
      iVar13 = 0;
      while( true ) {
        uVar12 = puVar10[1] + puVar10[3] + (uint)CARRY4(*puVar10,puVar10[2]);
        bVar14 = uVar12 <= uVar7;
        if (uVar7 == uVar12) {
          bVar14 = *puVar10 + puVar10[2] <=
                   (*(uint *)(param_1 + 0x10) >> 9 | *(uint *)(param_1 + 0x14) << 0x17);
        }
        if (!bVar14) {
          if ((int)(DAT_0004f5b4 << 0x17) < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
            FUN_0001f75c("partition #%d overflows device (off=%lld size=%lld)",puVar10[0x12],
                         *puVar10,puVar10[1],puVar10[2],puVar10[3]);
          }
          goto LAB_0001feb4;
        }
        puVar10 = puVar10 + 0x3e;
        if (iVar3 == iVar13 + 1) break;
        iVar13 = iVar13 + 1;
      }
      puVar10 = *(uint **)(iVar2 + 0x10) + 2;
      uVar7 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
      uVar12 = uVar7 >> 9;
      iVar2 = 0;
      do {
        uVar6 = puVar10[-2];
        uVar8 = puVar10[-1];
        bVar14 = uVar8 <= param_4 >> 9;
        if (param_4 >> 9 == uVar8) {
          bVar14 = uVar6 <= (param_3 >> 9 | param_4 << 0x17);
        }
        if (bVar14) {
          uVar8 = puVar10[1] + uVar8 + (uint)CARRY4(*puVar10,uVar6);
          bVar14 = uVar12 <= uVar8;
          if (uVar8 == uVar12) {
            bVar14 = (param_3 + param_5 >> 9 | uVar7 * 0x800000) <= *puVar10 + uVar6;
          }
          if (bVar14) {
            blkid_free_probe(iVar11);
            pFVar1 = stderr;
            if (-1 < (int)(DAT_0004f5b4 << 0x17)) {
              return 1;
            }
            uVar9 = 1;
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
            puVar5 = &DAT_00039828;
            goto LAB_0001ffce;
          }
        }
        bVar14 = iVar13 != iVar2;
        puVar10 = puVar10 + 0x3e;
        iVar2 = iVar2 + 1;
      } while (bVar14);
    }
  }
  else {
    iVar11 = 0;
  }
LAB_0001feb4:
  blkid_free_probe(iVar11);
  pFVar1 = stderr;
  if ((DAT_0004f5b4 & 0x100) == 0) {
    return 0;
  }
  uVar9 = 0;
  _Var4 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","LOWPROBE");
  puVar5 = &DAT_00039824;
LAB_0001ffce:
  FUN_0001f75c("<= %s covered by PT",puVar5);
  return uVar9;
}
