// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b118、SBORROW4、FUN_0003a7c0、__aeabi_ldivmod、CARRY4，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00020028
// 地址：0x20028
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00020028(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;

  if (param_1[5] == -1 && param_1[4] == -1) {
    return 0;
  }
  do {
    uVar1 = FUN_0003b118();
    uVar4 = param_1[4];
    iVar5 = param_1[5];
    iVar2 = (int)uVar1 >> 0x1f;
    if ((int)((iVar2 - iVar5) - (uint)(uVar1 < uVar4)) < 0 !=
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar1 < uVar4)))) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/Limiter.cpp",&DAT_0003dd08,0x2a,
                   "system time overflow: ms=%ld last=%lld\n",uVar1);
      param_1[4] = uVar1;
      param_1[5] = iVar2;
      param_1[6] = 0;
      param_1[7] = 0;
      lVar7 = FUN_0003b118();
      lVar7 = lVar7 + 3000;
      uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
      *(longlong *)(param_1 + 8) = lVar7;
      uVar8 = FUN_0003b118();
      uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
      bVar6 = uVar1 <= uVar4;
      if (uVar4 == uVar1) {
        bVar6 = (uint)uVar8 <= (uint)lVar7;
      }
joined_r0x00020112:
      if (bVar6) {
        return 0;
      }
      lVar7 = FUN_0003b118();
      *(longlong *)(param_1 + 8) = lVar7 + 3000;
      return 0;
    }
    uVar3 = param_1[6];
    iVar2 = param_1[1] * *param_1 * param_1[2];
    iVar2 = __aeabi_ldivmod(uVar3 * 1000,
                            ((param_1[7] << 5 | uVar3 >> 0x1b) * 4 + param_1[7] * -3 +
                             (uint)(uVar3 * 0x20 < uVar3) * -4 +
                             (uint)CARRY4(uVar3 * 0x1f,uVar3 * 0x1f) * 2 +
                             (uint)CARRY4(uVar3 * 0x3e,uVar3 * 0x3e) +
                            (uint)CARRY4(uVar3 * 0x7c,uVar3)) * 8 | uVar3 * 0x7d >> 0x1d,iVar2,
                            iVar2 >> 0x1f);
    if ((int)((uVar4 + iVar2) - uVar1) <= param_1[3]) {
      uVar4 = param_1[8];
      uVar3 = param_1[9];
      uVar8 = FUN_0003b118(8);
      uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
      bVar6 = uVar1 <= uVar3;
      if (uVar3 == uVar1) {
        bVar6 = (uint)uVar8 <= uVar4;
      }
      goto joined_r0x00020112;
    }
    FUN_0003ac44();
  } while( true );
}
