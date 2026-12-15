// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00031148、FUN_0003115a、FUN_00030f98，使用字符串 "uDNS_GetNextSearchDomain: count %d less than …"，并访问全局量 DAT_0007aca4，根据条件分支处理。
// 名称：FUN_0002f650
// 地址：0x2f650
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f650(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;

  iVar3 = (int)*param_3;
  puVar4 = DAT_0007aca4;
  if (iVar3 < 0) {
    FUN_0003cd9c(0,"uDNS_GetNextSearchDomain: count %d less than zero",iVar3,&DAT_0007ac90,param_1,
                 param_4,param_3);
  }
  else {
    for (; pcVar6 = param_3, iVar3 != 0; iVar3 = iVar3 + -1) {
      if (puVar4 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined4 *)*puVar4;
    }
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
      puVar5 = puVar4 + 1;
      iVar3 = FUN_00031148(puVar5);
      if (iVar3 < 1) {
LAB_0002f6f0:
        *param_3 = *param_3 + '\x01';
        iVar3 = puVar4[0x42];
        if (((param_2 == -3) && (iVar3 == 0)) || (iVar3 == param_2)) {
          if (DAT_0007ad18 == 0) {
            return puVar5;
          }
          FUN_0003cd9c(3,"uDNS_GetNextSearchDomain returning domain %##s, InterfaceID %p",puVar5,
                       puVar4[0x42],param_1,param_4,pcVar6);
          return puVar5;
        }
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"uDNS_GetNextSearchDomain skipping domain %##s, InterfaceID %p",puVar5,
                       iVar3,param_1,param_4,pcVar6);
        }
      }
      else {
        uVar1 = FUN_0003115a(puVar5,iVar3 + -1);
        iVar3 = FUN_00030f98(uVar1,&DAT_0004c255);
        if (iVar3 == 0) {
          if ((param_4 == 0) || (iVar3 = FUN_00030f98(uVar1,&DAT_00041dcf), iVar3 == 0))
          goto LAB_0002f6f0;
          if (DAT_0007ad18 != 0) {
            uVar1 = puVar4[0x42];
            pcVar2 = "uDNS_GetNextSearchDomain: skipping local domain %##s, InterfaceID %p";
            goto LAB_0002f6c0;
          }
        }
        else if (DAT_0007ad18 != 0) {
          uVar1 = puVar4[0x42];
          pcVar2 = "uDNS_GetNextSearchDomain: skipping search domain %##s, InterfaceID %p";
LAB_0002f6c0:
          FUN_0003cd9c(3,pcVar2,puVar5,uVar1);
        }
        *param_3 = *param_3 + '\x01';
      }
    }
  }
  return (undefined4 *)0x0;
}
