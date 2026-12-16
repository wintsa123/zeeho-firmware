// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、FUN_000ed6e4、stack_size、FUN_000dae64、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000db0de，根据条件分支处理。
// 名称：FUN_000db078
// 地址：0xdb078
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000db078(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_2c [2];

  param_1[6] = 0;
  param_1[5] = 0;
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 7) = 0;
  DataMemoryBarrier(0x1b);
  if ((char)param_1[7] == '\0') {
    uVar4 = param_1[3];
    uVar3 = param_1[4];
    if (uVar3 < uVar4) {
LAB_000db0de:
      iVar6 = uVar4 - uVar3;
      goto joined_r0x000db280;
    }
  }
  else {
    if ((local_2c < (undefined4 *)param_1[6]) || ((undefined4 *)param_1[5] <= local_2c)) {
      uVar4 = param_1[3];
      uVar3 = param_1[4];
      goto LAB_000db0de;
    }
    iVar6 = param_1[5] - param_1[6];
joined_r0x000db280:
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                   ,0xde,"((this->stack_size())) == ((0U))",0,iVar6,0,0);
    }
  }
  FUN_000dae64(param_1);
  DataMemoryBarrier(0x1b);
  if ((char)param_1[7] == '\0') {
    puVar5 = (undefined4 *)param_1[4];
    if ((undefined4 *)param_1[3] <= puVar5) {
LAB_000db0b6:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                   ,0xe0,"((this->stack_size())) > ((0U))",puVar5,0,0);
    }
  }
  else {
    puVar5 = (undefined4 *)param_1[6];
    if ((local_2c < puVar5) || (puVar2 = (undefined4 *)param_1[5], puVar2 <= local_2c)) {
      puVar2 = (undefined4 *)param_1[3];
      puVar5 = (undefined4 *)param_1[4];
    }
    if (puVar5 == puVar2) goto LAB_000db0b6;
    puVar5 = (undefined4 *)param_1[4];
  }
  if ((puVar5 < (undefined4 *)0x20000000) ||
     ((DAT_0015e9f4 != (undefined4 *)0x0 && DAT_0015e9f4 <= puVar5 && (puVar5 <= DAT_0015e9f8)))) {
LAB_000db1ee:
    puVar5 = (undefined4 *)(param_1[3] + -1);
    if (puVar5 < (undefined4 *)0x20000000) goto LAB_000db2b4;
    bVar7 = DAT_0015e9f4 != (undefined4 *)0x0;
    if (DAT_0015e9f4 <= puVar5 && bVar7) {
      if (puVar5 <= DAT_0015e9f8) goto LAB_000db2b4;
      bVar7 = true;
    }
    puVar2 = (undefined4 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    uVar3 = (uint)(0xdffffffe < (uint)DAT_0015e9fc >> 3);
    bVar8 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar8 = puVar2 <= puVar5;
    }
    if (DAT_0015e9fc < puVar5) {
      bVar8 = false;
    }
    if (bVar8) goto LAB_000db2b4;
    if (DAT_0015ae8a != '\0') goto LAB_000db25c;
    if (!bVar7) goto LAB_000db390;
    if (0xe0000000 < (uint)DAT_0015e9f4 >> 3 ||
        puVar5 <= (undefined4 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff)) {
      if (puVar5 < (undefined4 *)0x24000000) goto LAB_000db25c;
      goto LAB_000db2b4;
    }
    if (((uint)DAT_0015e9f8 >> 3 < 0xdfffffff &&
         (undefined4 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= puVar5) &&
       (puVar5 <= (undefined4 *)((int)DAT_0015e9f4 - 1U))) goto LAB_000db2b4;
    if (puVar5 < (undefined4 *)((int)DAT_0015e9f8 + 1U)) goto LAB_000db25c;
  }
  else {
    puVar2 = (undefined4 *)(((uint)DAT_0015e9fc >> 3) + 0x20000001);
    uVar3 = (uint)(0xdffffffe < (uint)DAT_0015e9fc >> 3);
    bVar7 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar7 = puVar2 <= puVar5;
    }
    if (DAT_0015e9fc < puVar5) {
      bVar7 = false;
    }
    if (bVar7) goto LAB_000db1ee;
    if (DAT_0015ae8a != '\0') {
LAB_000db304:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
                   ,0xe1,"((AddrIsInMem(stack_bottom_))) != (0)",puVar5,0,0);
    }
    if (DAT_0015e9f4 != (undefined4 *)0x0) {
      if ((uint)DAT_0015e9f4 >> 3 < 0xe0000001 &&
          (undefined4 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff) < puVar5) {
        if (((0xdffffffe < (uint)DAT_0015e9f8 >> 3 ||
              puVar5 < (undefined4 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001)) ||
            ((undefined4 *)((int)DAT_0015e9f4 - 1U) < puVar5)) &&
           ((puVar5 < (undefined4 *)((int)DAT_0015e9f8 + 1U) ||
            (uVar3 = (uint)puVar2 >> 3 | uVar3 << 0x1d,
            puVar2 = (undefined4 *)(uint)(0xe0000000 < uVar3),
            bVar7 = (undefined4 *)(uVar3 + 0x1fffffff) < puVar5, puVar5 = puVar2,
            puVar2 == (undefined4 *)0x0 && bVar7)))) goto LAB_000db304;
      }
      else if (puVar5 < (undefined4 *)0x24000000) goto LAB_000db304;
      goto LAB_000db1ee;
    }
    if ((puVar5 < (undefined4 *)0x24000000) ||
       (uVar4 = (uint)puVar2 >> 3 | uVar3 << 0x1d, puVar1 = (undefined4 *)(uint)(0xe0000000 < uVar4)
       , bVar7 = (undefined4 *)(uVar4 + 0x1fffffff) < puVar5, puVar5 = puVar1,
       puVar1 == (undefined4 *)0x0 && bVar7)) goto LAB_000db304;
    puVar5 = (undefined4 *)(param_1[3] + -1);
    if (puVar5 < (undefined4 *)0x20000000) goto LAB_000db2b4;
    bVar7 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar7 = puVar2 <= puVar5;
    }
    if (DAT_0015e9fc < puVar5) {
      bVar7 = false;
    }
    if (bVar7) goto LAB_000db2b4;
LAB_000db390:
    if (puVar5 < (undefined4 *)0x24000000) goto LAB_000db25c;
  }
  uVar3 = (uint)puVar2 >> 3 | uVar3 << 0x1d;
  if (0xe0000000 < uVar3 || puVar5 <= (undefined4 *)(uVar3 + 0x1fffffff)) {
LAB_000db2b4:
    FUN_000daf00(param_1);
    param_1[0xb] = 0;
    if (__asan_option_detect_stack_use_after_return != 0) {
      FUN_000dac10(param_1);
    }
    local_2c[0] = 0;
    if (DAT_00189984 == 0) {
      return;
    }
    FUN_000e6f10("T%d: stack [%p,%p) size 0x%zx; local=%p\n",*(undefined4 *)(*param_1 + 4),
                 param_1[4],param_1[3],param_1[3] - param_1[4],local_2c);
    return;
  }
LAB_000db25c:
                    /* WARNING: Subroutine does not return */
  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_thread.cc"
               ,0xe2,"((AddrIsInMem(stack_top_ - 1))) != (0)",0,0,0);
}
