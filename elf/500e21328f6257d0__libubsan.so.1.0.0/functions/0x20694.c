// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dff4、FUN_0001fa78、FUN_0001f7b4、FUN_0001f804，使用字符串 "/proc/self/environ"，并访问全局量 DAT_000c2bac，根据条件分支处理。
// 名称：FUN_00020694
// 地址：0x20694
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00020694(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_24 [8];

  if (DAT_000c2bac == '\0') {
    DAT_000c2bac = '\x01';
    iVar2 = FUN_0001dff4("/proc/self/environ",&DAT_000c2bb0,auStack_24,&DAT_000c2bb4,0x4000000,0);
    if (iVar2 == 0) {
      DAT_000c2bb0 = (char *)0x0;
      return (char *)0x0;
    }
  }
  if ((DAT_000c2bb0 != (char *)0x0) && (DAT_000c2bb4 != 0)) {
    iVar2 = FUN_0001fa78(param_1);
    cVar1 = *DAT_000c2bb0;
    pcVar5 = DAT_000c2bb0;
    while ((cVar1 != '\0' &&
           (iVar4 = FUN_0001f7b4(pcVar5,0,DAT_000c2bb4 - ((int)pcVar5 - (int)DAT_000c2bb0)),
           iVar4 != 0))) {
      iVar3 = FUN_0001f804(pcVar5,param_1,iVar2);
      if ((iVar3 == 0) && (pcVar5[iVar2] == '=')) {
        return pcVar5 + iVar2 + 1;
      }
      cVar1 = *(char *)(iVar4 + 1);
      pcVar5 = (char *)(iVar4 + 1);
    }
  }
  return (char *)0x0;
}
