// 功能：BW2231 内嵌 QCA 补丁 0x25e3c，按需初始化六字节地址数组和八字节项目表，查询编号，命中后清零相应记录。
// 名称：FUN_000ae5b0
// 地址：0xae5b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25e3c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000ae5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  piVar3 = _DAT_00026118;
  puVar2 = _DAT_00026114;
  iVar6 = _DAT_00026110;
  if (*(int *)(_DAT_00026110 + 0xc) == 0) {
    iVar5 = (*(code *)*_DAT_00026114)((uint)*(byte *)((int)_DAT_00026118 + 5) * 6);
    *(int *)(iVar6 + 0xc) = iVar5;
    if (iVar5 == 0) {
      return 0xff;
    }
  }
  piVar4 = _DAT_0002611c;
  if (*_DAT_0002611c == 0) {
    iVar5 = (*(code *)*puVar2)((uint)*(byte *)(_DAT_0002611c + 1) << 3);
    *piVar4 = iVar5;
    if (iVar5 == 0) {
      return 0xff;
    }
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = isIRQinterruptsEnabled();
  }
  *_DAT_00026120 = *_DAT_00026120 << 1 | uVar7;
  disableIRQinterrupts();
  iVar5 = func_0x00027b20(param_1,param_2,param_3,param_4);
  if (iVar5 != 0xff) {
    func_0x000277c0(*piVar3 + iVar5 * 0x30,iVar5 * 6 + *(int *)(iVar6 + 0xc));
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*_DAT_00026120 & 1) == 1);
  }
  *_DAT_00026120 = *_DAT_00026120 >> 1;
  piVar4 = _DAT_00026124;
  if (*_DAT_00026124 == 0) {
    iVar6 = (*(code *)*puVar2)(*(undefined1 *)((int)piVar3 + 5));
    *piVar4 = iVar6;
    if (iVar6 == 0) {
      return 0xff;
    }
  }
  iVar6 = (*(code *)*_DAT_00026128)(param_3,param_4);
  if (iVar6 != 0xff) {
    *(undefined1 *)(*piVar4 + iVar6) = 0;
  }
  return iVar5;
}
