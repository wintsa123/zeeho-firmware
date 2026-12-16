// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d972、FUN_00096d9c，根据条件分支处理，返回处理结果。
// 名称：FUN_00096e28
// 地址：0x96e28
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00096e28(undefined4 **param_1,undefined4 ***param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 ***pppuVar5;
  undefined4 **ppuVar6;
  undefined4 ***local_1c;
  undefined4 uStack_18;

  pppuVar5 = param_2;
  if (param_2 == (undefined4 ***)0x0) {
    pppuVar5 = &local_1c;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  *pppuVar5 = param_1;
  bVar1 = *(byte *)param_1;
  ppuVar6 = param_1;
  puVar2 = (undefined4 *)FUN_000986b4();
  uVar4 = bVar1 - 0x30;
  if ((uVar4 < 10) || ((bVar1 | 0x20) - 0x61 < 0x1a)) {
    *puVar2 = 0;
    uVar3 = FUN_0009d972(param_1,pppuVar5,param_3,uVar4,ppuVar6);
    uVar3 = FUN_00096d9c(uVar3,0,*pppuVar5);
  }
  else {
    *puVar2 = 0x22;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
