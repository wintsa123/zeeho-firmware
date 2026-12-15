// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_strnicmp、FUN_000355e4，使用字符串 "naturaleftouterightfullinnercross"，并访问全局量 DAT_000859a8，根据条件分支处理。
// 名称：FUN_0003837c
// 地址：0x3837c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte FUN_0003837c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte bVar7;
  int aiStack_34 [4];

  iVar6 = 0;
  bVar7 = 0;
  iVar4 = 0;
  uVar2 = 7;
  puVar5 = param_2;
  aiStack_34[1] = param_3;
  aiStack_34[2] = param_4;
  do {
    while (puVar5[1] == uVar2) {
      iVar1 = sqlite3_strnicmp(*puVar5,"naturaleftouterightfullinnercross" +
                                       (byte)(&DAT_000859a8)[iVar4 * 3]);
      if (iVar1 != 0) break;
      iVar6 = iVar6 + 1;
      bVar7 = bVar7 | (&DAT_000859aa)[iVar4 * 3];
      uVar2 = 7;
      if ((iVar6 == 3) ||
         (puVar5 = (undefined4 *)aiStack_34[iVar6], iVar4 = 0, puVar5 == (undefined4 *)0x0))
      goto LAB_000383fc;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 7) {
      bVar7 = bVar7 | 0x40;
LAB_000383fc:
      if (((bVar7 & 0x21) == 0x21) || ((bVar7 & 0x40) != 0)) {
        if (param_4 == 0) {
          pcVar3 = "";
        }
        else {
          pcVar3 = " ";
        }
        bVar7 = 1;
        FUN_000355e4(param_1,"unknown or unsupported join type: %T %T%s%T",param_2,param_3,pcVar3,
                     param_4);
      }
      else if (((bVar7 & 0x20) != 0) && ((bVar7 & 0x18) != 8)) {
        bVar7 = 1;
        FUN_000355e4(param_1,"RIGHT and FULL OUTER JOINs are not currently supported");
      }
      return bVar7;
    }
    uVar2 = (uint)(byte)(&DAT_000859a9)[iVar4 * 3];
  } while( true );
}
