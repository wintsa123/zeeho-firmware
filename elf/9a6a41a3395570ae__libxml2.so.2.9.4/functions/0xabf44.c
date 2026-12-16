// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理。
// 名称：FUN_000abf44
// 地址：0xabf44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000abf44(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = param_1[3];
    uVar1 = 0;
    if (iVar3 == 0) {
      uVar1 = param_1[1];
    }
    uVar2 = *param_1;
    param_1[9] = param_1[9] + 1;
  }
  __xmlRaiseError(iVar3,uVar1,uVar2,0,param_2,0x12,param_3,2,0,0,param_5,param_6,0,0,0,param_4,
                  param_5,param_6);
  return;
}
