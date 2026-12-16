// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、malloc、FUN_00011e5e、FUN_000310a8、memcpy，使用字符串 "mDNS_AddDynDNSHostName %##s"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002cf34
// 地址：0x2cf34
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002cf34(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  size_t __n;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x292c);
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_AddDynDNSHostName %##s",param_2);
  }
  do {
    if (*piVar3 == 0) {
LAB_0002cf7a:
      pvVar2 = malloc(0x85c);
      *piVar3 = (int)pvVar2;
      if (pvVar2 == (void *)0x0) {
        FUN_0003cd9c(0,"ERROR: mDNS_AddDynDNSHostName - malloc");
        return;
      }
      FUN_00011e5e(pvVar2,0x85c);
      __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
      if (__n < 0x101) {
        memcpy((void *)(*piVar3 + 0x4c),param_2,__n);
      }
      else {
        *(undefined1 *)(*piVar3 + 0x4c) = 0;
      }
      *(undefined4 *)(*piVar3 + 0x230) = 4;
      *(undefined4 *)(*piVar3 + 0x5b4) = 4;
      *(undefined4 *)(*piVar3 + 0x854) = param_3;
      *(undefined4 *)(*piVar3 + 0x858) = param_4;
      FUN_0002aaac(param_1,*piVar3);
      return;
    }
    iVar1 = FUN_00030fde(param_2,*piVar3 + 0x4c);
    if (iVar1 != 0) {
      if ((int *)*piVar3 != (int *)0x0) {
        FUN_0003cd9c(0,"DynDNSHostName %##s already in list",param_2);
        return;
      }
      goto LAB_0002cf7a;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
