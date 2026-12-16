// 功能：实现 memchr：处理相关业务逻辑；调用 FUN_000e2970、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "memchr"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：memchr
// 地址：0x4f514
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * memchr(void *__s,int __c,size_t __n)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  void *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    pvVar6 = (void *)FUN_000e2970();
    return pvVar6;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004f536. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar6 = (void *)(*DAT_0015b0f8)();
    return pvVar6;
  }
  local_43c = (void *)(*DAT_0015b0f8)();
  if (local_43c != (void *)0x0) {
    __n = (int)local_43c + (1 - (int)__s);
  }
  if (CARRY4((uint)__s,__n)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar8 = local_440;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__s,__n,&local_438);
  }
  if (__n == 0) {
    return local_43c;
  }
  if (__n < 0x21) {
    iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__s & 7))) goto LAB_0004f322;
    uVar8 = (int)__s + (__n - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0004f322;
  }
  else {
    if ((0x40 < __n) ||
       ((iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__s & 7))))) goto LAB_0004f322;
    uVar8 = (int)__s + (__n >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0004f322;
    uVar8 = (int)__s + (__n - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0004f322;
    uVar8 = (int)__s + (__n * 3 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_0004f322;
  }
  uVar8 = (int)__s + (__n >> 1);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return local_43c;
  }
LAB_0004f322:
  iVar7 = __asan_region_is_poisoned(__s,__n);
  if ((iVar7 != 0) && (iVar2 = FUN_000da72c("memchr"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_448,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return local_43c;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_448,&local_438,iVar7,0,__n,0,0);
  }
  return local_43c;
}
