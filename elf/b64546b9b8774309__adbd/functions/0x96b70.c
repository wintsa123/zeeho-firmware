// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "dso_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096b70
// 地址：0x96b70
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00096b70(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = 0;
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    FUN_00020326(0x25,0x84,0x43,"dso_lib.c",399);
    local_c = 0;
  }
  else if ((param_1[3] & 1U) == 0) {
    if (param_1[7] == 0) {
      if (*(int *)(*param_1 + 0x1c) != 0) {
        local_c = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3);
      }
    }
    else {
      local_c = (*(code *)param_1[7])(param_1,param_2,param_3);
    }
  }
  return local_c;
}
