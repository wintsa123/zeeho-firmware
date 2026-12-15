// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_4186dff2、FUN_418dc3f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d75b6
// 地址：0x418d75b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d75b6(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  *param_1 = *param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  if (param_2[1] == 0) {
    if (param_2[2] != 0) {
      puVar2 = operator_new(0x18);
      puVar7 = (undefined4 *)param_2[2];
      *puVar2 = *puVar7;
      FUN_4186dff2();
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar7 + 1);
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      uVar5 = puVar7[4];
      uVar6 = puVar7[5];
      param_1[2] = puVar2;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      puVar2[4] = uVar5;
      puVar2[5] = uVar6;
    }
  }
  else {
    pvVar1 = operator_new(0x34);
    FUN_418dc3f4(pvVar1,param_2[1]);
    param_1[1] = pvVar1;
  }
  return param_1;
}
