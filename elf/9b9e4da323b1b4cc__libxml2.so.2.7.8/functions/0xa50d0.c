// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a50d0
// 地址：0xa50d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a50d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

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
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  __xmlRaiseError(uVar1,uVar2,uVar3,param_1,param_2,0x10,param_3,2,0,0,param_5,0,0,0,0,param_4,
                  param_5,0);
  return;
}
