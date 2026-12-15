// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::boundingRect、FUN_0001c028，操作全局量 LAB_0001c0f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c074
// 地址：0x1c074
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c074(int *param_1)

{
  int *piVar1;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  (**(code **)(*param_1 + 0x10))(&local_58,param_1);
  QRegion::boundingRect();
  local_38 = local_48 + local_58;
  iStack_34 = iStack_44 + local_54;
  local_30 = local_38 + (local_40 - local_48);
  local_2c = iStack_34 + (local_3c - iStack_44);
  local_28 = param_1[4];
  local_24 = param_1[5];
  local_20 = param_1[6];
  local_1c = param_1[7];
  param_1[4] = local_58;
  param_1[5] = local_54;
  param_1[6] = local_50;
  param_1[7] = local_4c;
  if (local_58 == local_28) {
    if ((local_20 == local_50) && (local_54 == local_24)) {
      if (local_1c == local_4c) goto LAB_0001c0f8;
    }
  }
  piVar1 = (int *)FUN_0001c028(param_1);
  (**(code **)(*piVar1 + 0x5c))(piVar1,&local_28);
LAB_0001c0f8:
  piVar1 = (int *)FUN_0001c028(param_1);
  (**(code **)(*piVar1 + 0x5c))(piVar1,&local_38);
  return;
}
