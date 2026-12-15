// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000409ac、FUN_000989d8、FUN_000986b4、FUN_0009c2f6、SBORROW4，使用字符串 "%s: file has holes"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00040a2c
// 地址：0x40a2c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00040a2c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_84;
  undefined1 auStack_80 [16];
  uint local_70;
  uint local_50;
  int iStack_4c;
  uint local_40;
  int iStack_3c;

  local_84 = param_1;
  FUN_000409ac(&local_84);
  if (*(char *)(DAT_000d9a58 + 5) == 'f') {
    iVar1 = FUN_000989d8(local_84);
    if (DAT_000d9a98 << 0x1f < 0) {
      piVar2 = (int *)FUN_000986b4();
      if ((*piVar2 != 0x16) && (*piVar2 != 2)) goto LAB_00040a66;
    }
    else {
LAB_00040a66:
      if (iVar1 != 0) goto LAB_00040a6a;
    }
LAB_00040a5c:
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0009c2f6(local_84,auStack_80);
    if (iVar1 == 0) {
      if (((local_70 & 0xf000) != 0x8000) ||
         (uVar4 = iStack_3c << 9 | local_40 >> 0x17, bVar5 = local_40 << 9 < local_50,
         (int)((uVar4 - iStack_4c) - (uint)bVar5) < 0 ==
         (SBORROW4(uVar4,iStack_4c) != SBORROW4(uVar4 - iStack_4c,(uint)bVar5)))) {
        iVar1 = FUN_000989ca(local_84,DAT_000d9228);
        bVar5 = false;
        if (DAT_000d9a98 << 0x1f < 0) {
          piVar2 = (int *)FUN_000986b4();
          bVar5 = *piVar2 == 0x10;
        }
        if (iVar1 == 0) goto LAB_00040a5c;
        goto LAB_00040ad4;
      }
      FUN_000974ac("%s: file has holes",local_84);
    }
    else {
      bVar5 = false;
LAB_00040ad4:
      if (((DAT_000d9a98 << 0x1e < 0) && (piVar2 = (int *)FUN_000986b4(), *piVar2 == 2)) || (bVar5))
      goto LAB_00040a5c;
LAB_00040a6a:
      FUN_00081074(local_84);
    }
    uVar3 = 1;
  }
  return uVar3;
}
