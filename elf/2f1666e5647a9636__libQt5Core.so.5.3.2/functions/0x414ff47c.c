// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fd340、FUN_414ff458、FUN_41501ce4，操作全局量 DAT_4178d4f8、DAT_4178d4fc，根据条件分支处理。
// 名称：FUN_414ff47c
// 地址：0x414ff47c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ff47c(void)

{
  short *psVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;

  psVar1 = (short *)FUN_414fd340();
  uVar3 = DAT_4178d4f8;
  uVar2 = extraout_r2;
  if (*psVar1 == 1) {
    if (DAT_4178d4fc == (short *)0x0) {
      DAT_4178d4fc = (short *)FUN_414ff458();
      uVar2 = extraout_r2_00;
    }
    psVar1 = DAT_4178d4fc;
  }
  else {
    uVar3 = 0;
  }
  FUN_41501ce4(psVar1,uVar3,uVar2,in_r3);
  return;
}
