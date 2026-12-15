// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_00075e5a、xmlStrcat、FUN_0007925c，使用字符串 "\' has to be"，并访问全局量 DAT_000b50b8，根据条件分支处理。
// 名称：FUN_000793e8
// 地址：0x793e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000793e8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                 ,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  uVar1 = xmlStrdup(&DAT_000b50b8);
  uVar2 = FUN_00075e5a(*param_2);
  uVar1 = xmlStrcat(uVar1,uVar2);
  uVar1 = xmlStrcat(uVar1,"\' has to be");
  if (param_4 == 0) {
    uVar1 = xmlStrcat(uVar1," equal to");
  }
  else if (param_4 == 1) {
    pcVar4 = " greater than";
    goto LAB_00079440;
  }
  pcVar4 = " less than";
LAB_00079440:
  uVar1 = xmlStrcat(uVar1,pcVar4);
  if (param_5 != 0) {
    uVar1 = xmlStrcat(uVar1," or equal to");
  }
  uVar1 = xmlStrcat(uVar1,&DAT_000b50b7);
  uVar2 = FUN_00075e5a(*param_3);
  uVar1 = xmlStrcat(uVar1,uVar2);
  if (param_6 == 0) {
    pcVar4 = "\'";
  }
  else {
    pcVar4 = "\' of the base type";
  }
  iVar3 = xmlStrcat(uVar1,pcVar4);
  FUN_0007925c(param_1,0x6b5,param_2,0,iVar3,0);
  if (iVar3 == 0) {
    return;
  }
  (*xmlFree)(iVar3);
  return;
}
