// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0001f75c、CARRY4、FUN_00019458，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001fc28
// 地址：0x1fc28
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc28(int param_1,uint *param_2,undefined4 *param_3)

{
  FILE *pFVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  __pid_t _Var7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;

  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
    FUN_0001f75c("parts: ----> %s subprobe requested)",*param_3);
  }
  pFVar1 = stderr;
  if (param_2 != (uint *)0x0 && param_1 != 0) {
    uVar2 = param_2[2];
    if (uVar2 != 0 || param_2[3] != 0) {
      if ((*(uint *)(param_1 + 0x30) & 0x10) != 0) {
        return 1;
      }
      uVar8 = param_2[3] << 9 | uVar2 >> 0x17;
      uVar2 = uVar2 * 0x200;
      uVar3 = *(uint *)(param_1 + 8);
      uVar9 = *(uint *)(param_1 + 0xc);
      uVar11 = param_2[1] << 9 | *param_2 >> 0x17;
      uVar10 = *param_2 * 0x200;
      bVar13 = uVar9 <= uVar11;
      if (uVar11 == uVar9) {
        bVar13 = uVar3 <= uVar10;
      }
      if (bVar13) {
        uVar12 = uVar8 + uVar11 + CARRY4(uVar2,uVar10);
        uVar9 = *(int *)(param_1 + 0x14) + uVar9 + CARRY4(*(uint *)(param_1 + 0x10),uVar3);
        bVar13 = uVar12 <= uVar9;
        if (uVar9 == uVar12) {
          bVar13 = uVar2 + uVar10 <= *(uint *)(param_1 + 0x10) + uVar3;
        }
        if (bVar13) {
          uVar14 = FUN_00019458(param_1);
          iVar4 = (int)uVar14;
          if (iVar4 == 0) {
            return 0xfffffff4;
          }
          FUN_0001a240(iVar4,(int)((ulonglong)uVar14 >> 0x20),uVar10,uVar11,uVar2,uVar8);
          uVar5 = FUN_00019838(param_1);
          *(undefined4 *)(iVar4 + 0xa8) = uVar5;
          iVar6 = FUN_0001f8c0(param_1);
          if (iVar6 == 0) {
            *(undefined4 *)(iVar4 + 0xa4) = 0;
            uVar5 = FUN_00019838(param_1);
            uVar5 = FUN_0001f8c8(iVar4,param_3,uVar5);
            *(undefined4 *)(iVar4 + 0xa4) = 0;
          }
          else {
            *(uint **)(iVar6 + 4) = param_2;
            *(int *)(iVar4 + 0xa4) = iVar6;
            uVar5 = FUN_00019838(param_1);
            uVar5 = FUN_0001f8c8(iVar4,param_3,uVar5);
            *(undefined4 *)(iVar4 + 0xa4) = 0;
            *(undefined4 *)(iVar6 + 4) = 0;
          }
          blkid_free_probe(iVar4);
          pFVar1 = stderr;
          if (DAT_0004f5b4 << 0x17 < 0) {
            _Var7 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
            FUN_0001f75c("parts: <---- %s subprobe done (rc=%d)",*param_3,uVar5);
            return uVar5;
          }
          return uVar5;
        }
      }
      if (DAT_0004f5b4 << 0x17 < 0) {
        _Var7 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
        FUN_0001f75c("ERROR: parts: <---- \'%s\' subprobe: overflow detected.",*param_3);
        return 0xffffffe4;
      }
      return 0xffffffe4;
    }
  }
  return 0xffffffea;
}
