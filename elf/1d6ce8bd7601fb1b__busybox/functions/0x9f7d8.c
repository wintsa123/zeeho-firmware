// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，操作全局量 LAB_0009f80c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f7d8
// 地址：0x9f7d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009f7d8(code *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  if (((uint)param_1 & 1) != 0) goto LAB_0009f80c;
  (*param_1)(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
LAB_0009f80c:
    (*param_1)();
  } while( true );
}
