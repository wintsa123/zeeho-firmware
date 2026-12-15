// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047576、FUN_00027a52、FUN_00023528、FUN_00045530、FUN_00073b10，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00047494
// 地址：0x47494
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00047494(int *param_1,int *param_2)

{
  undefined4 local_c;

  local_c = 0xffffffff;
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (*param_1 != *param_2)) {
    local_c = 0xffffffff;
  }
  else {
    switch(*param_1) {
    case 0:
      local_c = FUN_00047576(param_1[1],param_2[1]);
      break;
    case 1:
    case 2:
    case 6:
      local_c = FUN_00027a52(param_1[1],param_2[1]);
      break;
    case 3:
    case 5:
      local_c = FUN_00023528(param_1[1],param_2[1]);
      break;
    case 4:
      local_c = FUN_00045530(param_1[1],param_2[1]);
      break;
    case 7:
      local_c = FUN_00073b10(param_1[1],param_2[1]);
      break;
    case 8:
      local_c = FUN_0002cda6(param_1[1],param_2[1]);
    }
  }
  return local_c;
}
