// 功能：内部函数：作为内部辅助例程执行数据处理；调用 core_diag、FUN_0003486c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00034c7c
// 地址：0x34c7c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00034c7c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 uStack_10;

  _local_18 = CONCAT22((short)((uint)param_1 >> 0x10),0xc0);
  local_14 = 0x12000;
  uStack_10 = param_3;
  core_diag(*param_1,0xfffffd00,&local_14);
  (**(code **)(*param_1 + 0x30))(param_1[0x26]);
  iVar1 = FUN_0003486c(param_1,&local_18,2,param_1[0x1c]);
  (**(code **)(*param_1 + 0x34))(param_1[0x26]);
  if (iVar1 < 0) {
    if (iVar1 != -0x206) {
      (**(code **)(*param_1 + 0x30))(param_1[0x26]);
      (**(code **)(*param_1 + 0x30))(param_1[0x27]);
      if (param_1[1] != 0) {
        (**(code **)(*param_1 + 0x24))(param_1 + 1);
      }
      (**(code **)(*param_1 + 0x34))(param_1[0x27]);
      (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
