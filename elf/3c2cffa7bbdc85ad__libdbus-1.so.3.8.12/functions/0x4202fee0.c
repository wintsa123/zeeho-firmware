// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029ca0、getenv、FUN_42029b98，使用字符串 "TMPDIR"，并访问全局量 DAT_420494c0，根据条件分支处理。
// 名称：FUN_4202fee0
// 地址：0x4202fee0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_4202fee0(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_42029ca0(0xc);
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    if ((((DAT_420494c0 == (char *)0x0) &&
         (DAT_420494c0 = getenv("TMPDIR"), DAT_420494c0 == (char *)0x0)) &&
        (DAT_420494c0 = getenv("TMP"), DAT_420494c0 == (char *)0x0)) &&
       (DAT_420494c0 = getenv("TEMP"), DAT_420494c0 == (char *)0x0)) {
      DAT_420494c0 = "/tmp";
    }
    FUN_42029b98(0xc);
    pcVar2 = DAT_420494c0;
  }
  return pcVar2;
}
