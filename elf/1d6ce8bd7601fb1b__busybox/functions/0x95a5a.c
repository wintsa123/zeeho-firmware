// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00095a5a
// 地址：0x95a5a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00095a5a(undefined4 *param_1,uint param_2)

{
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (param_2 <= *(byte *)*param_1) break;
    param_1 = (undefined4 *)param_1[1];
  }
  if (*(byte *)*param_1 == param_2) {
    return param_1;
  }
  return (undefined4 *)0x0;
}
