// 功能：实现 __sanitizer_syscall_pre_impl_clock_nanosleep：处理相关业务逻辑；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_00132154、DAT_001899b9，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_clock_nanosleep
// 地址：0xaafec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_clock_nanosleep
               (undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  undefined4 local_440;
  int local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  uVar1 = DAT_00132154;
  if (param_3 == 0) {
    return;
  }
  local_43c = param_3 + DAT_00132154;
  if (CARRY4(param_3,DAT_00132154)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar2 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (cVar2 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar5 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar5);
        *(undefined1 *)(iVar5 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,local_444,uVar3,cVar2);
        *(undefined1 *)(iVar5 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,uVar1,&local_438);
  }
  if (uVar1 == 0) {
    return;
  }
  if (uVar1 < 0x21) {
    iVar5 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(param_3 & 7))) goto LAB_000ab0b0;
    iVar5 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(local_43c - 1U & 7))) goto LAB_000ab0b0;
  }
  else {
    if ((0x40 < uVar1) ||
       ((iVar5 = (int)*(char *)((param_3 >> 3) + 0x20000000), iVar5 != 0 &&
        (iVar5 <= (int)(param_3 & 7))))) goto LAB_000ab0b0;
    uVar4 = param_3 + (uVar1 >> 2);
    iVar5 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(uVar4 & 7))) goto LAB_000ab0b0;
    iVar5 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(local_43c - 1U & 7))) goto LAB_000ab0b0;
    uVar4 = param_3 + (uVar1 * 3 >> 2);
    iVar5 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar5 != 0) && (iVar5 <= (int)(uVar4 & 7))) goto LAB_000ab0b0;
  }
  uVar4 = param_3 + (uVar1 >> 1);
  iVar5 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
  if (iVar5 == 0) {
    return;
  }
  if ((int)(uVar4 & 7) < iVar5) {
    return;
  }
LAB_000ab0b0:
  iVar5 = __asan_region_is_poisoned(param_3,uVar1);
  if (iVar5 != 0) {
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_448,&local_438,iVar5,0,uVar1,0,0);
  }
  return;
}
