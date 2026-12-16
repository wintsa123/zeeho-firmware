// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7bfe、FUN_415d324e，使用字符串 "CDATA"，并访问全局量 DAT_41687f09，按多分支选择处理路径。
// 名称：FUN_415d3430
// 地址：0x415d3430
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d3430(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  uVar1 = FUN_415d7bfe();
  switch(uVar1) {
  case 0x43:
    uVar1 = 0x2f;
    pcVar3 = "CDATA";
    break;
  default:
    return 0;
  case 0x45:
    iVar2 = FUN_415d324e(param_1,"ENTITY",0x20,1);
    if (iVar2 != 0) {
      return 1;
    }
    uVar1 = 0x33;
    pcVar3 = "ENTITIES";
    break;
  case 0x49:
    iVar2 = FUN_415d324e(param_1,&DAT_41687f09,0x30,1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_415d324e(param_1,"IDREF",0x31,1);
    if (iVar2 != 0) {
      return 1;
    }
    uVar1 = 0x32;
    pcVar3 = "IDREFS";
    break;
  case 0x4e:
    iVar2 = FUN_415d324e(param_1,"NOTATION",0x21,1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_415d324e(param_1,"NMTOKEN",0x34,1);
    if (iVar2 != 0) {
      return 1;
    }
    uVar1 = 0x35;
    pcVar3 = "NMTOKENS";
  }
  uVar1 = FUN_415d324e(param_1,pcVar3,uVar1,1);
  return uVar1;
}
