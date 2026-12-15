// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e662
// 地址：0x9e662
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009e662(uint param_1,int param_2,uint *param_3)

{
  int iVar1;

  if ((param_2 == 0) || (param_1 < 3)) {
    software_interrupt(0);
    if (param_1 != 0) {
      return -param_1;
    }
    iVar1 = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = *param_3 & 0x7fffffff;
      param_3[1] = param_3[1] & 0xfffffffc;
      return 0;
    }
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
