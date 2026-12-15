// 功能：QCA6125 补丁 0x29596，校验模式和两项长度范围及大小关系，合法时更新记录并调度 0x346fe，最后经表槽回送状态。
// 名称：FUN_000eec16
// 地址：0xeec16
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x29596 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eec16(undefined2 *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;

  puVar6 = _DAT_00029754;
  uVar3 = *param_1;
  bVar1 = *(byte *)((int)param_1 + 3);
  uVar4 = *(uint *)(param_1 + 2);
  uVar5 = *(uint *)(param_1 + 4);
  uVar7 = 0x12;
  bVar2 = *(byte *)(param_1 + 6);
  if (((((bVar1 < 2) && (3 < uVar4)) && (uVar4 <= _DAT_00029750)) &&
      ((3 < uVar5 && (uVar5 <= (uint)((int)_DAT_00029750 >> 8))))) &&
     ((uVar5 <= uVar4 && (bVar2 < 4)))) {
    uVar7 = 0;
    if (((~*(byte *)(_DAT_00029720 + 0x10) & 0x81) == 0) && (*(char *)(_DAT_00029724 + 2) != '\x01')
       ) {
      uVar7 = 0xc;
    }
    else {
      *(byte *)((int)_DAT_00029754 + 9) = bVar1;
      puVar6[1] = uVar4;
      *puVar6 = uVar5;
      *(byte *)(puVar6 + 2) = bVar2;
      *(undefined1 *)((int)puVar6 + 10) = *(undefined1 *)((int)param_1 + 0xd);
      func_0x00020c80(_DAT_00029758,0x48);
      FUN_000f9dde(_DAT_0002975c,bVar1,uVar4,uVar5,0);
      if (*(int *)(_DAT_00029758 + 4) == 0) {
        *(undefined4 *)(_DAT_00029758 + 4) = 1;
      }
      FUN_000f9d7e(_DAT_00029758);
    }
  }
  (*(code *)*_DAT_00029760)(uVar7,uVar3);
  return;
}
