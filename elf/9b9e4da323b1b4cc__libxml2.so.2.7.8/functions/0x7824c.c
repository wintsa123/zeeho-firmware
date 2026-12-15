// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007824c
// 地址：0x7824c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007824c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  __xmlRaiseError(uVar1,uVar2,uVar3,param_1,param_2,0x10,param_3,2,0,0,0,0,0,0,0,param_4,param_5,
                  param_6,param_7,param_8,0);
  return;
}
