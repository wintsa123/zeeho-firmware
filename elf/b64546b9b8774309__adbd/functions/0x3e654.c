// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003e654
// 地址：0x3e654
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0003e654(int param_1,void *param_2,size_t param_3)

{
  size_t local_c;

  local_c = 0;
  if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != (void *)0x0)) {
    local_c = fwrite(param_2,param_3,1,*(FILE **)(param_1 + 0x20));
    if (local_c != 0) {
      local_c = param_3;
    }
  }
  return local_c;
}
