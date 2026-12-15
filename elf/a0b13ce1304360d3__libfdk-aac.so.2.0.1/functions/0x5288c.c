// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000a4760、FUN_000a4904、LZCOUNT、FUN_000a46ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005288c
// 地址：0x5288c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000528de) */

undefined4 FUN_0005288c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int aiStack_1c [2];

  if (param_3 < 0x4000000) {
    return 0xffffff9c;
  }
  iVar1 = FUN_000a4760(param_1,param_2,&local_2c);
  local_2c = local_2c + 1;
  if (iVar1 < 0) {
    return 0xffffff9c;
  }
  uVar2 = FUN_000a4904(iVar1,local_2c,param_3,5,&local_28);
  uVar4 = uVar2;
  if (param_4 != 0) {
    uVar4 = -uVar2;
  }
  if (uVar2 == 0) {
    iVar1 = 1;
    iVar5 = 0x40000000;
  }
  else {
    iVar1 = 2;
    uVar2 = ~uVar4;
    if ((int)~uVar4 < (int)uVar4) {
      uVar2 = uVar4;
    }
    uVar6 = LZCOUNT(uVar2) - 2;
    local_28 = local_28 - uVar6;
    if ((int)uVar6 < 1) {
      iVar5 = (int)uVar4 >> (2U - LZCOUNT(uVar2) & 0xff);
    }
    else {
      iVar5 = uVar4 << (uVar6 & 0xff);
    }
    if (local_28 < 2) {
      uVar4 = 2 - local_28;
      if (0x1e < (int)uVar4) {
        uVar4 = 0x1f;
      }
      iVar5 = (iVar5 >> (uVar4 & 0xff)) + 0x20000000;
    }
    else {
      uVar4 = local_28 - 2;
      if (0x1e < (int)uVar4) {
        uVar4 = 0x1f;
      }
      iVar5 = (0x20000000 >> (uVar4 & 0xff)) + iVar5;
      iVar1 = local_28;
    }
  }
  uVar3 = FUN_000a46ec(0x40000000,param_3,&local_24);
  local_24 = local_24 + -4;
  uVar3 = FUN_000a4904(iVar5,iVar1,uVar3,local_24,&local_20);
  uVar4 = FUN_000a4760(param_1,uVar3,aiStack_1c);
  aiStack_1c[0] = (7 - local_20) + aiStack_1c[0];
  uVar2 = aiStack_1c[0] - 7;
  iVar1 = LZCOUNT(uVar4 ^ (int)uVar4 >> 0x1f);
  if ((int)uVar2 < 0) {
    uVar2 = 7 - aiStack_1c[0];
    if ((int)uVar2 < 0x20 - iVar1) {
      iVar1 = (int)uVar4 >> (uVar2 & 0xff);
      if (iVar1 < -0x7fffffff) {
        iVar1 = -0x7fffffff;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else if ((int)uVar2 < iVar1) {
    iVar1 = uVar4 << (uVar2 & 0xff);
    if (iVar1 < -0x7fffffff) {
      iVar1 = -0x7fffffff;
    }
  }
  else if ((int)uVar4 < 1) {
    iVar1 = -0x7fffffff;
  }
  else {
    iVar1 = 0x7fffffff;
  }
  *param_5 = iVar1;
  return 0;
}
