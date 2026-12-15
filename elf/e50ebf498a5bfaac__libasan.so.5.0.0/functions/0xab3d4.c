// 功能：实现 __sanitizer_syscall_pre_impl_sched_setaffinity：处理相关业务逻辑；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_sched_setaffinity
// 地址：0xab3d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_sched_setaffinity(undefined4 param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  undefined4 local_440;
  int local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (param_3 == 0) {
    return;
  }
  local_43c = param_3 + param_2;
  if (CARRY4(param_3,param_2)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar2 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,local_444,uVar2,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,param_2,&local_438);
  }
  if (param_2 == 0) {
    return;
  }
  if (param_2 < 0x21) {
    iVar4 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(param_3 & 7))) goto LAB_000ab492;
    iVar4 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c - 1U & 7))) goto LAB_000ab492;
  }
  else {
    if ((0x40 < param_2) ||
       ((iVar4 = (int)*(char *)((param_3 >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)(param_3 & 7))))) goto LAB_000ab492;
    uVar3 = param_3 + (param_2 >> 2);
    iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar3 & 7))) goto LAB_000ab492;
    iVar4 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c - 1U & 7))) goto LAB_000ab492;
    uVar3 = param_3 + (param_2 * 3 >> 2);
    iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar3 & 7))) goto LAB_000ab492;
  }
  uVar3 = param_3 + (param_2 >> 1);
  iVar4 = (int)*(char *)((uVar3 >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return;
  }
  if ((int)(uVar3 & 7) < iVar4) {
    return;
  }
LAB_000ab492:
  iVar4 = __asan_region_is_poisoned(param_3,param_2);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,auStack_448,&local_438,iVar4,0,param_2,0,0);
  }
  return;
}
