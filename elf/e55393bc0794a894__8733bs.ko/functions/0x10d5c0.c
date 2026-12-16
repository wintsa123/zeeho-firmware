// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x2f4、0x103、0x102。
// 名称：FUN_0010d5c0
// 地址：0x10d5c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d5c0(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined2 local_16;
  undefined4 local_14;

  local_16 = 0;
  local_14 = 0;
  if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x1d) == '\0') {
    switch(param_2) {
    case 0x61:
      local_16 = 0x103;
      local_14 = 0x102;
      (**(code **)(param_1 + 0x3c8))(param_1,0x1d,&local_16);
      break;
    case 0x62:
      local_16 = 0x304;
      local_14._0_2_ = CONCAT11(*param_4 != '\0',2);
      local_14._0_3_ = CONCAT12(*param_4,(ushort)local_14);
      local_14 = (uint)(uint3)local_14;
      (**(code **)(param_1 + 0x3c8))(param_1,0x1e,&local_16);
      break;
    case 99:
      local_16 = 0x103;
      local_14._0_2_ = CONCAT11(*param_4 == '\x01',1);
      local_14 = (uint)(ushort)local_14;
      (**(code **)(param_1 + 0x3c8))(param_1,0x1e,&local_16);
      break;
    case 0x66:
      local_16 = 0x505;
      local_14._0_2_ = CONCAT11(*param_4,3);
      local_14._0_3_ = CONCAT12(param_4[1],(ushort)local_14);
      local_14 = CONCAT13(param_4[2],(uint3)local_14);
      (**(code **)(param_1 + 0x3c8))(param_1,0x1e,&local_16);
    }
  }
  else {
    (**(code **)(param_1 + 0x3bc))();
  }
  return;
}
