// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_match_ext，操作全局量 DAT_000bfe5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070ee4
// 地址：0x70ee4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00070ee4(undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  pcVar1 = (char *)param_1[1];
  if ((((*pcVar1 == 'N') && (pcVar1[1] == 'S')) && (pcVar1[2] == 'V')) &&
     (pcVar1[3] == 's' || pcVar1[3] == 'f')) {
    uVar5 = 100;
  }
  else {
    iVar3 = param_1[2];
    if (iVar3 < 5) {
      uVar5 = 0;
    }
    else {
      piVar4 = (int *)(pcVar1 + 1);
      uVar5 = 0;
      do {
        if (*piVar4 == 0x7356534e) {
          uVar5 = 0x14;
          pcVar2 = (char *)((int)piVar4 +
                           (((uint)*(byte *)(piVar4 + 5) << 8 |
                             (uint)*(byte *)((int)piVar4 + 0x15) << 0x10 |
                            (uint)*(byte *)((int)piVar4 + 0x13)) >> 4) +
                           ((uint)*(ushort *)((int)piVar4 + 0x16) - (int)pcVar1) + 0x18);
          if (((int)pcVar2 < iVar3 + -1) && (*(short *)(pcVar1 + (int)pcVar2) == -0x4111)) {
            return 0x50;
          }
        }
        piVar4 = (int *)((int)piVar4 + 1);
      } while ((int *)(pcVar1 + iVar3 + -3) != piVar4);
    }
    iVar3 = av_match_ext(*param_1,&DAT_000bfe5c);
    if (iVar3 != 0) {
      uVar5 = 0x32;
    }
  }
  return uVar5;
}
