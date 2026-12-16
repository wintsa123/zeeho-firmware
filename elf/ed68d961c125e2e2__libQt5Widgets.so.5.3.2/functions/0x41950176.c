// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195015a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41950176
// 地址：0x41950176
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950176(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,code *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  while ((param_1 != param_2 && (param_3 != param_4))) {
    iVar1 = (*param_6)(param_3,param_1);
    if (iVar1 == 0) {
      uVar2 = *param_1;
      uVar3 = param_1[1];
      param_1 = param_1 + 2;
      *param_5 = uVar2;
      param_5[1] = uVar3;
    }
    else {
      uVar2 = *param_3;
      uVar3 = param_3[1];
      param_3 = param_3 + 2;
      *param_5 = uVar2;
      param_5[1] = uVar3;
    }
    param_5 = param_5 + 2;
  }
  uVar2 = FUN_4195015a(param_1,param_2,param_5);
  FUN_4195015a(param_3,param_4,uVar2,param_4);
  return;
}
