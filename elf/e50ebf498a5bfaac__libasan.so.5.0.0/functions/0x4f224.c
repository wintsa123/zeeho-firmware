// 功能：实现 memrchr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "memrchr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：memrchr
// 地址：0x4f224
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * memrchr(void *__s,int __c,size_t __n)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  int *local_440;
  int local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004f23e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar6 = (void *)(*DAT_0015b0f4)();
    return pvVar6;
  }
  local_440 = &DAT_0015e9ec;
  local_43c = __c;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (CARRY4((uint)__s,__n)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_440 != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar8 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__s,__n,&local_438);
  }
  if (__n == 0) goto LAB_0004efb0;
  if (__n < 0x21) {
    iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((uint)__s & 7) < iVar7)) {
      uVar8 = (int)__s + (__n - 1);
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_0004ef9e:
        uVar8 = (int)__s + (__n >> 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0004efb0;
      }
    }
  }
  else if ((__n < 0x41) &&
          ((iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)((uint)__s & 7) < iVar7)))) {
    uVar8 = (int)__s + (__n >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
      uVar8 = (int)__s + (__n - 1);
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
        uVar8 = (int)__s + (__n * 3 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0004ef9e;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(__s,__n);
  if ((iVar7 != 0) && (uVar8 = FUN_000da72c("memrchr"), uVar8 == 0)) {
    local_444 = uVar8;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = local_444;
      if (*local_440 != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (int *)(uint)*(byte *)(iVar3 + 0x6d90);
          if (local_440 == (int *)0x0) {
            local_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            piVar2 = local_440;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,local_440,local_444,uVar5,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_0004efb0;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar7,0,__n,0,0);
  }
LAB_0004efb0:
  pvVar6 = (void *)(*DAT_0015b0f4)(__s,local_43c,__n);
  return pvVar6;
}
