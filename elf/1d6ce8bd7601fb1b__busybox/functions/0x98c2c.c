// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008c720、software_interrupt、FUN_000850cc、FUN_000986b4，根据条件分支处理，返回处理结果。
// 名称：FUN_00098c2c
// 地址：0x98c2c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00098c2c(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;

  if (param_3 < 0x7fffffff) {
    uVar2 = param_1;
    puVar3 = param_2;
    uVar4 = param_3;
    if ((param_4 & 2) != 0) {
      FUN_0008c720();
      puVar3 = (undefined1 *)register0x00000054;
    }
    software_interrupt(0);
    uVar2 = FUN_000850cc(param_1,param_2,param_3,param_4,uVar2,puVar3,uVar4);
  }
  else {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0xc;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
