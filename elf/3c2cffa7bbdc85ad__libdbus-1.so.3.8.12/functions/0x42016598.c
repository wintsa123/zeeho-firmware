// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c15c、FUN_4202dd18，使用字符串 "EXTERNAL"，并访问全局量 DAT_42048c90，根据条件分支处理。
// 名称：FUN_42016598
// 地址：0x42016598
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined * FUN_42016598(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;

  if ((param_2 == 0) || (iVar1 = FUN_4202c15c(param_2,*param_1), iVar1 != 0)) {
    iVar1 = 0;
    puVar4 = (undefined4 *)&DAT_42048c90;
    pcVar3 = "EXTERNAL";
    do {
      iVar2 = FUN_4202dd18(param_1,pcVar3);
      if (iVar2 != 0) {
        return &DAT_42048c90 + iVar1 * 0x28;
      }
      puVar4 = puVar4 + 10;
      pcVar3 = (char *)*puVar4;
      iVar1 = iVar1 + 1;
    } while (pcVar3 != (char *)0x0);
  }
  return (undefined *)0x0;
}
