// 功能：QCA6125 补丁 0x50ec8，遍历 23 个八字节表项，检查对象、类型和 +0x1e6 状态，按需通知并重置相关缓存。
// 名称：FUN_00116548
// 地址：0x116548
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50ec8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116548(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;

  puVar3 = _DAT_000510e8;
  iVar2 = _DAT_000510e4;
  uVar10 = 0;
  do {
    iVar11 = uVar10 * 8;
    if ((*(int *)(iVar2 + iVar11) != 0) && (*(char *)(iVar11 + iVar2 + 4) == '\x01')) {
      if (*(char *)(*(int *)(iVar2 + iVar11) + 0x1e6) != '\x03') {
        *_DAT_000510ec = 1;
        (*(code *)*puVar3)(*_DAT_000510f0,0x20);
      }
      *(undefined1 *)(*(int *)(iVar2 + iVar11) + 0x1e6) = 0;
      (*(code *)*_DAT_000510f4)(*(undefined4 *)(iVar2 + iVar11));
    }
    do {
      uVar10 = uVar10 + 1 & 0xffff;
      if (0x16 < uVar10) {
        *_DAT_000510c8 = 0xff;
        FUN_00116458(0,_DAT_000510f8);
        puVar3 = _DAT_00051104;
        puVar4 = _DAT_00051100;
        iVar2 = _DAT_000510fc;
        uVar10 = 0;
        do {
          if (*(int *)(iVar2 + uVar10 * 4) != 0) {
            uVar8 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar8 = isIRQinterruptsEnabled();
            }
            *puVar4 = *puVar4 << 1 | uVar8;
            disableIRQinterrupts();
            (*(code *)*puVar3)();
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              enableIRQinterrupts((*puVar4 & 1) == 1);
            }
            *puVar4 = *puVar4 >> 1;
          }
          iVar11 = _DAT_00051108;
          uVar10 = uVar10 + 1 & 0xffff;
        } while (uVar10 < 5);
        if (*(byte *)(_DAT_00051108 + 6) < 0x32) {
          (*(code *)*_DAT_0005110c)(0,0x170,1,0x85);
          func_0x000553f8();
        }
        *(char *)(iVar11 + 6) = *(char *)(iVar11 + 6) + -0x32;
        func_0x00056610();
        *(char *)(iVar11 + 6) = *(char *)(iVar11 + 6) + '2';
        func_0x00020c80(_DAT_00051110,0x50);
        *(undefined2 *)(_DAT_00051110 + 0x28) = 0x2000;
        iVar2 = _DAT_00051114;
        *(undefined2 *)(_DAT_00051114 + 10) = 0xc;
        *(undefined2 *)(iVar2 + 8) = 0x24;
        uVar10 = 7;
        do {
          uVar9 = (ushort)*(byte *)(_DAT_000510d0 + 0x210);
          if ((*(byte *)(_DAT_000510d0 + 0xf) & 1) == 0) {
            uVar9 = 0x14;
          }
        } while ((*(ushort *)(_DAT_000510d4 + uVar10 * 2) < uVar9) &&
                (uVar10 = uVar10 - 1 & 0xff, uVar10 != 0));
        _DAT_000510c8[4] = (char)uVar10;
        func_0x00055b9c(_DAT_00051118,0xff);
        puVar3 = _DAT_00051124;
        puVar5 = _DAT_0005111c;
        *(undefined1 *)((int)_DAT_0005111c + 0xb) = 0x1f;
        (*(code *)*puVar3)(_DAT_00051120,(int)puVar5 + 7);
        uVar7 = FUN_000feb08((int)puVar5 + 7);
        *(undefined1 *)(_DAT_00051128 + 0x11) = uVar7;
        *puVar5 = (short)_DAT_0005112c;
        iVar2 = _DAT_00051130;
        *(undefined4 *)(_DAT_00051130 + 100) = 0;
        *(undefined4 *)(iVar2 + 0x68) = 0;
        *(undefined4 *)(iVar2 + 0x6c) = 0;
        *(undefined4 *)(iVar2 + 0x70) = 0;
        *(undefined4 *)(iVar2 + 0x74) = 0;
        if (*(char *)(_DAT_00051134 + 8) != '\0') {
          (*(code *)*_DAT_00051138)(_DAT_00051134);
        }
        func_0x00020c80(_DAT_0005113c,0x78);
        func_0x00020c80(_DAT_00051140,0x78);
        uVar7 = FUN_000f9ca8();
        puVar6 = _DAT_00051144;
        _DAT_00051144[1] = uVar7;
        *puVar6 = uVar7;
        func_0x000556ec(_DAT_00051148,_DAT_000510cc);
        iVar2 = _DAT_0005114c;
        *(undefined1 *)(_DAT_0005114c + 1) = 0x80;
        *(undefined1 *)(iVar2 + 2) = 0x24;
        FUN_000e7bf2();
        *_DAT_00051150 = 0x7f;
        return;
      }
    } while (0x16 < uVar10);
  } while( true );
}
