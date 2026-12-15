// 功能：实现 mDNSCoreHaveAdvertisedMulticastServices：处理相关业务逻辑；调用 IsLocalDomain，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mDNSCoreHaveAdvertisedMulticastServices
// 地址：0x15b2f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 mDNSCoreHaveAdvertisedMulticastServices(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1fc0);
joined_r0x0015b2fc:
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*(short *)((int)piVar2 + 6) == 0x21) {
      if (((piVar2[7] == 0) && (*(char *)((int)piVar2 + 0x46) == '\0')) &&
         (iVar1 = IsLocalDomain(piVar2[8]), iVar1 == 0)) {
        piVar2 = (int *)*piVar2;
        goto joined_r0x0015b2fc;
      }
      if (*(short *)(piVar2[9] + 8) != 0x900) {
        return 1;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
