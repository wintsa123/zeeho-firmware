// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d95e、FUN_00096d9c，根据条件分支处理。
// 名称：FUN_0008ff84
// 地址：0x8ff84
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008ff84(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte *local_14;
  undefined4 uStack_10;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0x2d) {
    uVar2 = (uint)param_1[1];
  }
  pbVar4 = param_1;
  local_14 = param_1;
  uStack_10 = param_3;
  puVar1 = (undefined4 *)FUN_000986b4();
  if ((uVar2 - 0x30 < 10) || (((uVar2 | 0x20) - 0x61 & 0xff) < 0x1a)) {
    *puVar1 = 0;
    uVar3 = FUN_0009d95e(param_1,&local_14,0,uVar2 - 0x30,pbVar4);
    FUN_00096d9c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),local_14);
  }
  else {
    *puVar1 = 0x22;
  }
  return;
}
