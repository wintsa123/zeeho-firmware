// 功能：QCA6125 补丁 0x387ae，清理当前索引和活动计数，更新 0xe8 字节记录表中的关联项，再同步全局状态。
// 名称：FUN_000fde2e
// 地址：0xfde2e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x387ae 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fde2e(uint param_1)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar5 = _DAT_00038a74;
  iVar4 = *_DAT_00038a70;
  *_DAT_00038a70 = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(char *)(iVar5 + 2) = *(char *)(iVar5 + 2) + -1;
  piVar1 = _DAT_00038a78;
  *(undefined4 *)(param_1 * 0xe8 + *_DAT_00038a78 + 8) = 0;
  *(undefined4 *)(param_1 * 0xe8 + *piVar1 + 4) = 0;
  puVar3 = _DAT_00038a80;
  iVar2 = _DAT_00038a7c;
  if ((*(char *)(iVar5 + 2) != '\0') && (uVar6 = 0, *(char *)(_DAT_00038a7c + 8) != '\0')) {
    do {
      if (uVar6 != param_1) {
        iVar7 = uVar6 * 0xe8;
        iVar5 = *(int *)(iVar7 + *_DAT_00038a78 + 4);
        if ((iVar5 != 0) && (iVar5 == iVar4)) {
          if (*_DAT_00038a70 == 0) {
            iVar5 = (*(code *)*_DAT_00038a88)(_DAT_00038a84);
            *_DAT_00038a70 = iVar5;
            if ((iVar5 == 0) && ((int)((uint)*puVar3 << 0x1e) < 0)) {
              (*(code *)*_DAT_00038ac0)(3,1,0x38a8c);
            }
          }
          piVar1 = _DAT_00038a78;
          *(int *)(iVar7 + *_DAT_00038a78 + 4) = *_DAT_00038a70;
          *(undefined4 *)(iVar7 + *piVar1 + 8) = *(undefined4 *)(_DAT_00038a74 + 4);
        }
      }
      uVar6 = uVar6 + 1 & 0xff;
    } while (uVar6 < *(byte *)(iVar2 + 8));
  }
  return 0;
}
