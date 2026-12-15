// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004f620、memcmp、FUN_0004b1e8、memmove、FUN_00020a34，使用字符串 "P2P: Remove stale persistent group id=%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004feec
// 地址：0x4feec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0004feec(int param_1,void *param_2,void *param_3,void *param_4,size_t param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;

  bVar1 = false;
  iVar4 = param_1;
  __s1 = param_2;
  pvVar8 = param_3;
  do {
    iVar2 = FUN_0004f620(param_1,param_2,0,0,iVar4,__s1,pvVar8);
    if ((iVar2 == 0) ||
       (((((param_3 != (void *)0x0 && (param_4 != (void *)0x0)) && (param_5 != 0)) &&
         ((*(size_t *)(iVar2 + 0x14) == param_5 &&
          (iVar3 = memcmp(param_3,(void *)(iVar2 + 0x18),6), iVar3 == 0)))) &&
        (iVar3 = memcmp(param_4,*(void **)(iVar2 + 0x10),param_5), iVar3 == 0)))) {
      if (bVar1) {
        FUN_0004b1e8(*(undefined4 *)(param_1 + 0x14));
      }
      return iVar2 != 0;
    }
    if ((*(int *)(iVar2 + 0x230) == 3) && (uVar5 = *(uint *)(iVar2 + 0x2ac), 1 < uVar5)) {
      iVar4 = *(int *)(iVar2 + 0x2a8);
      uVar6 = 0;
      do {
        __s1 = (void *)(uVar6 * 0xc + iVar4);
        iVar3 = memcmp(__s1,param_2,6);
        uVar7 = uVar6 + 1;
        if (iVar3 == 0) {
          memmove(__s1,(void *)(uVar7 * 0xc + iVar4),(uVar5 - uVar6) * 0xc - 0xc);
          break;
        }
        uVar6 = uVar7;
      } while (uVar5 != uVar7);
      *(int *)(iVar2 + 0x2ac) = *(int *)(iVar2 + 0x2ac) + -1;
    }
    else {
      FUN_00020a34(param_1,2,"P2P: Remove stale persistent group id=%d",*(undefined4 *)(iVar2 + 8));
      FUN_0001e05a(param_1,iVar2);
      FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(iVar2 + 8));
    }
    bVar1 = true;
  } while( true );
}
