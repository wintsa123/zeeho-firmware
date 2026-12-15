// 功能：QCA6125 补丁 0x39118，依据第二参数决定是否在两个同步调用之间遍历 0x1d828 链表，按关联对象编号选取节点。
// 名称：FUN_000fe798
// 地址：0xfe798
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x39118 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fe798(uint param_1,int param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 extraout_r3;
  uint uVar6;

  if (param_2 == 0) {
    return 0xc;
  }
  uVar6 = param_1;
  puVar4 = param_3;
  func_0x00055458();
  pbVar2 = (byte *)*_DAT_000391d0;
  while( true ) {
    if (pbVar2 == (byte *)0x0) {
      iVar5 = param_2;
      func_0x00055464();
      if (param_3 == (undefined1 *)0x0) {
        puVar4 = (undefined1 *)
                 (*(code *)*_DAT_000395c8)
                           (_DAT_000395c4,1,(code *)*_DAT_000395c8,extraout_r3,uVar6,iVar5,puVar4);
        if (puVar4 == (undefined1 *)0x0) {
          return 7;
        }
      }
      else {
        puVar4 = param_3;
      }
      *puVar4 = (char)param_1;
      puVar1 = _DAT_000391ac;
      puVar4[1] = *(undefined1 *)(param_2 + 0x1f2);
      iVar3 = (*(code *)*puVar1)(iVar5);
      if ((iVar3 == 0) && (iVar5 = (*(code *)*_DAT_000395cc)(iVar5), iVar5 == 0)) {
        (*(code *)*_DAT_000395d4)(*_DAT_000395d0,0x8000);
      }
      if ((((((param_1 == 0x73) || (param_1 == 0x7a)) || (param_1 == 0x7d)) ||
           ((param_1 == 0x80 || (param_1 == 0x81)))) ||
          ((param_1 == 0x87 || ((param_1 == 0x88 || (param_1 == 0x89)))))) || (param_1 == 0x8b)) {
        (*(code *)*_DAT_000395e4)(puVar4,_DAT_000395d8);
      }
      else {
        (*(code *)*_DAT_000395dc)(puVar4,_DAT_000395d8);
      }
      if (((undefined1 *)*_DAT_000395e0 != (undefined1 *)0x0) &&
         (param_3 == (undefined1 *)*_DAT_000395e0)) {
        *_DAT_000395e0 = 0;
      }
      return 0;
    }
    if ((*pbVar2 == param_1) && (pbVar2[1] == *(byte *)(param_2 + 0x1f2))) break;
    pbVar2 = *(byte **)(pbVar2 + -4);
  }
  func_0x00055464();
  return 0x3a;
}
