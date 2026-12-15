// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7bfe、FUN_415d324e，使用字符串 "ELEMENT"，并访问全局量 LAB_415d3356，根据条件分支处理。
// 名称：FUN_415d332c
// 地址：0x415d332c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d332c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = FUN_415d7bfe();
  if (uVar1 == 0x45) {
    iVar2 = FUN_415d324e(param_1,"ELEMENT",0x1e,1);
    if (iVar2 == 0) {
      uVar5 = 1;
      uVar4 = 0x20;
      pcVar3 = "ENTITY";
      goto LAB_415d3356;
    }
  }
  else {
    if (uVar1 < 0x46) {
      if (uVar1 == 0x41) {
        uVar5 = 1;
        uVar4 = 0x1f;
        pcVar3 = "ATTLIST";
LAB_415d3356:
        iVar2 = FUN_415d324e(param_1,pcVar3,uVar4,uVar5);
        return iVar2;
      }
      if (uVar1 == 0x44) {
        uVar5 = 1;
        uVar4 = 0x1d;
        pcVar3 = "DOCTYPE";
        goto LAB_415d3356;
      }
    }
    else {
      if (uVar1 == 0x4e) {
        uVar5 = 1;
        uVar4 = 0x21;
        pcVar3 = "NOTATION";
        goto LAB_415d3356;
      }
      if (uVar1 == 0x5b) {
        uVar5 = 0;
        uVar4 = 0x1c;
        pcVar3 = "[CDATA[";
        goto LAB_415d3356;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}
