// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008b6e8、software_interrupt、FUN_000850cc，操作全局量 LAB_0009c52c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a4f0
// 地址：0x8a4f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008a4f0(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;

  FUN_0008b6e8(param_2,0,0x90,param_4,param_4);
  software_interrupt(0);
  iVar1 = FUN_000850cc(param_1,0xa0000);
  param_2[0xf] = iVar1;
  if (iVar1 < 0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    software_interrupt(0);
    *param_2 = 9;
    param_2[0xb] = param_3 + 8;
    param_2[8] = 0x9c4af;
    param_2[0xc] = param_4 + -8;
    param_2[10] = &LAB_0009c52c_1;
    param_2[3] = 0x9c495;
    param_2[0x13] = 0xffffffff;
  }
  return param_2;
}
