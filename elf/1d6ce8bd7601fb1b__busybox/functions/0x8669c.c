// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_0009d046，使用字符串 "/dev/pts/%d"，根据条件分支处理，返回处理结果。
// 名称：FUN_0008669c
// 地址：0x8669c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008669c(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  if (param_2 == 0) {
    param_3 = 0;
  }
  software_interrupt(0);
  if (param_1 == 0) {
    uVar1 = FUN_0009d046(param_2,param_3,"/dev/pts/%d",param_2,0);
    param_1 = 0;
    if (param_3 <= uVar1) {
      param_1 = 0x22;
    }
  }
  else {
    param_1 = -param_1;
  }
  return param_1;
}
