// 功能：实现 tsearch：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "tsearch"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：tsearch
// 地址：0x4dd20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * tsearch(void *__key,void **__rootp,__compar_fn_t __compar)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  undefined1 auStack_448 [4];
  __compar_fn_t local_444;
  void **local_440;
  int *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004dd3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar8 = (void *)(*DAT_0015b0dc)();
    return pvVar8;
  }
  local_43c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    local_444 = __compar;
    local_440 = __rootp;
    FUN_000d9ddc();
    __rootp = local_440;
    __compar = local_444;
  }
  puVar3 = (undefined4 *)(*DAT_0015b0dc)(__key,__rootp,__compar);
  if ((puVar3 != (undefined4 *)0x0) && (__key == (void *)*puVar3)) {
    if ((undefined4 *)0xfffffffb < puVar3) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_43c != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar9 + 0x6d90) == '\0') {
          local_440 = (void **)FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar9);
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,auStack_448,0,local_440,uVar7,cVar1);
          *(undefined1 *)(iVar9 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(puVar3,4,&local_438);
    }
    iVar9 = (int)*(char *)(((uint)puVar3 >> 3) + 0x20000000);
    if ((iVar9 == 0) || ((int)((uint)puVar3 & 7) < iVar9)) {
      iVar9 = (int)*(char *)(((int)puVar3 + 3U >> 3) + 0x20000000);
      if ((iVar9 == 0) || ((int)((int)puVar3 + 3U & 7) < iVar9)) {
        iVar9 = (int)*(char *)(((int)puVar3 + 2U >> 3) + 0x20000000);
        if (iVar9 == 0) {
          return puVar3;
        }
        if ((int)((int)puVar3 + 2U & 7) < iVar9) {
          return puVar3;
        }
      }
    }
    iVar9 = __asan_region_is_poisoned(puVar3,4);
    if ((iVar9 != 0) && (iVar4 = FUN_000da72c("tsearch"), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        uVar6 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = iVar4;
        if (*local_43c != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_448,0,0,0,0);
            }
          }
          else {
            local_43c = (int *)(uint)*(byte *)(iVar4 + 0x6d90);
            if (local_43c == (int *)0x0) {
              local_440 = (void **)FUN_000dab68();
              uVar7 = FUN_000dab9c(iVar4);
              piVar2 = local_43c;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar6,auStack_448,local_43c,local_440,uVar7,cVar1);
              *(char *)(iVar4 + 0x6d90) = (char)piVar2;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) {
          return puVar3;
        }
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,auStack_448,&local_438,iVar9,1,4,0,0);
    }
  }
  return puVar3;
}
