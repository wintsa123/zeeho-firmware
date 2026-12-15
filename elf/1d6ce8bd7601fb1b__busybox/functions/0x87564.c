// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00088644、FUN_00098b08、software_interrupt、FUN_0008ba74、FUN_000986b4，操作全局量 DAT_00080002，根据条件分支处理，返回处理结果。
// 名称：FUN_00087564
// 地址：0x87564
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00087564(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [16];
  undefined4 local_20;

  iVar1 = FUN_00088644(1,&DAT_00080002,0);
  if (-1 < iVar1) {
    local_20 = param_1;
    iVar2 = FUN_00098b08(iVar1,0x8910,auStack_30);
    software_interrupt(0);
    if (-1 < iVar2) {
      uVar4 = FUN_0008ba74(param_2,auStack_30,0x10);
      return uVar4;
    }
    piVar3 = (int *)FUN_000986b4(iVar1);
    if (*piVar3 == 0x13) {
      *piVar3 = 6;
    }
  }
  return 0;
}
