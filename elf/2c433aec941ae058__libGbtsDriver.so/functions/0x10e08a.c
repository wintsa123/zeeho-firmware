// 功能：QCA6125 补丁 0x48a0a，遍历 0xad4 的对象记录并按计时差筛选候选项，依据第二参数选择返回 +0x6c 或 +0x68 字段。
// 名称：FUN_0010e08a
// 地址：0x10e08a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x48a0a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010e08a(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uStack_28;

  iVar4 = _DAT_00048cb8;
  uVar1 = _DAT_00048c98;
  uStack_28 = 0;
  do {
    iVar5 = uStack_28 * 4;
    if (*(undefined4 **)(iVar4 + iVar5) != (undefined4 *)0x0) {
      (*(code *)*_DAT_00048cbc)(uStack_28 & 0xff,**(undefined4 **)(iVar4 + iVar5));
      iVar3 = *(int *)(*(int *)(iVar4 + iVar5) + 0xc);
      while (iVar3 != 0) {
        iVar3 = *(int *)(*(int *)(iVar4 + iVar5) + 0xc);
        if (((*(int *)(iVar3 + 8) - *param_3 & 0xfffffffU) <= uVar1) &&
           ((*(int *)(iVar3 + 8) != *param_3 ||
            (*(ushort *)(param_3 + 1) <= *(ushort *)(iVar3 + 0xc))))) break;
        (*(code *)*_DAT_00048cbc)(uStack_28 & 0xff,*(undefined4 *)(iVar3 + -4));
        iVar3 = *(int *)(*(int *)(iVar4 + iVar5) + 0xc);
      }
    }
    iVar5 = _DAT_00048cc0;
    uStack_28 = uStack_28 + 1;
    if (6 < uStack_28) {
      *(undefined4 *)(_DAT_00048cc0 + 0x6c) = 0;
      puVar2 = _DAT_00048cc4;
      *(undefined4 *)(iVar5 + 0x68) = 0;
      iVar4 = (*(code *)*puVar2)();
      while (iVar4 != 0) {
        if ((param_1 < *(byte *)(iVar4 + 0x12)) && (*(short *)(iVar4 + 0x10) != 0)) {
          if (*(int *)(iVar5 + 0x6c) == 0) {
            *(int *)(iVar5 + 0x6c) = iVar4;
          }
          if ((int)((uint)*(byte *)(iVar4 + 0x13) << 0x1d) < 0) {
            *(int *)(iVar5 + 0x68) = iVar4;
          }
        }
        iVar4 = (*(code *)*puVar2)();
      }
      if (param_2 == 0) {
        return *(undefined4 *)(iVar5 + 0x6c);
      }
      return *(undefined4 *)(iVar5 + 0x68);
    }
  } while( true );
}
