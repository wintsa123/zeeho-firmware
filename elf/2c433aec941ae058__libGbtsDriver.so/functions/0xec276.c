// 功能：QCA6125 补丁 0x26bf6，根据模块状态处理消息，检查表中对应回调是否非空并传入消息 +4 起的内容。
// 名称：FUN_000ec276
// 地址：0xec276
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26bf6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec276(char *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar8 = _DAT_00026d7c;
  uVar2 = _DAT_00026d78;
  puVar1 = _DAT_00026d74;
  uVar6 = _DAT_00026d70;
  if ((*(char *)(_DAT_00026d68 + 2) != '\x03') || (*(char *)(_DAT_00026d4c + 0x1c) == '\0')) {
    iVar3 = (*(code *)*_DAT_00026d6c)(_DAT_00026d7c,1);
    if ((iVar3 == 1) &&
       (puVar4 = (undefined2 *)(*(code *)*puVar1)(uVar6,0), puVar4 != (undefined2 *)0x0)) {
      *puVar4 = (short)uVar8;
      *(undefined1 *)(puVar4 + 1) = 1;
      *(undefined1 *)((int)puVar4 + 3) = 4;
      puVar4[2] = (short)_DAT_00026d80;
      puVar4[3] = 5;
      puVar1 = _DAT_00026d84;
      *(undefined4 *)(puVar4 + 4) = 0;
      (*(code *)*puVar1)(puVar4,uVar2);
      (*(code *)*_DAT_00026d8c)(*_DAT_00026d88,0x800000);
      return;
    }
    return;
  }
  if (param_1[8] != '\f') {
    func_0x00055560(param_1);
    return;
  }
  if ((((*_DAT_00026d90 == '\x01') && (*param_1 == -0x80)) ||
      (iVar3 = (*(code *)*_DAT_00026d6c)(0x410,1), iVar3 == 1)) &&
     (puVar4 = (undefined2 *)(*(code *)*puVar1)(uVar6,0), puVar4 != (undefined2 *)0x0)) {
    *puVar4 = 0x410;
    *(undefined1 *)(puVar4 + 1) = 1;
    *(undefined1 *)((int)puVar4 + 3) = 0x14;
    *(char *)(puVar4 + 2) = *param_1;
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(puVar4 + 6) = uVar6;
    *(undefined4 *)(puVar4 + 8) = uVar8;
    *(undefined4 *)(puVar4 + 10) = uVar9;
    (*(code *)*_DAT_00026d84)(puVar4,uVar2);
    (*(code *)*_DAT_00026d8c)(*_DAT_00026d88,0x800000);
  }
  uVar5 = (uint)(byte)param_1[9];
  if ((uVar5 < 0x32) && (pcVar7 = *(code **)(_DAT_00026d94 + uVar5 * 4), pcVar7 != (code *)0x0)) {
    (*pcVar7)();
    return;
  }
  if ((uVar5 - 0x32 < 0x14) &&
     (pcVar7 = *(code **)(uVar5 * 4 + _DAT_00026d98 + -200), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1 + 4);
    return;
  }
  return;
}
