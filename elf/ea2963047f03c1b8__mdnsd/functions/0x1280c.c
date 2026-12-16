// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00013268、__assert_fail、FUN_00012584、FUN_00013008、FUN_000124f4，使用字符串 "m != NULL"，并访问全局量 DAT_0007ab74，根据条件分支处理。
// 名称：FUN_0001280c
// 地址：0x1280c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001280c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *__ptr;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar2 = FUN_00013268(2,1,param_3,param_4,param_1,param_2);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","mDNSPosix.c",0x3bb,"SetupInterfaceList");
  }
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    iVar5 = iVar2;
    do {
      iVar7 = iVar5;
      iVar5 = *(int *)(iVar7 + 0x34);
    } while (iVar5 != 0);
    uVar3 = FUN_00013268(10,1);
    *(undefined4 *)(iVar7 + 0x34) = uVar3;
    iVar5 = 0;
    bVar1 = false;
    iVar7 = iVar2;
    do {
      if (((**(ushort **)(iVar7 + 0x24) & 0xfff7) == 2) && ((*(ushort *)(iVar7 + 0x1a) & 0x11) == 1)
         ) {
        if ((int)((uint)*(ushort *)(iVar7 + 0x1a) << 0x1c) < 0) {
          if (iVar5 == 0) {
            iVar5 = iVar7;
          }
        }
        else {
          iVar4 = FUN_00012584(param_1,*(ushort **)(iVar7 + 0x24),*(undefined4 *)(iVar7 + 0x28),
                               iVar7,*(undefined4 *)(iVar7 + 0x20));
          if ((iVar4 == 0) && (**(short **)(iVar7 + 0x24) == 2)) {
            bVar1 = true;
          }
        }
      }
      iVar7 = *(int *)(iVar7 + 0x34);
    } while (iVar7 != 0);
    if ((!bVar1) && (iVar5 != 0)) {
      FUN_00012584(param_1,*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),iVar5,
                   *(undefined4 *)(iVar5 + 0x20));
    }
    uVar3 = 0;
    FUN_00013008(iVar2);
  }
  iVar2 = FUN_000124f4();
  puVar6 = &DAT_0007ab74;
  while (__ptr = (undefined4 *)*puVar6, __ptr != (undefined4 *)0x0) {
    if (iVar2 - __ptr[0x57f] < 0x3c) {
      puVar6 = __ptr;
    }
    else {
      *puVar6 = *__ptr;
      free(__ptr);
    }
  }
  return uVar3;
}
