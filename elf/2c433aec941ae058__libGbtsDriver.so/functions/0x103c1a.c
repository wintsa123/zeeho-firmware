// 功能：QCA6125 补丁 0x3e59a，在两个同步调用之间遍历 0xbf4 对象表，按当前对象和状态位筛选后通过 0x1480c 槽更新。
// 名称：FUN_00103c1a
// 地址：0x103c1a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e59a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103c1a(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  uint uStack_1c;

  func_0x00055458();
  uStack_1c = 0;
  if (*_DAT_0003e7f0 != 0) {
    do {
      iVar2 = *(int *)(_DAT_0003e7f4 + uStack_1c * 4);
      if (((((*_DAT_0003e7f8 == 0) || (*_DAT_0003e7f8 != iVar2)) &&
           (-1 < (int)((uint)*(byte *)(iVar2 + 0x10c) << 0x1b))) &&
          ((*(char *)(*(int *)(iVar2 + 0x164) + 0x1d) == '\0' &&
           ((int)((uint)*(byte *)(iVar2 + 0x325) << 0x1c) < 0)))) &&
         (iVar3 = (*(code *)*_DAT_0003e7fc)(), (int)((uint)*(byte *)(iVar3 + 5) << 0x1c) < 0)) {
        iVar3 = (*(code *)*_DAT_0003e800)
                          (*(undefined1 *)(iVar2 + 0x220),*(undefined2 *)(iVar2 + 0x222),
                           *(undefined2 *)(iVar2 + 0x224));
        if (iVar3 << 0x1a < 0) {
          if ((*(char *)(iVar2 + 0xce) == 'J') || (*(char *)(iVar2 + 0xce) == 'K')) {
            bVar5 = 0;
            uVar10 = 0;
            do {
              cVar8 = '\0';
              cVar9 = '\x04';
              uVar6 = 0;
              do {
                if (((_DAT_0003e804[uVar10] ^ _DAT_0003e808[uVar10]) & 1 << (uVar6 & 0xff)) != 0) {
                  bVar5 = bVar5 + 1;
                }
                if (((_DAT_0003e804[uVar10] ^ _DAT_0003e808[uVar10]) & 1 << (uVar6 + 1 & 0xff)) != 0
                   ) {
                  cVar8 = cVar8 + '\x01';
                }
                uVar6 = uVar6 + 2;
                cVar9 = cVar9 + -1;
              } while (cVar9 != '\0');
              bVar5 = bVar5 + cVar8;
              uVar10 = uVar10 + 1 & 0xff;
            } while (uVar10 < 3);
            if (bVar5 < 5) goto LAB_0003e690;
          }
          (*(code *)*_DAT_0003e80c)(iVar2,1);
          puVar1 = _DAT_0003e804;
          uVar7 = _DAT_0003e808[1];
          uVar4 = *_DAT_0003e808;
          _DAT_0003e804[2] = _DAT_0003e808[2];
          puVar1[1] = uVar7;
          *puVar1 = uVar4;
        }
        else {
          (*(code *)*_DAT_0003e80c)(iVar2,1);
        }
      }
LAB_0003e690:
      uStack_1c = uStack_1c + 1 & 0xff;
    } while (uStack_1c < *_DAT_0003e7f0);
  }
  func_0x00055464();
  return;
}
