// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、__xstat64、free、__errno_location，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099680
// 地址：0x99680
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00099680(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  stat64 sStack_78;

  if (param_1 == 0) {
    return "UNKNOWN";
  }
  pcVar1 = (char *)FUN_00022ab8();
  do {
    iVar3 = __xstat64(3,pcVar1,&sStack_78);
    if (iVar3 != -1) {
      free(pcVar1);
      uVar4 = sStack_78.st_mode & 0xf000;
      if (uVar4 == 0x4000 &&
          (uVar4 != 0x1000 && (uVar4 != 0x8000 && (sStack_78.st_mode & 0xb000) != 0x2000))) {
        pcVar1 = "NO";
      }
      else {
        pcVar1 = "UNKNOWN";
      }
      return pcVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  free(pcVar1);
  return "UNKNOWN";
}
