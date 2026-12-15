// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00020968、FUN_00020818、FUN_00020938、FUN_000212fc、FUN_000221d0，使用字符串 "ScopedStackWithGuard"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00026f84
// 地址：0x26f84
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026f84(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_00020968(3,0,0,0,0);
  if (iVar1 == 0) {
    FUN_00020968(4,1,0,0,0);
  }
  FUN_00020818(auStack_60);
  local_68 = param_1;
  uStack_64 = param_2;
  local_2c = FUN_00020938();
  local_30 = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  iVar3 = DAT_000c0a70;
  iVar7 = DAT_000c0a70 + 0x200000;
  iVar2 = FUN_000221d0(iVar7,"ScopedStackWithGuard",0);
  iVar3 = FUN_00022554(iVar2,iVar3);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x152,"((MprotectNoAccess((uptr)guard_start_, guard_size_))) != (0)");
  }
  FUN_00020828(auStack_60);
  FUN_00020a30();
  uVar5 = 6;
  for (pcVar6 = "\x04"; FUN_00020a40(&DAT_004c2ffc,uVar5),
      pcVar6 != "((suppression_types_num_)) <= ((kMaxSuppressionTypes))"; pcVar6 = pcVar6 + 4) {
    uVar5 = *(undefined4 *)pcVar6;
  }
  iVar3 = FUN_00020a20(0,&DAT_004c2ffc,&DAT_004c307c);
  VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stoptheworld_linux_libcdep.cc"
                 ,0x1ac,"((rv)) == ((0))");
  }
  uVar5 = FUN_00021530(0x27639,iVar2 + iVar7,0x800700,&local_68,0,0,0);
  FUN_00020a20(2,&DAT_004c307c,0);
  local_6c = 0;
  iVar3 = FUN_00020448(uVar5,&local_6c);
  if (iVar3 == 0) {
    DAT_000c2a7c = uVar5;
    DAT_000c2a78 = FUN_00020938();
    FUN_00020968(0x59616d61,uVar5,0,0,0);
    FUN_00020898(auStack_60);
    while (local_30 == 0) {
      sched_yield();
    }
    do {
      uVar4 = FUN_00020928(uVar5,0,0x40000000);
      iVar3 = FUN_00020448(uVar4,&local_6c);
      if (iVar3 == 0) goto LAB_0002712a;
    } while (local_6c == 4);
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Waiting on the tracer thread failed (errno %d).\n");
    }
LAB_0002712a:
    DAT_000c2a7c = 0;
    DAT_000c2a78 = 0;
  }
  else {
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Failed spawning a tracer thread (errno %d).\n",local_6c);
    }
    FUN_00020898(auStack_60);
  }
  FUN_00022258(iVar2,iVar7);
  if (iVar1 == 0) {
    FUN_00020968(4,0,0,0,0);
    return;
  }
  return;
}
