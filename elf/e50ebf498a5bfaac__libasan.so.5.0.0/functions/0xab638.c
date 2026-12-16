// 功能：实现 __sanitizer_syscall_pre_impl_init_module：初始化、分配或创建对象并建立所需关联；调用 FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_init_module
// 地址：0xab638
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_init_module(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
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
  iVar2 = FUN_000e2c34(param_3);
  uVar5 = iVar2 + 1;
  local_43c = param_3 + uVar5;
  if (CARRY4(param_3,uVar5)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar2 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar2);
        *(undefined1 *)(iVar2 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,local_444,uVar3,cVar1);
        *(undefined1 *)(iVar2 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,uVar5,&local_438);
  }
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 < 0x21) {
    iVar2 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(param_3 & 7))) goto LAB_000ab69c;
    iVar2 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(local_43c - 1U & 7))) goto LAB_000ab69c;
  }
  else {
    if ((0x40 < uVar5) ||
       ((iVar2 = (int)*(char *)((param_3 >> 3) + 0x20000000), iVar2 != 0 &&
        (iVar2 <= (int)(param_3 & 7))))) goto LAB_000ab69c;
    uVar4 = param_3 + (uVar5 >> 2);
    iVar2 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar4 & 7))) goto LAB_000ab69c;
    iVar2 = (int)*(char *)((local_43c - 1U >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(local_43c - 1U & 7))) goto LAB_000ab69c;
    uVar4 = param_3 + (uVar5 * 3 >> 2);
    iVar2 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)(uVar4 & 7))) goto LAB_000ab69c;
  }
  uVar4 = param_3 + (uVar5 >> 1);
  iVar2 = (int)*(char *)((uVar4 >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return;
  }
  if ((int)(uVar4 & 7) < iVar2) {
    return;
  }
LAB_000ab69c:
  iVar2 = __asan_region_is_poisoned(param_3,uVar5);
  if (iVar2 != 0) {
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_448,&local_438,iVar2,0,uVar5,0,0);
  }
  return;
}
