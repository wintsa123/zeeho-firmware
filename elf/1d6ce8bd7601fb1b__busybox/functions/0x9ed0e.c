// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc、FUN_000986b4，根据条件分支处理，返回处理结果。
// 名称：FUN_0009ed0e
// 地址：0x9ed0e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ed0e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  software_interrupt(0);
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_000850cc(param_1,0x5413,&uStack_10);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 9) {
      *piVar2 = 0x19;
    }
    uVar3 = 0;
  }
  return uVar3;
}
