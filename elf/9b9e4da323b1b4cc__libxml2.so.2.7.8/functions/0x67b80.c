// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000676a8、memmove、recv、__errno_location、__xmlIOErr，使用字符串 "allocating input"，并访问全局量 LAB_00067bb0，根据条件分支处理。
// 名称：FUN_00067b80
// 地址：0x67b80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

ssize_t FUN_00067b80(int param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  int iVar7;
  void *__src;
  int iVar8;
  pollfd local_28;

  local_28.fd = param_1;
  local_28._4_4_ = param_2;
  do {
    if (-1 < *(int *)(param_1 + 0x18) << 0x1e) {
      return 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar1 = (*xmlMallocAtomic)(65000);
      *(int *)(param_1 + 0x24) = iVar1;
      if (iVar1 == 0) {
        FUN_000676a8("allocating input");
        goto LAB_00067bb0;
      }
      *(int *)(param_1 + 0x30) = iVar1;
      *(undefined4 *)(param_1 + 0x34) = 65000;
      *(int *)(param_1 + 0x28) = iVar1;
      *(int *)(param_1 + 0x2c) = iVar1;
    }
    __src = *(void **)(param_1 + 0x30);
    if ((void *)((int)*(void **)(param_1 + 0x24) + 0x1000U) < __src) {
      pvVar2 = memmove(*(void **)(param_1 + 0x24),__src,*(int *)(param_1 + 0x2c) - (int)__src);
      *(int *)(param_1 + 0x30) = (int)pvVar2 + (*(int *)(param_1 + 0x30) - (int)__src);
      *(int *)(param_1 + 0x28) = (int)pvVar2 + (*(int *)(param_1 + 0x28) - (int)__src);
      *(int *)(param_1 + 0x2c) = (int)pvVar2 + (*(int *)(param_1 + 0x2c) - (int)__src);
    }
    iVar8 = *(int *)(param_1 + 0x24);
    iVar1 = *(int *)(param_1 + 0x2c);
    if ((uint)(iVar8 + *(int *)(param_1 + 0x34)) < iVar1 + 0x1000U) {
      iVar7 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) << 1;
      iVar3 = *(int *)(param_1 + 0x30);
      iVar4 = (*xmlRealloc)(iVar8);
      *(int *)(param_1 + 0x24) = iVar4;
      if (iVar4 == 0) {
        FUN_000676a8("allocating input buffer");
        (*xmlFree)(iVar8);
LAB_00067bb0:
        *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
        return -1;
      }
      *(int *)(param_1 + 0x2c) = (iVar1 - iVar8) + iVar4;
      *(int *)(param_1 + 0x28) = iVar4 + (iVar7 - iVar8);
      *(int *)(param_1 + 0x30) = iVar4 + (iVar3 - iVar8);
    }
    sVar5 = recv(*(int *)(param_1 + 0x14),*(void **)(param_1 + 0x2c),0x1000,0);
    *(ssize_t *)(param_1 + 0x38) = sVar5;
    if (0 < sVar5) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + sVar5;
      return sVar5;
    }
    if (sVar5 == 0) {
      return 0;
    }
    if (sVar5 == -1) {
      piVar6 = __errno_location();
      iVar1 = *piVar6;
      if (iVar1 == 0x6c) {
        return 0;
      }
      if (iVar1 < 0x6d) {
        if (iVar1 != 0xb) {
          if (iVar1 == 0x68) {
            return 0;
          }
LAB_00067c86:
          __xmlIOErr(10,0,"recv failed\n");
          return -1;
        }
      }
      else if (iVar1 != 0x73) goto LAB_00067c86;
    }
    local_28.fd = *(int *)(param_1 + 0x14);
    local_28.events = 1;
    iVar1 = poll(&local_28,1,60000);
    if ((iVar1 < 1) && (piVar6 = __errno_location(), *piVar6 != 4)) {
      return 0;
    }
  } while( true );
}
