// 功能：实现 pthread_setname_np：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "pthread_setname_np"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：pthread_setname_np
// 地址：0x50750
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  pthread_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00050764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b114)();
    return iVar7;
  }
  local_43c = __target_thread;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_440 = &DAT_001899a8;
  if (DAT_00189a31 == '\0') goto LAB_000504ee;
  iVar7 = (*DAT_0015b100)(__name);
  uVar9 = iVar7 + 1;
  if (CARRY4((uint)__name,uVar9)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar2 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__name,uVar9,&local_438);
  }
  if (uVar9 == 0) goto LAB_000504ee;
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__name >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__name & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__name + iVar7) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__name + iVar7) & 7) < iVar8)) {
LAB_000504dc:
        iVar7 = (int)*(char *)(((uint)(__name + (uVar9 >> 1)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__name + (uVar9 >> 1)) & 7) < iVar7)) goto LAB_000504ee;
      }
    }
  }
  else if ((uVar9 < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)__name >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)__name & 7) < iVar8)))) {
    iVar8 = (int)*(char *)(((uint)(__name + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__name + (uVar9 >> 2)) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__name + iVar7) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__name + iVar7) & 7) < iVar8)) {
        iVar7 = (int)*(char *)(((uint)(__name + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)((uint)(__name + (uVar9 * 3 >> 2)) & 7) < iVar7))
        goto LAB_000504dc;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(__name,uVar9);
  if ((iVar7 != 0) && (iVar8 = FUN_000da72c("pthread_setname_np"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar5 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (undefined1 *)(uint)*(byte *)(iVar8 + 0x6d90);
          if (local_440 == (undefined1 *)0x0) {
            local_444 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar8);
            puVar3 = local_440;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,local_440,local_444,uVar6,cVar1);
            *(char *)(iVar8 + 0x6d90) = (char)puVar3;
          }
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) goto LAB_000504ee;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar7,0,uVar9,0,0);
  }
LAB_000504ee:
  iVar7 = (*DAT_0015b114)(local_43c,__name);
  return iVar7;
}
