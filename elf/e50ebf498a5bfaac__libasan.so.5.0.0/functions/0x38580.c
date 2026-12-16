// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4、FUN_000da9e0、FUN_000e3aa8、FUN_000e44b8、FUN_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_00038580
// 地址：0x38580
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00038580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 *local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [128];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                 ,0x2b,"((context)) != (0)",param_4,0,0);
  }
  iVar1 = FUN_000da9e0();
  FUN_000e3aa8(iVar1 + 0x10);
  if ((*(int *)(param_1 + 4) != 0) &&
     (local_a8 = (undefined1 *)(uint)*(byte *)(param_1 + 0x78), local_a8 == (undefined1 *)0x0)) {
    *(undefined1 *)(param_1 + 0x78) = 1;
    local_a4 = local_a8;
    local_a0 = local_a8;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_0003870e:
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    puVar3 = (undefined1 *)(DAT_00187970 + 0x3ff & -DAT_00187970);
    puVar2 = (undefined1 *)FUN_000e538c(puVar3,"InternalMmapVector");
    FUN_000e29fc(puVar2,local_a8,local_a0);
    FUN_000e5414(local_a8,local_a4);
    local_a8 = puVar2;
    local_a4 = puVar3;
    if (local_a0 < (undefined1 *)0x400) {
      if (puVar3 < (undefined1 *)0x400) {
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003870e;
        puVar3 = (undefined1 *)(DAT_00187970 + 0x3ff & -DAT_00187970);
        puVar2 = (undefined1 *)FUN_000e538c(puVar3,"InternalMmapVector");
        FUN_000e29fc(puVar2,local_a8,local_a0);
        FUN_000e5414(local_a8,local_a4);
        local_a8 = puVar2;
        local_a4 = puVar3;
      }
      FUN_000e2a6c(local_a8 + (int)local_a0,0,0x400 - (int)local_a0);
    }
    local_9c = 0;
    local_a0 = (undefined1 *)0x400;
    *local_a8 = 0;
    FUN_000384c8(auStack_98,*(undefined4 *)(param_1 + 4),param_1 + 0x24);
    FUN_000e6f30(&local_a8,"Thread %s",auStack_98);
    if (*(int *)(param_1 + 0x6c) != 0xffffff) {
      FUN_00038540(auStack_98);
      FUN_000e6f30(&local_a8," created by %s here:\n",auStack_98);
      FUN_000e6ef0(&DAT_000fff88,local_a8);
      FUN_000e79b0(auStack_98,*(undefined4 *)(param_1 + 0x7c));
      FUN_000e8534(auStack_98);
      if (DAT_0015ae8f != '\0') {
        FUN_000daa24(*(undefined4 *)(param_1 + 0x6c));
        FUN_00038580();
      }
      FUN_000e5414(local_a8,local_a4);
      return;
    }
    FUN_000e6f30(&local_a8," created by unknown thread\n");
    FUN_000e6ef0(&DAT_000fff88,local_a8);
    FUN_000e5414(local_a8,local_a4);
  }
  return;
}
