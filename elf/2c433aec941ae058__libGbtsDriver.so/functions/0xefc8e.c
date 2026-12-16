// 功能：QCA6125 补丁 0x2a60e，从 0x1aaf8 获取可用消息，依据模式组装头部并调用 0x2a85a，未成功提交时释放消息。
// 名称：FUN_000efc8e
// 地址：0xefc8e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a60e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000efc8e(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte abStack_60 [4];
  int aiStack_5c [9];
  int aiStack_38 [6];
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;

  uStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar2 = (*(code *)*_DAT_0002a734)(_DAT_0002a730,0);
  if (iVar2 != 0) {
    if (*(char *)(_DAT_0002a738 + 0xe) == '\n') {
      uVar4 = 0;
      aiStack_38[2] = 0;
      aiStack_38[0] = 0;
      aiStack_38[1] = 0;
      aiStack_38[3] = 0;
      aiStack_38[4] = 0;
      uVar7 = 0;
      if ((uint)*(ushort *)(*(int *)(iVar2 + -8) + 4) < param_3 + 7) {
        (*(code *)*_DAT_0002a73c)(iVar2);
        return;
      }
      if (param_3 != 0) {
        do {
          iVar6 = uVar4 * 8;
          abStack_60[iVar6] = *(byte *)(param_2 + uVar7);
          bVar1 = *(byte *)(param_2 + uVar7 + 1);
          abStack_60[iVar6 + 1] = bVar1;
          aiStack_5c[uVar4 * 2] = param_2 + uVar7 + 2;
          uVar5 = uVar4 + 1 & 0xff;
          uVar7 = (uint)bVar1 + uVar7 + 2 & 0xff;
          aiStack_38[uVar4] = (int)(abStack_60 + iVar6);
          uVar4 = uVar5;
        } while (uVar5 < param_3);
      }
      uVar3 = FUN_000eff68(iVar2,(uStack_20 & 0x7f) << 9 | 0x1f9,aiStack_38,param_3,0,0,0);
    }
    else {
      uVar3 = FUN_000efeda(iVar2,(uStack_20 & 0x1f) << 0xb | 0x3fc,0,0,0);
    }
    iVar6 = FUN_000efc06(iVar2,uVar3);
    if (iVar6 != 1) {
      (*(code *)*_DAT_0002a73c)(iVar2);
      return;
    }
  }
  return;
}
