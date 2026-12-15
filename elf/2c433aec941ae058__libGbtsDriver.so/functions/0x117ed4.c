// 功能：QCA6125 补丁 0x52854，依据对象 +0x300 与 +0x308 的位标志更新关联统计，保存 +0x1c 的结果并通知 0x4000000。
// 名称：FUN_00117ed4
// 地址：0x117ed4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52854 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117ed4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = _DAT_00052b40;
  iVar1 = _DAT_00052b3c;
  if ((*(int *)(param_1 + 0x300) << 0x1e < 0) &&
     ((-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) ||
      ((int)((uint)*(byte *)(param_1 + 0x308) << 0x1d) < 0)))) {
    if (((*(byte *)(param_1 + 0x2b6) & 1) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e))) {
      if ((*(char *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00052b3c + 0x45) == '\0') &&
         (*(char *)(_DAT_00052b40 + 4) == '\0')) {
        iVar4 = (*(code *)*_DAT_00052b44)();
        if (0x18ff < (iVar4 - *(int *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 8) &
                     0xfffffffU)) {
          FUN_000e6f5a(param_1);
          *(undefined1 *)(iVar5 + 4) = 1;
        }
      }
    }
    puVar2 = _DAT_00052b44;
    iVar5 = (*(code *)*_DAT_00052b44)();
    piVar3 = _DAT_00052b48;
    iVar1 = _DAT_00052b28;
    if (((0x8000000 < (*_DAT_00052b48 - iVar5 & 0xfffffffU)) &&
        (*(char *)(_DAT_00052b28 + 2) != '\b')) && (*(char *)(_DAT_00052b28 + 2) != '\x04')) {
      iVar5 = FUN_00117b76(param_1,_DAT_00052b48[1]);
      piVar3[1] = iVar5;
      FUN_00117cd8(param_1);
    }
    iVar5 = (*(code *)*puVar2)();
    if (((0x8000000 < (*(int *)(iVar1 + 4) - iVar5 & 0xfffffffU)) && (*(char *)(iVar1 + 2) != '\b'))
       && (*(char *)(iVar1 + 2) != '\x04')) {
      uVar6 = FUN_00117b76(param_1,*(undefined4 *)(iVar1 + 0x1c));
      *(undefined4 *)(iVar1 + 0x1c) = uVar6;
      (*(code *)*_DAT_00052b30)(*_DAT_00052b2c,0x4000000);
    }
  }
  return;
}
