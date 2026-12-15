// 功能：实现 time：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "time"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：time
// 地址：0x4bbe0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

time_t time(time_t *__timer)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  time_t tVar6;
  int iVar7;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  int local_444;
  time_t local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004bbf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    tVar6 = (*DAT_0015b0b4)();
    return tVar6;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_444 = (*DAT_0015b0b4)(&local_43c);
  if (__timer == (time_t *)0x0 || local_444 == -1) {
    return local_444;
  }
  if (__timer < (time_t *)0xfffffffc) {
    iVar7 = (int)*(char *)(((uint)__timer >> 3) + 0x20000000);
    if (iVar7 == 0) goto LAB_0004b9ca;
LAB_0004ba5a:
    if ((int)((uint)__timer & 7) < iVar7) goto LAB_0004b9ca;
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar2 = local_44c;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__timer,4,&local_438);
    iVar7 = (int)*(char *)(((uint)__timer >> 3) + 0x20000000);
    if (iVar7 != 0) goto LAB_0004ba5a;
LAB_0004b9ca:
    iVar7 = (int)*(char *)(((int)__timer + 3U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)__timer + 3U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)__timer + 2U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)__timer + 2U & 7) < iVar7)) goto LAB_0004b9ea;
    }
  }
  iVar7 = __asan_region_is_poisoned(__timer,4);
  if ((iVar7 != 0) && (local_448 = FUN_000da72c("time"), local_448 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = local_448;
      local_430 = local_448;
      local_2c = local_448;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = local_448;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar3);
            uVar2 = local_448;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,local_448,local_44c,uVar5,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar2;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_0004b9ea;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar7,1,4,0,0);
  }
LAB_0004b9ea:
  *__timer = local_43c;
  return local_444;
}
