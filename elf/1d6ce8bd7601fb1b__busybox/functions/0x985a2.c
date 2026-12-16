// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000985a2
// 地址：0x985a2
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000985a2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((int)param_1[4] <= (int)param_1[3]) {
    iVar1 = param_1[2];
    software_interrupt(0);
    if (iVar1 < 1) {
      if ((iVar1 != 0) && (iVar1 + 2 != 0)) {
        piVar2 = (int *)FUN_000986b4(iVar1,param_1 + 6,0x800,iVar1 + 2,param_4);
        *piVar2 = -iVar1;
      }
      return 0;
    }
    param_1[4] = iVar1;
    param_1[3] = 0;
  }
  iVar1 = (int)(param_1 + 6) + param_1[3];
  uVar3 = *(undefined4 *)(iVar1 + 8);
  uVar4 = *(undefined4 *)(iVar1 + 0xc);
  param_1[3] = (uint)*(ushort *)(iVar1 + 0x10) + param_1[3];
  *param_1 = uVar3;
  param_1[1] = uVar4;
  return iVar1;
}
