// 功能：实现 png_set_cHRM_XYZ：设置、写入或发送数据；调用 FUN_4205643c、png_set_cHRM_XYZ_fixed，使用字符串 "cHRM Red X"。
// 名称：png_set_cHRM_XYZ
// 地址：0x42064b3c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_cHRM_XYZ(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar1 = FUN_4205643c(param_1,"cHRM Red X");
  uVar2 = FUN_4205643c(param_1,"cHRM Red Y");
  uVar3 = FUN_4205643c(param_1,"cHRM Red Z");
  uVar4 = FUN_4205643c(param_1,"cHRM Green X");
  uVar5 = FUN_4205643c(param_1,"cHRM Green Y");
  uVar6 = FUN_4205643c(param_1,"cHRM Green Z");
  uVar7 = FUN_4205643c(param_1,"cHRM Blue X");
  uVar8 = FUN_4205643c(param_1,"cHRM Blue Y");
  uVar9 = FUN_4205643c(param_5,param_1,"cHRM Blue Z");
  png_set_cHRM_XYZ_fixed(param_1,param_2,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  return;
}
