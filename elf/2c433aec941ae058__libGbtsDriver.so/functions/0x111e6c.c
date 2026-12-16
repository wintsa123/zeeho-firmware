// 功能：QCA6125 补丁 0x4c7ec，检查消息与全局标志，组织转交记录，送到 0x58dcc 队列时触发 0x10000000 事件。
// 名称：FUN_00111e6c
// 地址：0x111e6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4c7ec 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00111e6c(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  short *psVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uStack_30;

  uVar2 = _DAT_0004ca3c;
  uVar8 = (uint)*(byte *)(*param_1 + 1);
  uStack_30 = 1;
  if (((int)((uint)*(byte *)(*param_1 + 0x15) << 0x1e) < 0) ||
     (-1 < (int)((uint)*(byte *)(_DAT_0004ca34 + 1) << 0x19))) {
    return 0;
  }
  pcVar7 = (code *)*_DAT_0004ca38;
  if (param_4 + 10U < 0x33) {
    if (param_4 + 10U < 0x25) {
      iVar6 = (*pcVar7)(_DAT_0004ca3c,0);
    }
    else {
      iVar6 = (*pcVar7)(_DAT_0004ca44,0);
    }
  }
  else {
    iVar6 = (*pcVar7)(_DAT_0004ca40,0);
  }
  if (iVar6 == 0) {
    iVar6 = (*(code *)*_DAT_0004ca38)(uVar2,0);
    param_4 = 0;
    *(byte *)(*param_1 + 0x15) = *(byte *)(*param_1 + 0x15) | 2;
    bVar4 = *(byte *)(*param_1 + 1) & 0x9f;
    *(byte *)(*param_1 + 1) = bVar4;
    *(byte *)(*param_1 + 1) = bVar4 | 0x40;
    uVar8 = 0x40;
    uStack_30 = 0;
    if (iVar6 == 0) {
      return 0;
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 0x1f2);
  (*(code *)*_DAT_0004ca48)(iVar6,0x3e,param_4 + 8U & 0xff);
  *(undefined1 *)(iVar6 + 2) = 0xf;
  *(undefined1 *)(iVar6 + 3) = uVar1;
  *(undefined1 *)(iVar6 + 4) = 0;
  psVar3 = _DAT_0004ca4c;
  *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(*param_1 + 4);
  cVar5 = func_0x00055bd8((int)*psVar3,10);
  *(char *)(iVar6 + 6) = cVar5 + *(char *)((int)param_1 + 6);
  *(undefined1 *)(iVar6 + 7) = 0xff;
  *(char *)(iVar6 + 8) = (char)((uVar8 & 0x7f) >> 5);
  *(char *)(iVar6 + 9) = (char)param_4;
  func_0x00055434(iVar6 + 10,param_3,param_4);
  (*(code *)*_DAT_0004ca54)(iVar6,_DAT_0004ca50);
  (*(code *)*_DAT_0004ca5c)(*_DAT_0004ca58,0x10000000);
  return uStack_30;
}
