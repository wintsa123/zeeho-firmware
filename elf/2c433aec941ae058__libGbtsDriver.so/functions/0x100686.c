// 功能：QCA6125 补丁 0x3b006，按编号选择 0xe8 字节记录，检查 +0x44 和当前计数，按条件提交 0x20c 报告并通知状态更新。
// 名称：FUN_00100686
// 地址：0x100686
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b006 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100686(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_1c [8];

  piVar2 = _DAT_0003b248;
  iVar8 = param_1 * 0xe8;
  uVar9 = 7;
  if (*(char *)(iVar8 + *_DAT_0003b248 + 0x44) == '\0') {
    uVar4 = (*(code *)*_DAT_0003b274)();
    uVar1 = *(ushort *)(iVar8 + *piVar2 + 0x42);
    uVar5 = (*(code *)*_DAT_0003b278)
                      (uVar4,uVar1,uVar1 >> 1,(uVar4 & 0xfffffff) >> 0x1b,auStack_1c,0);
    *(undefined4 *)(iVar8 + *_DAT_0003b248 + 0x24) = uVar5;
    piVar2 = _DAT_0003b248;
    iVar6 = iVar8 + *_DAT_0003b248;
    if (*(byte *)(iVar6 + 0x45) < 5) {
      uVar7 = 0x360;
    }
    else {
      uVar9 = 0x10;
      uVar7 = *(undefined2 *)(iVar6 + 0xae);
    }
    (*(code *)*_DAT_0003b27c)
              (2,uVar9,*(undefined2 *)(iVar6 + 0x42),uVar7,0x1a,*(byte *)(iVar6 + 0x45));
    if (*(char *)(iVar8 + *piVar2 + 0x45) == '\x01') {
      (*(code *)*_DAT_0003b28c)(iVar8 + *piVar2 + 0xc,6);
      (*(code *)*_DAT_0003b290)(iVar8 + *piVar2 + 0xc,3);
      (*(code *)*_DAT_0003b294)();
      return;
    }
    FUN_0011513a(param_1,uVar4);
    *(undefined4 *)(param_1 * 0x7c + *_DAT_0003b280 + 100) = 0;
    *(undefined1 *)(iVar8 + *piVar2 + 0x44) = 0x81;
    *(undefined1 *)(iVar8 + *piVar2 + 0x46) = 0x27;
    FUN_00115212();
    piVar3 = _DAT_0003b284;
    *_DAT_0003b284 = param_1 << 0x10;
    piVar3[1] = (uint)*(byte *)(iVar8 + *piVar2 + 0x4d);
    (*(code *)*_DAT_0003b244)(0x20c,1,0,_DAT_0003b284,8,_DAT_0003b288,0);
    (*(code *)*_DAT_0003b264)();
  }
  return;
}
