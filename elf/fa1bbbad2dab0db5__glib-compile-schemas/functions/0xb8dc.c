// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0000b8dc
// 地址：0xb8dc
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

uint FUN_0000b8dc(int param_1,uint param_2,int param_3,uint param_4)

{
  uint local_10;
  uint local_c;

  local_c = 0;
  if (param_4 <= param_2) {
    for (; local_c <= param_2 - param_4; local_c = local_c + local_10) {
      for (local_10 = 0;
          (local_10 < param_4 &&
          (*(int *)(param_1 + (local_c + local_10) * 4) == *(int *)(param_3 + local_10 * 4)));
          local_10 = local_10 + 1) {
      }
      if (local_10 == param_4) {
        return local_c;
      }
      if (local_10 == 0) {
        local_10 = 1;
      }
    }
  }
  return 0xffffffff;
}
