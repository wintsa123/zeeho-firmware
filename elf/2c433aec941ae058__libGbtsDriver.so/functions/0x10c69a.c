// 功能：QCA6125 补丁 0x4701a，按 28 位回绕规则将输入计数与记录 +0x74 比较，按结果更新关联记录并设置消息状态 4。
// 名称：FUN_0010c69a
// 地址：0x10c69a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4701a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c69a(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  piVar2 = _DAT_0004712c;
  piVar1 = _DAT_00047124;
  iVar8 = (int)*(char *)(param_1 + 1);
  iVar9 = iVar8 * 0xe8;
  if ((param_2 - *(int *)(iVar9 + *_DAT_0004712c + 0x74) & 0xfffffffU) <= _DAT_00047174) {
    iVar7 = iVar8 * 0x7c;
    do {
      *(uint *)(iVar9 + *piVar2 + 0x74) =
           *(int *)(iVar9 + *piVar2 + 0x74) + (uint)*(ushort *)(iVar7 + *piVar1 + 0x58) * 4 &
           0xfffffff;
      *(short *)(iVar7 + *piVar1 + 4) = *(short *)(iVar7 + *piVar1 + 4) + 1;
      puVar6 = *(undefined2 **)(iVar7 + *piVar1 + 0x74);
      if (((puVar6 != (undefined2 *)0x0) && ((*(byte *)(iVar7 + *piVar1 + 0x78) & 1) != 0)) &&
         (iVar4 = (*(code *)*_DAT_0004716c)(*puVar6), iVar4 != 2)) {
        func_0x00055494(iVar7 + *piVar1 + 7,*(int *)(iVar7 + *piVar1 + 0x74) + 4);
        func_0x00055434(iVar7 + *piVar1 + 0xc,*(int *)(iVar7 + *piVar1 + 0x74) + 9,0x25);
        uVar3 = FUN_000feb08(iVar7 + *piVar1 + 7);
        *(undefined1 *)(iVar7 + *piVar1 + 0x31) = uVar3;
        *(byte *)(iVar7 + *piVar1 + 0x78) = *(byte *)(iVar7 + *piVar1 + 0x78) & 0xfe;
        FUN_0010993c(0,iVar8,0,0x28,8,0);
        if (*(int *)(iVar7 + *piVar1 + 0x74) != 0) {
          (*(code *)*_DAT_00047170)();
          *(undefined4 *)(iVar7 + *piVar1 + 0x74) = 0;
        }
      }
    } while ((param_2 - *(int *)(iVar9 + *piVar2 + 0x74) & 0xfffffffU) <= _DAT_00047174);
  }
  *param_1 = *(undefined4 *)(iVar9 + *piVar2 + 0x74);
  iVar8 = iVar8 * 0x7c;
  iVar9 = iVar8 + *piVar1;
  uVar5 = FUN_0011485a(iVar9 + 2,0,*(undefined2 *)(*piVar1 + iVar8),*(undefined2 *)(iVar9 + 4),0,
                          1);
  *(char *)(iVar8 + *piVar1 + 6) = (char)uVar5;
  iVar9 = iVar8 + *piVar1;
  if (((uint)*(byte *)(iVar9 + (uVar5 >> 3) + 7) & 1 << (uVar5 & 7)) == 0) {
    uVar3 = FUN_00114886(iVar9 + 0xc,*(undefined2 *)(iVar9 + 2),0,*(undefined1 *)(iVar9 + 0x31),1
                           );
    *(undefined1 *)(iVar8 + *piVar1 + 6) = uVar3;
  }
  *(undefined2 *)(param_1 + 4) = 4;
  return;
}
