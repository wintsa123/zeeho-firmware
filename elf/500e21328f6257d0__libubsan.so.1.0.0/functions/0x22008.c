// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022578、getrusage、FUN_000204d8、FUN_000204b4、FUN_000212fc，使用字符串 "/proc/self/statm"，并访问全局量 DAT_000c2b18，根据条件分支处理。
// 名称：FUN_00022008
// 地址：0x22008
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00022008(void)

{
  int iVar1;
  int iVar2;
  rusage *prVar3;
  uint uVar4;
  uint uVar5;
  rusage local_58;

  prVar3 = &local_58;
  if ((DAT_000c2b18 == '\0') || (iVar1 = FUN_00022578("/proc/self/statm",0), iVar1 == -1)) {
    iVar1 = getrusage(RUSAGE_SELF,&local_58);
    if (iVar1 == 0) {
      return local_58.ru_maxrss << 10;
    }
  }
  else {
    iVar2 = FUN_000204d8(iVar1,&local_58,0x3f);
    FUN_000204b4(iVar1);
    if (0 < iVar2) {
      *(undefined1 *)((int)&local_58.ru_utime.tv_sec + iVar2) = 0;
      while ((byte)local_58.ru_utime.tv_sec - 0x30 < 10) {
        prVar3 = (rusage *)((int)prVar3 + 1);
        local_58.ru_utime.tv_sec._0_1_ = *(byte *)prVar3;
      }
      if ((byte)local_58.ru_utime.tv_sec == 0) {
        iVar1 = 0;
      }
      else {
        do {
          prVar3 = (rusage *)((int)prVar3 + 1);
          uVar5 = (uint)*(byte *)prVar3;
          uVar4 = uVar5 - 0x30 & 0xff;
        } while ((uVar5 == 0 || 8 < uVar4) && (uVar5 != 0 && uVar4 != 9));
        iVar1 = 0;
        while (uVar4 < 10) {
          iVar1 = iVar1 * 10 + uVar5;
          prVar3 = (rusage *)((int)prVar3 + 1);
          uVar5 = (uint)*(byte *)prVar3;
          iVar1 = iVar1 + -0x30;
          uVar4 = uVar5 - 0x30;
        }
      }
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = FUN_000212fc();
      }
      return DAT_000c0a70 * iVar1;
    }
  }
  return 0;
}
