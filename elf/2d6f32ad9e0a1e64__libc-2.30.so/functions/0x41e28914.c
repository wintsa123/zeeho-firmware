// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、time、FUN_41e29d50，使用字符串 "hosts"，并访问全局量 DAT_41e64754，根据条件分支处理。
// 名称：FUN_41e28914
// 地址：0x41e28914
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e28914(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int local_1c;

  piVar3 = DAT_41e64754;
  if (DAT_41e64748 != 0) {
    return 0;
  }
  iVar4 = 6;
  do {
    iVar1 = DAT_41e64750;
    local_1c = DAT_41e64748;
    do {
      ExclusiveAccess(0x41e64750);
      bVar7 = DAT_41e64750 == 0;
      if (!bVar7) goto LAB_41e28946;
      bVar7 = (bool)hasExclusiveAccess(0x41e64750);
    } while (!bVar7);
    DAT_41e64750 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_41e28946:
    if (!bVar7) {
      local_1c = iVar1;
    }
    if (local_1c == 0) {
      if (DAT_41e64754 != (int *)0x0) {
        if (DAT_41e64754 == (int *)0xffffffff) {
          DAT_41e64750 = 0;
          return 0;
        }
        iVar4 = *DAT_41e64754;
        if (*(int *)(iVar4 + 0xc) != 0) goto LAB_41e28960;
        uVar5 = *(uint *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
        uVar2 = time((time_t *)0x0);
        uVar6 = iVar4 + (uint)(0xfffffed3 < uVar5);
        bVar7 = (uint)((int)uVar2 >> 0x1f) <= uVar6;
        if (uVar6 == (int)uVar2 >> 0x1f) {
          bVar7 = uVar2 <= uVar5 + 300;
        }
        if (bVar7) {
          iVar4 = *piVar3;
          goto LAB_41e28960;
        }
      }
      piVar3 = (int *)FUN_41e29d50(0xd,"hosts",&DAT_41e64754);
      if (piVar3 == (int *)0xffffffff) {
        DAT_41e64750 = 0;
        return 0;
      }
      iVar4 = *piVar3;
LAB_41e28960:
      DAT_41e64750 = 0;
      return *(undefined4 *)(iVar4 + 0x18);
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 0;
    }
  } while( true );
}
