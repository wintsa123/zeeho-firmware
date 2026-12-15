// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151bbb8、FUN_4151b6fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415199be
// 地址：0x415199be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415199be(int param_1)

{
  int local_20 [2];
  int *local_18;
  int *local_14;

  FUN_4151bbb8(local_20,param_1 + 0x10);
  local_18 = (int *)(local_20[0] + 0x10 + *(int *)(local_20[0] + 8) * 4);
  local_14 = (int *)(local_20[0] + 0x10 + *(int *)(local_20[0] + 0xc) * 4);
  while( true ) {
    if (local_14 == local_18) {
      local_20[1] = 1;
      FUN_4151b6fc(local_20);
      return 0;
    }
    if (*(int *)(*local_18 + 4) != 0) break;
    local_18 = local_18 + 1;
  }
  local_20[1] = 1;
  FUN_4151b6fc(local_20);
  return 1;
}
