// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0008e6de
// 地址：0x8e6de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e6de(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      return 0;
    }
    if (((param_2 == local_c[2]) && (param_3 == local_c[3])) && (param_4 == local_c[4])) break;
    local_c = (undefined4 *)*local_c;
  }
  return local_c[1];
}
