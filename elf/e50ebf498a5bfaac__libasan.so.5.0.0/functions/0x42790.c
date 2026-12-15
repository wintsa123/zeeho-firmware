// 功能：创建线程。
// 名称：pthread_create
// 地址：0x42790
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  int local_44c;
  int local_444;
  undefined4 local_440;
  int local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  FUN_000dbec0();
  if (DAT_0015ae95 != '\0') {
    FUN_00040aa8();
  }
  local_438 = auStack_42c;
  local_430 = 0;
  local_434 = 0;
  local_2c = 0;
  uVar2 = FUN_000e833c();
  local_434 = 0;
  if (((DAT_0015e9ec != 0) && (local_44c = FUN_000dbd74(), local_44c != 0)) &&
     (local_450 = (uint)*(byte *)(local_44c + 0x6d90), local_450 == 0)) {
    local_454 = FUN_000dab68();
    uVar4 = FUN_000dab9c(local_44c);
    uVar1 = local_450;
    *(undefined1 *)(local_44c + 0x6d90) = 1;
    FUN_000e88fc(&local_438,0x100,uVar2,auStack_458,local_450,local_454,uVar4,1);
    *(char *)(local_44c + 0x6d90) = (char)uVar1;
  }
  local_444 = 0;
  if (__attr != (pthread_attr_t *)0x0) {
    (*DAT_0015afc4)(__attr,&local_444);
  }
  local_440 = 0;
  local_43c = 0;
  FUN_000f19ec();
  iVar3 = (*DAT_0015afc8)(__newthread,__attr,0x4275d,&local_440);
  FUN_000f1a04();
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar2 = FUN_000dbe7c();
  local_440 = FUN_000daa34(__start_routine,__arg,uVar2,&local_438,local_444 != 0);
  DataMemoryBarrier(0x1b);
  while (DataMemoryBarrier(0x1b), local_43c == 0) {
    FUN_000e3774();
  }
  return 0;
}
