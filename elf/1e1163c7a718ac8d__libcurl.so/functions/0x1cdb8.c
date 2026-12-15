// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cdb8
// 地址：0x1cdb8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cdb8(int *param_1)

{
  if (param_1 != (int *)0x0) {
    while( true ) {
      if ((*(uint *)(*param_1 + 4) & 2) != 0) {
        return 1;
      }
      if ((int)(*(uint *)(*param_1 + 4) << 0x1f) < 0) break;
      param_1 = (int *)param_1[1];
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}
