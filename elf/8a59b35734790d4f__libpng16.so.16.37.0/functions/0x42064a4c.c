// 功能：实现 png_set_cHRM：设置、写入或发送数据；调用 FUN_4205643c、png_set_cHRM_fixed，使用字符串 "cHRM White X"。
// 名称：png_set_cHRM
// 地址：0x42064a4c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_cHRM(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  uVar1 = FUN_4205643c(param_1,"cHRM White X");
  uVar2 = FUN_4205643c(param_1,"cHRM White Y");
  uVar3 = FUN_4205643c(param_1,"cHRM Red X");
  uVar4 = FUN_4205643c(param_1,"cHRM Red Y");
  uVar5 = FUN_4205643c(param_1,"cHRM Green X");
  uVar6 = FUN_4205643c(param_1,"cHRM Green Y");
  uVar7 = FUN_4205643c(param_1,"cHRM Blue X");
  uVar8 = FUN_4205643c(param_1,"cHRM Blue Y");
  png_set_cHRM_fixed(param_1,param_2,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
  return;
}
