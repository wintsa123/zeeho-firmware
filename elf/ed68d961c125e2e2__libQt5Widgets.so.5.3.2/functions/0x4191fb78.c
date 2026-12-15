// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191fb78
// 地址：0x4191fb78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4191fb78(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((int *)param_2[3] == (int *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = -1;
    param_1[1] = -1;
  }
  else if ((*param_2 == param_3) && (param_2[1] == param_4)) {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *param_1 = *param_2;
    param_1[1] = iVar1;
    param_1[2] = iVar2;
    param_1[3] = iVar3;
  }
  else {
    (**(code **)(*(int *)param_2[3] + 0x38))(param_1);
  }
  return param_1;
}
