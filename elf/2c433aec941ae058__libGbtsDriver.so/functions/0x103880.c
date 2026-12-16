// 功能：QCA6125 补丁 0x3e200，通过两个回调获得分段数并逐段遍历，定位给定偏移后将所需范围复制到调用方缓冲。
// 名称：FUN_00103880
// 地址：0x103880
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e200 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103880(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbStack_38;
  uint uStack_30;
  int iStack_1c;
  uint uStack_18;

  pbStack_38 = (byte *)0x0;
  uVar1 = (*(code *)*_DAT_0003e338)(param_1);
  uVar2 = 0;
  if ((((param_3 != 0) && (param_4 != 0)) && (uVar1 != 0)) &&
     (uVar4 = 0, uStack_30 = param_2, iStack_1c = param_3, uStack_18 = param_4, uVar1 != 0)) {
    do {
      pbStack_38 = (byte *)(*(code *)*_DAT_0003e33c)(param_1,pbStack_38);
      uVar6 = (uint)*pbStack_38;
      if (param_2 <= uVar2 + uVar6) {
        uVar5 = uStack_30 - uVar2 & 0xffff;
        if (uVar6 < uVar5) {
          (*(code *)*_DAT_0003e340)(0,0x120,1,0x85);
          func_0x000553f8();
        }
        uVar3 = uVar6 - uVar5 & 0xffff;
        if (uVar3 < uStack_18) {
          uVar7 = uStack_18 - uVar3 & 0xffff;
        }
        else {
          uVar7 = 0;
          uVar3 = uStack_18;
        }
        func_0x00055434(iStack_1c,pbStack_38 + uVar5 + 1,uVar3);
        if (uVar7 == 0) {
          return;
        }
        iStack_1c = iStack_1c + uVar3;
        uStack_18 = uStack_18 - uVar3 & 0xffff;
        uStack_30 = uStack_30 + uVar3 & 0xffff;
      }
      uVar2 = uVar2 + uVar6 & 0xffff;
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar1);
  }
  return;
}
