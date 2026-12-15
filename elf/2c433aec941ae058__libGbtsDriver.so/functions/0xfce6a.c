// 功能：QCA6125 补丁 0x377ea，以编号查找 0xe8 字节对象，检查 +0x52 的 0x20 标记，按流程更新标记并通知 0x15140 槽。
// 名称：FUN_000fce6a
// 地址：0xfce6a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x377ea 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fce6a(uint param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  piVar2 = _DAT_00037bdc;
  piVar1 = _DAT_00037bd0;
  iVar8 = param_1 * 0xe8;
  if (param_2 == 1) {
    iVar5 = iVar8 + *_DAT_00037bd0;
    if ((int)((uint)*(byte *)(iVar5 + 0x52) << 0x1a) < 0) {
      return 0;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar5 + 0x52) << 0x19)) ||
       ((*(char *)(iVar5 + 0x45) != '\b' && (*(char *)(iVar5 + 0x45) != '\a')))) {
      return 0xc;
    }
    if ((int)((uint)*(ushort *)(iVar5 + 0x50) << 0x1a) < 0) {
      return 0x12;
    }
    iVar7 = param_1 * 0x7c;
    iVar5 = (*(code *)*_DAT_00037be0)(iVar7 + *_DAT_00037bdc + 0x48);
    if (iVar5 == 0) {
      return 0x1f;
    }
    iVar5 = iVar7 + *piVar2;
    uVar6 = *(undefined4 *)(iVar5 + 0x48);
    *(ushort *)(*piVar2 + iVar7) = (ushort)uVar6 ^ (ushort)((uint)uVar6 >> 0x10);
    *(undefined2 *)(iVar5 + 4) = 0;
    uVar3 = FUN_00116428();
    *(undefined1 *)(iVar7 + *piVar2 + 99) = uVar3;
    uVar4 = (*(code *)*_DAT_00037be8)(_DAT_00037be4);
    *(char *)(iVar7 + *piVar2 + 0x60) = (char)uVar4;
    *(char *)(iVar7 + *piVar2 + 0x61) = (char)((ushort)uVar4 >> 8);
    uVar3 = (*(code *)*_DAT_00037be8)(_DAT_00037be4);
    *(undefined1 *)(iVar7 + *piVar2 + 0x62) = uVar3;
    iVar7 = iVar7 + *piVar2;
    FUN_00106f40(*(undefined2 *)(iVar7 + 0x5c),*(undefined2 *)(iVar7 + 0x5e),
                    *(undefined4 *)(_DAT_00037bec + 0x10),2,iVar7 + 0x58,iVar7 + 0x5a);
    piVar1 = _DAT_00037bd0;
    *(byte *)(iVar8 + *_DAT_00037bd0 + 0x52) = *(byte *)(iVar8 + *_DAT_00037bd0 + 0x52) | 0x20;
    if ((int)((uint)*(byte *)(iVar8 + *piVar1 + 0x44) << 0x18) < 0) {
      (*(code *)*_DAT_00037bf0)(param_1);
    }
  }
  else {
    (*(code *)*_DAT_00037bd4)(param_1);
    *(byte *)(iVar8 + *piVar1 + 0x52) = *(byte *)(iVar8 + *piVar1 + 0x52) & 0xdf;
  }
  (*(code *)*_DAT_00037bd8)(param_1 & 0xff);
  return 0;
}
