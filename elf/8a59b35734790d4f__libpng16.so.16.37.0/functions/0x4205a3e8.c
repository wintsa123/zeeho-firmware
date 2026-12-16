// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42059f34，包含循环遍历，返回处理结果。
// 名称：FUN_4205a3e8
// 地址：0x4205a3e8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205a3e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c;

  iVar5 = 0;
  local_2c = 0;
  do {
    iVar4 = 0;
    iVar6 = local_2c;
    do {
      iVar1 = 0;
      iVar3 = iVar6;
      do {
        iVar2 = iVar1 + 0x33;
        FUN_42059f34(param_1,iVar3,iVar5,iVar4,iVar1,0xff,1);
        iVar1 = iVar2;
        iVar3 = iVar3 + 1;
      } while (iVar2 != 0x132);
      iVar4 = iVar4 + 0x33;
      iVar6 = iVar6 + 6;
    } while (iVar4 != 0x132);
    iVar5 = iVar5 + 0x33;
    local_2c = local_2c + 0x24;
  } while (local_2c != 0xd8);
  return 0xd8;
}
