// 功能：QCA6125 补丁 0x28450，对类型 14 或 6 读取 0x57490 位图，分别统计两组位置的有效位并据此组装响应记录。
// 名称：FUN_000edad0
// 地址：0xedad0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28450 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000edad0(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char cVar8;
  undefined1 uVar9;
  char cVar10;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;

  if ((param_2 == 0xe) || (param_2 == 6)) {
    uVar5 = (uint)*_DAT_00028614;
    cVar10 = (int)(uVar5 << 0x1f) < 0;
    uVar2 = 1;
    cVar6 = '\0';
    cVar8 = '\x01';
    do {
      if ((uVar5 & 1 << (uVar2 & 0xff)) != 0) {
        cVar10 = cVar10 + '\x01';
      }
      if ((uVar5 & 1 << (uVar2 + 1 & 0xff)) != 0) {
        cVar6 = cVar6 + '\x01';
      }
      uVar2 = uVar2 + 2;
      cVar8 = cVar8 + -1;
    } while (cVar8 != '\0');
    cVar10 = cVar10 + cVar6;
    if ((cVar10 != '\0') &&
       (uStack_1c = param_1, iStack_18 = param_2,
       (*(code *)*_DAT_00028618)(0xff,cVar10 * '\x04' + '\x03',&iStack_20), iStack_20 != 0)) {
      *(undefined1 *)(iStack_20 + 2) = 0xb4;
      *(char *)(iStack_20 + 3) = (char)iStack_18;
      puVar1 = _DAT_00028614;
      *(char *)(iStack_20 + 4) = cVar10;
      uVar5 = 0;
      puVar3 = puVar1 + 1;
      puVar4 = (undefined1 *)((int)puVar1 + 5);
      uVar2 = 0;
      cVar10 = '\x03';
      do {
        if (((uint)*_DAT_00028614 & 1 << (uVar2 & 0xff)) != 0) {
          iVar7 = uVar5 * 4;
          *(char *)(iVar7 + iStack_20 + 5) = (char)uVar2;
          *(char *)(iVar7 + iStack_20 + 6) = (char)*puVar3;
          *(undefined1 *)(iVar7 + iStack_20 + 7) = *puVar4;
          if (*_DAT_0002861c == 0) {
            uVar9 = *(undefined1 *)(_DAT_00028620 + uVar2 * 0xb);
          }
          else {
            uVar9 = *(undefined1 *)(uVar2 * 0xb + _DAT_00028620 + (uint)*_DAT_0002861c);
          }
          *(undefined1 *)(iVar7 + iStack_20 + 8) = uVar9;
          uVar5 = uVar5 + 1 & 0xff;
        }
        puVar3 = (ushort *)((int)puVar3 + 1);
        puVar4 = puVar4 + 1;
        uVar2 = uVar2 + 1;
        cVar10 = cVar10 + -1;
      } while (cVar10 != '\0');
      (*(code *)*_DAT_00028610)(iStack_20);
    }
  }
  return;
}
