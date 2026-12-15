// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022b3a、FUN_0002a054、FUN_00027a16，操作全局量 LAB_00023fa2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00023f24
// 地址：0x23f24
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023f24(int *param_1,char *param_2)

{
  int iVar1;
  int *local_1c;
  int local_c;

  if (((param_2 != (char *)0x0) && (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xc) != 0)) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2);
    return;
  }
  if (param_2 == (char *)0x0) {
    local_c = *(int *)*param_1;
    local_1c = (int *)*param_1 + 1;
    iVar1 = *local_1c;
  }
  else {
    local_1c = param_1;
    if (*param_2 == '\x05') {
      local_c = -1;
      iVar1 = *param_1;
    }
    else {
      local_c = *(int *)(param_2 + 4);
      if (local_c == 1) goto LAB_00023fa2;
      iVar1 = *param_1;
    }
  }
  if (iVar1 == 0) {
    return;
  }
LAB_00023fa2:
  switch(local_c) {
  case 1:
    if (param_2 == (char *)0x0) {
      *local_1c = -1;
      return;
    }
    *local_1c = *(int *)(param_2 + 0x14);
    return;
  case 5:
    break;
  case 6:
    FUN_00022b3a(*local_1c);
    break;
  case -4:
    FUN_00023f24(local_1c,0);
    FUN_0002a054(*local_1c);
    break;
  default:
    FUN_00027a16(*local_1c);
    *local_1c = 0;
  }
  *local_1c = 0;
  return;
}
