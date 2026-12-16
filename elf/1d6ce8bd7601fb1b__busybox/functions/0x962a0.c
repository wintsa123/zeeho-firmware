// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097372，读写参数对象字段。
// 名称：FUN_000962a0
// 地址：0x962a0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_000962a0(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_2 = 0x20;
  FUN_00097372(param_2 + 1,param_1,0x14,param_1,param_4);
  return 0;
}
