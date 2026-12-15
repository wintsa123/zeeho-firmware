// 功能：QCA6125 补丁 0x28a56，对 +3 等于 0x14 的消息按 +4 低位更新配置，提交 12 字节报告并触发 0x20000 通知。
// 名称：FUN_000ee0d6
// 地址：0xee0d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28a56 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee0d6(int param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  code *pcVar8;
  uint uVar9;

  puVar4 = _DAT_00028de0;
  puVar3 = _DAT_00028dcc;
  pcVar8 = (code *)*_DAT_00028dd4;
  if (*(char *)(param_1 + 3) == '\x14') {
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      uVar7 = *(ushort *)(_DAT_00028dd8 + 0xc) & 0xfffe;
    }
    else {
      uVar7 = *(ushort *)(_DAT_00028dd8 + 0xc) | 1;
    }
    *(ushort *)(_DAT_00028dd8 + 0xc) = uVar7;
    iVar6 = (*pcVar8)(2,_DAT_00028ddc,0);
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(param_1 + 3);
      (*(code *)*puVar3)();
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 3) == '\x15') {
      bVar2 = *(byte *)(param_1 + 2);
      *_DAT_00028de0 = *(undefined1 *)(param_1 + 4);
      puVar4[1] = *(undefined1 *)(param_1 + 5);
      if (bVar2 != 2) {
        puVar4[2] = *(undefined1 *)(param_1 + 6);
        puVar4[3] = *(undefined1 *)(param_1 + 7);
        uVar5 = 8;
        uVar9 = bVar2 + 2;
        if (8 < uVar9) {
          do {
            pcVar1 = (char *)(param_1 + uVar5);
            uVar5 = uVar5 + 2 & 0xff;
            if (*pcVar1 == '\x03') {
              puVar4[4] = *(undefined1 *)(param_1 + uVar5);
              puVar4[5] = *(undefined1 *)(param_1 + uVar5 + 1);
              uVar5 = uVar5 + 2 & 0xff;
              puVar4[6] = *(undefined1 *)(param_1 + uVar5);
              puVar4[7] = *(undefined1 *)(param_1 + uVar5 + 1);
              uVar5 = uVar5 + 2 & 0xff;
            }
            else if (*pcVar1 == '\x04') {
              puVar4[8] = *(undefined1 *)(param_1 + uVar5);
              puVar4[9] = *(undefined1 *)(param_1 + uVar5 + 1);
              uVar5 = uVar5 + 2 & 0xff;
              puVar4[10] = *(undefined1 *)(param_1 + uVar5);
              puVar4[0xb] = *(undefined1 *)(param_1 + uVar5 + 1);
              uVar5 = uVar5 + 2 & 0xff;
            }
          } while (uVar5 < uVar9);
        }
      }
      iVar6 = (*pcVar8)(2,_DAT_00028ddc);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(param_1 + 3);
        (*(code *)*puVar3)();
      }
      (*(code *)*_DAT_00028de4)(0x105,1,1,_DAT_00028de0,0xc,0x109,0);
      (*(code *)*_DAT_00028dec)(*_DAT_00028de8,0x20000);
      return;
    }
    func_0x00055668(param_1);
  }
  return;
}
