// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076698、FUN_00075798、FUN_00076450、FUN_00076462、FUN_00075834，使用字符串 "DPP: L.x"，并访问全局量 LAB_0006455e，根据条件分支处理。
// 名称：FUN_00064498
// 地址：0x64498
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064498(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BIGNUM *pBVar7;
  undefined4 uVar8;

  FUN_00076698(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
  iVar1 = FUN_00075798();
  if (iVar1 == 0) {
    iVar6 = 0;
    iVar5 = 0;
    pBVar7 = (BIGNUM *)0x0;
  }
  else {
    iVar2 = FUN_00076450(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
    iVar3 = FUN_00076450(*(undefined4 *)(param_1 + 0xe8));
    iVar4 = FUN_00076462(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac));
    iVar5 = FUN_00075834(iVar1);
    iVar6 = FUN_00075834(iVar1);
    pBVar7 = BN_new();
    if ((((((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) && ((iVar5 != 0 && (iVar6 != 0)))) &&
        ((pBVar7 != (BIGNUM *)0x0 &&
         ((iVar2 = FUN_000759ac(iVar1,iVar2,iVar3,iVar5), iVar2 == 0 &&
          (iVar2 = FUN_000759cc(iVar1,iVar5,iVar4,iVar6), iVar2 == 0)))))) &&
       (iVar2 = FUN_0007588c(iVar1,iVar6,pBVar7), iVar2 == 0)) {
      iVar2 = FUN_00075462(pBVar7,param_1 + 0x220,0x42,*(undefined4 *)(param_1 + 0x18c));
      if (-1 < iVar2) {
        FUN_0003380c(2,"DPP: L.x",param_1 + 0x220,*(undefined4 *)(param_1 + 0x18c));
        *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x18c);
        uVar8 = 0;
        goto LAB_0006455e;
      }
    }
  }
  uVar8 = 0xffffffff;
LAB_0006455e:
  FUN_00075458(pBVar7,1);
  FUN_00075882(iVar5,1);
  FUN_00075882(iVar6,1);
  FUN_00075762(iVar1);
  return uVar8;
}
