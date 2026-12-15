// 功能：显示 companion。
// 名称：show_companion
// 地址：0x10ebc
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int show_companion(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x4c);
  uVar4 = *(uint *)(iVar5 + 0x238) & 0xf;
  iVar6 = 0;
  if (uVar4 != 0) {
    iVar7 = 0x1000;
    uVar1 = 0;
    iVar6 = param_3;
    do {
      while (uVar3 = uVar1 + 1, (int)((*(uint *)(iVar5 + 0x314) >> (uVar1 & 0xff)) << 0x1f) < 0) {
        iVar2 = scnprintf(iVar6,iVar7,&_LC8,uVar3,param_4);
        iVar6 = iVar6 + iVar2;
        iVar7 = iVar7 - iVar2;
        uVar1 = uVar3;
        if ((int)uVar4 <= (int)uVar3) goto LAB_00010f0a;
      }
      uVar1 = uVar3;
    } while ((int)uVar3 < (int)uVar4);
LAB_00010f0a:
    iVar6 = iVar6 - param_3;
  }
  return iVar6;
}
