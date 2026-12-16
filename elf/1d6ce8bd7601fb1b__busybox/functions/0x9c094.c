// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c094
// 地址：0x9c094
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009c094(int param_1,int param_2)

{
  param_1 = param_1 + 0x104;
  if (param_2 == 0) {
    param_1 = 0;
  }
  software_interrupt(0);
  return CONCAT44(param_1,param_2);
}
