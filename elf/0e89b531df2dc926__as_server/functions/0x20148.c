// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b118、SBORROW4、FUN_0003a7c0、__aeabi_ldivmod、CARRY4，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00020148
// 地址：0x20148
// 组件：as_server
// 反编译器：Ghidra 12.2

uint FUN_00020148(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;

  uVar1 = FUN_0003b118();
  uVar4 = param_1[4];
  iVar5 = param_1[5];
  if (iVar5 != -1 || uVar4 != 0xffffffff) {
    iVar3 = (int)uVar1 >> 0x1f;
    if ((int)((iVar3 - iVar5) - (uint)(uVar1 < uVar4)) < 0 !=
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar1 < uVar4)))) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/Limiter.cpp","nexttime",0x51,
                   "system time overflow: ms=%ld last=%lld\n",uVar1);
      param_1[4] = uVar1;
      param_1[5] = iVar3;
      param_1[6] = 0;
      param_1[7] = 0;
      lVar6 = FUN_0003b118();
      *(longlong *)(param_1 + 8) = lVar6 + 3000;
      return uVar1;
    }
    uVar2 = param_1[6];
    iVar5 = param_1[1] * *param_1 * param_1[2];
    iVar5 = __aeabi_ldivmod(uVar2 * 1000,
                            ((param_1[7] << 5 | uVar2 >> 0x1b) * 4 + param_1[7] * -3 +
                             (uint)(uVar2 * 0x20 < uVar2) * -4 +
                             (uint)CARRY4(uVar2 * 0x1f,uVar2 * 0x1f) * 2 +
                             (uint)CARRY4(uVar2 * 0x3e,uVar2 * 0x3e) +
                            (uint)CARRY4(uVar2,uVar2 * 0x7c)) * 8 | uVar2 * 0x7d >> 0x1d,iVar5,
                            iVar5 >> 0x1f);
    iVar5 = (uVar4 + iVar5) - uVar1;
    if (param_1[3] < iVar5) {
      uVar1 = uVar1 + (iVar5 - param_1[3]);
    }
  }
  return uVar1;
}
