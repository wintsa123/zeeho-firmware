// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a918c、FUN_418a9248、FUN_418a9206，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a9372
// 地址：0x418a9372
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418a9372(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_4 == 2) {
    FUN_418a918c();
  }
  else if (param_4 == 3) {
    FUN_418a9248();
  }
  else if (param_4 == 1) {
    FUN_418a9206();
  }
  else {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  return param_1;
}
