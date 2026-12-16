// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 malloc、FUN_0003cd9c、FUN_00011e5e、FUN_000310a8、memcpy，使用字符串 "ERROR: mDNS_AddSearchDomain - malloc"，并访问全局量 DAT_0007aca4，根据条件分支处理。
// 名称：FUN_0002ef34
// 地址：0x2ef34
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002ef34(void *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  size_t __n;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = &DAT_0007aca4;
  do {
    piVar5 = (int *)*piVar4;
    if (piVar5 == (int *)0x0) {
LAB_0002ef80:
      while ((int *)*piVar4 != (int *)0x0) {
        piVar4 = (int *)*piVar4;
      }
      if (piVar5 == (int *)0x0) {
        pvVar2 = malloc(0xe5c);
        *piVar4 = (int)pvVar2;
        if (pvVar2 == (void *)0x0) {
          FUN_0003cd9c(0,"ERROR: mDNS_AddSearchDomain - malloc");
          return;
        }
        FUN_00011e5e(pvVar2,0xe5c);
        __n = FUN_000310a8(param_1,(int)param_1 + 0x100);
        if (__n < 0x101) {
          memcpy((void *)(*piVar4 + 4),param_1,__n);
        }
        else {
          *(undefined1 *)(*piVar4 + 4) = 0;
        }
        *(undefined4 *)*piVar4 = 0;
        *(int *)(*piVar4 + 0x108) = param_2;
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"mDNS_AddSearchDomain created new %##s, InterfaceID %p",param_1,param_2);
          return;
        }
      }
      else {
        *piVar4 = (int)piVar5;
      }
      return;
    }
    if ((piVar5[0x42] == param_2) && (iVar1 = FUN_00030fde(piVar5 + 1,param_1), iVar1 != 0)) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"mDNS_AddSearchDomain already in list %##s",param_1);
      }
      uVar3 = *(uint *)(*piVar4 + 0x104);
      if ((int)(uVar3 << 0x1f) < 0) {
        *(uint *)(*piVar4 + 0x104) = uVar3 & 0xfffffffe;
      }
      piVar5 = (int *)*piVar4;
      *piVar4 = *piVar5;
      *piVar5 = 0;
      goto LAB_0002ef80;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
