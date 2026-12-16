// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029f40、FUN_00016910、FUN_00016ab0、__xstat64、strdup，使用字符串 "BLKID_FILE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001625c
// 地址：0x1625c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0001625c(int param_1)

{
  char *pcVar1;
  int iVar2;
  stat64 sStack_78;

  pcVar1 = (char *)FUN_00029f40("BLKID_FILE");
  if (pcVar1 == (char *)0x0) {
    if (param_1 == 0) {
      iVar2 = FUN_00016910();
      if (iVar2 != 0) {
        pcVar1 = *(char **)(iVar2 + 0x10);
        *(undefined4 *)(iVar2 + 0x10) = 0;
        FUN_00016ab0();
        return pcVar1;
      }
      iVar2 = __xstat64(3,"/run",&sStack_78);
      if (iVar2 == 0) {
        if ((sStack_78.st_mode & 0xf000) == 0x4000) {
          pcVar1 = "/run/blkid/blkid.tab";
        }
        else {
          pcVar1 = "/etc/blkid.tab";
        }
      }
      else {
        pcVar1 = "/etc/blkid.tab";
      }
      pcVar1 = strdup(pcVar1);
      return pcVar1;
    }
    pcVar1 = *(char **)(param_1 + 0x10);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  pcVar1 = strdup(pcVar1);
  return pcVar1;
}
