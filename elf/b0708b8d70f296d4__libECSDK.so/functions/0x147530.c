// 功能：内部函数：中止执行流程或报告断言失败；调用 get_ifi_info、__assert_fail、debugf_、FUN_001472ac、free_ifi_info，使用字符串 "m != NULL"，并访问全局量 LAB_00147560，根据条件分支处理。
// 名称：FUN_00147530
// 地址：0x147530
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00147530(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = get_ifi_info(2,1);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x398,"SetupInterfaceList");
  }
  debugf_("SetupInterfaceList");
  uVar4 = 2;
  if (iVar3 != 0) {
    iVar7 = 0;
    bVar2 = 0;
    iVar6 = iVar3;
LAB_00147560:
    do {
      if ((**(short **)(iVar6 + 0x24) == 2) && ((*(ushort *)(iVar6 + 0x1a) & 0x11) == 1)) {
        if ((int)((uint)*(ushort *)(iVar6 + 0x1a) << 0x1c) < 0) {
          if (iVar7 == 0) {
            iVar7 = iVar6;
          }
          iVar6 = *(int *)(iVar6 + 0x34);
          if (iVar6 == 0) break;
          goto LAB_00147560;
        }
        iVar5 = FUN_001472ac(param_1,*(short **)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),iVar6,
                             *(undefined4 *)(iVar6 + 0x20));
        if ((iVar5 == 0) && (**(short **)(iVar6 + 0x24) == 2)) {
          bVar2 = 1;
        }
      }
      iVar6 = *(int *)(iVar6 + 0x34);
    } while (iVar6 != 0);
    bVar1 = (bool)(bVar2 ^ 1);
    if (iVar7 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_001472ac(param_1,*(undefined4 *)(iVar7 + 0x24),*(undefined4 *)(iVar7 + 0x28),iVar7,
                   *(undefined4 *)(iVar7 + 0x20));
    }
    free_ifi_info(iVar3);
    uVar4 = 0;
  }
  return uVar4;
}
