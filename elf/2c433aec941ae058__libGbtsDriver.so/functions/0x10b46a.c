// 功能：QCA6125 补丁 0x45dea，检查两个记录中的有效标志，按类型选择补偿值，调用 0x45db8 并经第三参数输出换算结果。
// 名称：FUN_0010b46a
// 地址：0x10b46a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45dea 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b46a(int param_1,int *param_2,undefined2 *param_3)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;

  piVar2 = _DAT_00045f2c;
  iVar9 = param_1 * 0xe8;
  if ((*(char *)(iVar9 + *_DAT_00045f2c + 0xb0) != '\0') &&
     (*(int *)(param_1 * 0x7c + *_DAT_00045f38 + 0x44) != -1)) {
    uVar4 = (*(code *)*_DAT_00045f70)(*(undefined4 *)(_DAT_00045f44 + 0x10));
    uVar6 = (*(byte *)(iVar9 + *piVar2 + 0xb0) + 1) * (uint)*(ushort *)(iVar9 + *piVar2 + 0x42) * 2;
    uVar7 = (uVar4 & 0xfffffffc) + 4 & 0xfffffff;
    uVar4 = *(uint *)(param_1 * 0x7c + *_DAT_00045f38 + 0x44);
    if (_DAT_00045f74 < uVar6) {
      uVar6 = _DAT_00045f74;
    }
    if ((uVar7 - uVar4 & 0xfffffff) <= _DAT_00045f78) {
      uVar4 = uVar4 + uVar6 & 0xfffffff;
    }
    if ((_DAT_00045f78 < (uVar7 - uVar4 & 0xfffffff)) && (iVar5 = uVar4 - uVar7, iVar5 != 0))
    goto LAB_00045e7e;
  }
  cVar1 = *(char *)(iVar9 + *piVar2 + 0x4e);
  if (cVar1 == '\x02') {
    iVar5 = 0x18;
  }
  else if (cVar1 == '\x03') {
    iVar5 = 0xc;
  }
  else {
    iVar5 = 8;
  }
LAB_00045e7e:
  *param_2 = iVar5;
  iVar5 = FUN_00116896(*(undefined1 *)(iVar9 + *piVar2 + 0x59));
  uVar6 = (uint)*(ushort *)(iVar9 + *piVar2 + 0x30);
  cVar1 = *(char *)(iVar9 + *piVar2 + 0x45);
  if (((cVar1 == '\x02') || (cVar1 == '\t')) || (cVar1 == '\n')) {
    uVar6 = 0;
  }
  uVar6 = iVar5 + uVar6;
  if (0xff < uVar6) {
    uVar6 = 0xff;
  }
  if (((cVar1 == '\x03') || (cVar1 == '\a')) || (cVar1 == '\b')) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0xd2;
  }
  uVar3 = FUN_0010b438(param_1,uVar6,uVar8);
  *param_3 = uVar3;
  return;
}
