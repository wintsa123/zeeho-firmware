// 功能：实现 xmlListPopFront：处理相关业务逻辑；调用 xmlListEmpty、FUN_00047456，根据条件分支处理。
// 名称：xmlListPopFront
// 地址：0x476f2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListPopFront(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *extraout_r2;

  iVar1 = xmlListEmpty(param_1,param_2,param_1);
  if (iVar1 == 0) {
    FUN_00047456(extraout_r2[1],*(undefined4 *)*extraout_r2);
    return;
  }
  return;
}
