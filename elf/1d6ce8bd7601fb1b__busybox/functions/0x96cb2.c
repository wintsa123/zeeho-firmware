// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_00096c80、FUN_0007cc44、FUN_0008603c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00096cb2
// 地址：0x96cb2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096cb2(void)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar5;
  undefined4 extraout_r2_01;
  char cVar6;
  undefined4 in_r3;
  char *pcVar7;
  undefined8 uVar8;

  uVar8 = FUN_00097514();
  pcVar3 = (char *)uVar8;
  bVar2 = false;
  pcVar7 = pcVar3;
  cVar6 = '\0';
  uVar5 = extraout_r2;
  while( true ) {
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    cVar1 = *pcVar7;
    if (cVar1 == '\0') break;
    if ((cVar1 == '\"') && (cVar6 != '\\')) {
      bVar2 = (bool)(bVar2 ^ 1);
    }
    else if ((!bVar2) && (cVar1 == ',')) {
      *pcVar7 = '\0';
      FUN_00096c80((int)uVar8);
      FUN_0007cc44();
      uVar8 = CONCAT44(extraout_r1_00,pcVar7 + 1);
      uVar5 = extraout_r2_01;
    }
    pcVar7 = pcVar7 + 1;
    cVar6 = cVar1;
  }
  if (cVar6 != ',') {
    FUN_00096c80((int)uVar8);
    FUN_0007cc44();
    uVar4 = extraout_r1;
    uVar5 = extraout_r2_00;
  }
  FUN_0008603c(pcVar3,uVar4,uVar5,in_r3);
  return;
}
