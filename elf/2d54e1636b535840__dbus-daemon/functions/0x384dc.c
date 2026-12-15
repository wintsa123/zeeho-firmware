// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f5ec、FUN_000311a8，使用字符串 "EXTERNAL"，并访问全局量 DAT_00058d8c，根据条件分支处理。
// 名称：FUN_000384dc
// 地址：0x384dc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined * FUN_000384dc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;

  if ((param_2 == 0) || (iVar1 = FUN_0002f5ec(param_2,*param_1), iVar1 != 0)) {
    iVar1 = 0;
    puVar4 = (undefined4 *)&DAT_00058d8c;
    pcVar3 = "EXTERNAL";
    do {
      iVar2 = FUN_000311a8(param_1,pcVar3);
      if (iVar2 != 0) {
        return &DAT_00058d8c + iVar1 * 0x28;
      }
      puVar4 = puVar4 + 10;
      pcVar3 = (char *)*puVar4;
      iVar1 = iVar1 + 1;
    } while (pcVar3 != (char *)0x0);
  }
  return (undefined *)0x0;
}
