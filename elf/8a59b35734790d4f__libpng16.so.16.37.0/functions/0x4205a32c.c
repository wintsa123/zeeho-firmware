// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42059f34，包含循环遍历，返回处理结果。
// 名称：FUN_4205a32c
// 地址：0x4205a32c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205a32c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar7 = 0;
  uVar5 = 0x73;
  do {
    iVar2 = iVar7 + 1;
    uVar1 = uVar5 / 0xe7;
    FUN_42059f34(param_1,iVar7,uVar1,uVar1,uVar1,0xff,1);
    iVar7 = iVar2;
    uVar5 = uVar5 + 0x100;
  } while (iVar2 != 0xe7);
  FUN_42059f34(param_1,0xe7,0xff,0xff,0xff,0,1);
  iVar7 = 0x33;
  iVar2 = 0xe8;
  do {
    iVar3 = 0;
    iVar6 = iVar2;
    do {
      iVar4 = iVar3 + 0x33;
      FUN_42059f34(param_1,iVar6,iVar3,iVar3,iVar3,iVar7,1);
      iVar3 = iVar4;
      iVar6 = iVar6 + 1;
    } while (iVar4 != 0x132);
    iVar2 = iVar2 + 6;
    iVar7 = iVar7 + 0x33;
  } while (iVar2 != 0x100);
  return 0x100;
}
