// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uldivmod、CARRY4、FUN_420d3ccc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_420d326c
// 地址：0x420d326c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 FUN_420d326c(uint param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined8 local_38;
  uint local_30;
  int iStack_2c;

  cVar8 = param_2 < 0;
  if ((bool)cVar8) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar9;
  }
  if ((int)param_4 < 0) {
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    cVar8 = cVar8 + '\x01';
    param_4 = -param_4 - (uint)bVar9;
  }
  local_38 = __aeabi_uldivmod(param_2 >> 1,param_2 >> 0x1f,param_3,param_4);
  uVar2 = (uint)((ulonglong)local_38 >> 0x20);
  uVar1 = (uint)local_38;
  uVar6 = param_2 << 0x1f | param_1 >> 1;
  param_1 = param_1 << 0x1f;
  local_30 = 0;
  iStack_2c = 0;
  iVar7 = 0x40;
  uVar4 = extraout_r2;
  uVar5 = extraout_r3;
  do {
    bVar9 = CARRY4(uVar4,uVar4);
    uVar4 = uVar4 * 2;
    uVar3 = uVar5 >> 0x1f;
    uVar5 = uVar5 * 2 + (uint)bVar9;
    if ((int)uVar6 < 0) {
      bVar9 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 + bVar9;
    }
    bVar9 = CARRY4(local_30,local_30);
    local_30 = local_30 * 2;
    iStack_2c = iStack_2c * 2 + (uint)bVar9;
    bVar9 = param_4 <= uVar5;
    if (uVar5 == param_4) {
      bVar9 = param_3 <= uVar4;
    }
    if (bVar9) {
      uVar3 = 1;
    }
    bVar9 = CARRY4(param_1,param_1);
    param_1 = 0;
    uVar6 = uVar6 * 2 + (uint)bVar9;
    if (uVar3 != 0) {
      bVar9 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar5 = (uVar5 - param_4) - (uint)bVar9;
      bVar9 = 0xfffffffe < local_30;
      local_30 = local_30 + 1;
      iStack_2c = iStack_2c + (uint)bVar9;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (cVar8 == '\x01') {
    iVar7 = -iStack_2c - (uint)(local_30 != 0);
    if (local_30 == 0 && iStack_2c == 0) {
      local_38 = CONCAT44(-uVar2 - (uint)(uVar1 != 0),-uVar1);
      iStack_2c = iVar7;
      local_30 = -local_30;
    }
    else {
      local_38 = CONCAT44(~uVar2,~uVar1);
      iStack_2c = iVar7;
      local_30 = -local_30;
    }
  }
  if (param_5 == 0) {
    return CONCAT44(iStack_2c,local_30);
  }
  FUN_420d3ccc(&local_38,&local_30);
  return CONCAT44(iStack_2c,local_30);
}
