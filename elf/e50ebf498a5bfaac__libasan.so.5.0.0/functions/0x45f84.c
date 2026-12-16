// 功能：实现 ether_ntoa：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "ether_ntoa"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ether_ntoa
// 地址：0x45f84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * ether_ntoa(ether_addr *__addr)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 local_440;
  int *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00045f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b02c)();
    return pcVar7;
  }
  local_43c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__addr == (ether_addr *)0x0) goto LAB_00045da0;
  if (__addr < (ether_addr *)0xfffffffa) {
    iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if (iVar8 == 0) goto LAB_00045d80;
LAB_00045db6:
    if ((int)((uint)__addr & 7) < iVar8) goto LAB_00045d80;
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_43c != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar5,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar8 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar6 = FUN_000dab9c(iVar8);
        *(undefined1 *)(iVar8 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar5,&local_440,0,local_440,uVar6,cVar1);
        *(undefined1 *)(iVar8 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__addr,6,&local_438);
    iVar8 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if (iVar8 != 0) goto LAB_00045db6;
LAB_00045d80:
    iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 5) >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 5) & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((uint)(__addr->ether_addr_octet + 3) >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)(__addr->ether_addr_octet + 3) & 7) < iVar8))
      goto LAB_00045da0;
    }
  }
  iVar8 = __asan_region_is_poisoned(__addr,6);
  if ((iVar8 != 0) && (iVar3 = FUN_000da72c("ether_ntoa"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (*local_43c != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_440,0,0,0,0);
          }
        }
        else {
          local_43c = (int *)(uint)*(byte *)(iVar3 + 0x6d90);
          if (local_43c == (int *)0x0) {
            local_440 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar3);
            piVar2 = local_43c;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_440,local_43c,local_440,uVar6,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)piVar2;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_00045da0;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_440,&local_438,iVar8,0,6,0,0);
  }
LAB_00045da0:
  pcVar7 = (char *)(*DAT_0015b02c)(__addr);
  return pcVar7;
}
