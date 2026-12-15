// 功能：QCA6125 补丁 0x44e32，根据两处全局状态选择处理路径，清理共享记录的指针和计数，按类型 3 调用 0x15470 槽。
// 名称：FUN_0010a4b2
// 地址：0x10a4b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x44e32 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a4b2(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  undefined4 in_r3;
  int iVar6;

  uVar4 = _DAT_00045068;
  iVar6 = _DAT_00045064;
  piVar3 = _DAT_00045060;
  puVar2 = _DAT_0004504c;
  if ((char)_DAT_00045060[5] != '\0') {
    if (*(char *)(_DAT_00045064 + 0xc) == '\x04') {
      (*(code *)*_DAT_0004504c)(_DAT_00045068,0,(code *)*_DAT_0004504c,in_r3,in_r3);
      return;
    }
    *(short *)((int)_DAT_00045060 + 0x1a) = *(short *)((int)_DAT_00045060 + 0x1a) + 1;
    iVar5 = (uint)*(byte *)((int)piVar3 + 0x15) * 2;
    *(short *)(_DAT_0004506c + iVar5) = *(short *)(_DAT_0004506c + iVar5) + 1;
    uVar1 = *_DAT_00045040;
    *_DAT_00045040 = uVar1 + 1;
    if (0x63f < (ushort)(uVar1 + 1)) {
      FUN_00109e54();
    }
    if ((*(ushort *)(piVar3 + 6) <= *(ushort *)((int)piVar3 + 0x1a)) &&
       (*(char *)(iVar6 + 0xc) == '\x01')) {
      iVar6 = *piVar3;
      if (iVar6 != 0) {
        func_0x00055404(*(undefined1 *)(iVar6 + 0x14),0x4c);
        (**(code **)(_DAT_00045070 + extraout_r1 * 4))(iVar6);
        iVar6 = *piVar3;
        *(undefined1 *)(iVar6 + 0x16) = *(undefined1 *)(iVar6 + 0x14);
        *(undefined1 *)(iVar6 + 0x14) = 0;
        *(undefined1 *)(iVar6 + 0x12) = 0;
        *(undefined1 *)(iVar6 + 0x13) = 0;
        *(undefined2 *)(iVar6 + 0x10) = 0;
        *piVar3 = 0;
      }
      (*(code *)*puVar2)(uVar4,3);
    }
  }
  return;
}
