// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015e9f4，根据条件分支处理。
// 名称：FUN_00038758
// 地址：0x38758
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined1 FUN_00038758(undefined1 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  uint local_38;
  int iStack_34;

  if (param_1 < (undefined1 *)0x20000000) {
    return 0;
  }
  bVar7 = DAT_0015e9f4 <= param_1;
  bVar6 = DAT_0015e9f4 != (undefined1 *)0x0;
  if ((bVar6 && bVar7) && (param_1 <= DAT_0015e9f8)) {
    return 0;
  }
  uVar1 = (uint)DAT_0015e9fc >> 3;
  puVar4 = (undefined1 *)(uVar1 + 0x20000001);
  uVar5 = (uint)(0xdffffffe < uVar1);
  bVar8 = uVar5 == 0;
  if (uVar5 == 0) {
    bVar8 = puVar4 <= param_1;
  }
  uVar9 = VectorShiftRight(CONCAT44(uVar1,uVar1),0x20);
  if (DAT_0015e9fc < param_1) {
    bVar8 = false;
  }
  if (bVar8) {
    return 0;
  }
  if (DAT_0015ae8a == '\0') {
    if (DAT_0015e9f4 != (undefined1 *)0x0) {
      uVar1 = (uint)DAT_0015e9f4 >> 3;
      if (uVar1 < 0xe0000001 && (undefined1 *)(uVar1 + 0x1fffffff) < param_1) {
        if (((uint)DAT_0015e9f8 >> 3 < 0xdfffffff &&
             (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= param_1) &&
           (param_1 <= DAT_0015e9f4 + -1)) {
          return 0;
        }
        if ((DAT_0015e9f8 + 1 <= param_1) &&
           (uVar3 = (uint)puVar4 >> 3 | uVar5 << 0x1d,
           0xe0000000 < uVar3 || param_1 <= (undefined1 *)(uVar3 + 0x1fffffff))) {
          return 0;
        }
      }
      else if ((undefined1 *)0x23ffffff < param_1) {
        return 0;
      }
      if ((bVar6 && bVar7) && (param_1 <= DAT_0015e9f8)) {
LAB_000388e2:
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                     ,0x47,"((!AddrIsInMem(addr))) != (0)",param_1,0,0);
      }
      if (uVar1 < 0xe0000001 && (undefined1 *)(uVar1 + 0x1fffffff) < param_1) {
        if ((((uint)DAT_0015e9f8 >> 3 < 0xdfffffff &&
              (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= param_1) &&
            (param_1 <= DAT_0015e9f4 + -1)) ||
           ((DAT_0015e9f8 + 1 <= param_1 &&
            (uVar1 = (uint)puVar4 >> 3 | uVar5 << 0x1d,
            0xe0000000 < uVar1 || param_1 <= (undefined1 *)(uVar1 + 0x1fffffff)))))
        goto LAB_000388e2;
        goto LAB_00038814;
      }
      if ((undefined1 *)0x23ffffff < param_1) goto LAB_000388e2;
LAB_000389cc:
      uVar5 = (uint)puVar4 >> 3 | uVar5 << 0x1d;
LAB_000389d8:
      if (uVar5 < 0xe0000000 && (undefined1 *)(uVar5 + 0x20000000) <= param_1) goto LAB_000389a8;
      goto LAB_000389e8;
    }
    uVar5 = (uint)puVar4 >> 3 | uVar5 << 0x1d;
    if (param_1 < (undefined1 *)0x24000000) goto LAB_000389d8;
    if (0xe0000000 < uVar5 || param_1 <= (undefined1 *)(uVar5 + 0x1fffffff)) {
      return 0;
    }
LAB_00038998:
    if (0xdfffffff < uVar5 || param_1 < (undefined1 *)(uVar5 + 0x20000000)) goto LAB_00038956;
LAB_000389a8:
    local_38 = (uint)uVar9;
    iStack_34 = (int)((ulonglong)uVar9 >> 0x20);
    if (iStack_34 + (uint)(0xdfffffff < local_38) == 0 &&
        (undefined1 *)(local_38 + 0x20000000) < param_1) goto LAB_0003894c;
    uVar2 = 2;
  }
  else {
    if (!bVar6 || !bVar7) {
      if (DAT_0015e9f4 != (undefined1 *)0x0) goto LAB_000387f4;
      uVar5 = (uint)puVar4 >> 3 | uVar5 << 0x1d;
      if (param_1 < (undefined1 *)0x24000000) goto LAB_000389d8;
      if (uVar5 < 0xe0000001 && (undefined1 *)(uVar5 + 0x1fffffff) < param_1) goto LAB_00038998;
LAB_00038836:
      uVar2 = 1;
      goto LAB_00038838;
    }
    if (param_1 <= DAT_0015e9f8) goto LAB_000388e2;
LAB_000387f4:
    if (0xe0000000 < (uint)DAT_0015e9f4 >> 3 ||
        param_1 <= (undefined1 *)(((uint)DAT_0015e9f4 >> 3) + 0x1fffffff)) {
      if (param_1 < (undefined1 *)0x24000000) goto LAB_000389cc;
      goto LAB_00038836;
    }
LAB_00038814:
    if ((((uint)DAT_0015e9f8 >> 3 < 0xdfffffff &&
          (undefined1 *)(((uint)DAT_0015e9f8 >> 3) + 0x20000001) <= param_1) &&
        (param_1 <= DAT_0015e9f4 + -1)) ||
       ((uVar5 = (uint)puVar4 >> 3 | uVar5 << 0x1d, DAT_0015e9f8 + 1 <= param_1 &&
        (0xe0000000 < uVar5 || param_1 <= (undefined1 *)(uVar5 + 0x1fffffff))))) goto LAB_00038836;
    if (uVar5 < 0xe0000000 && (undefined1 *)(uVar5 + 0x20000000) <= param_1) goto LAB_000389a8;
LAB_0003894c:
    if ((undefined1 *)0x3ffffff < param_1 + -0x20000000) {
LAB_00038956:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                   ,0x4f,"((0 && \"Address is not in memory and not in shadow?\")) != (0)",param_1,0
                   ,0);
    }
LAB_000389e8:
    uVar2 = 0;
  }
  *(undefined1 *)((int)param_2 + 5) = *param_1;
LAB_00038838:
  *param_2 = param_1;
  *(undefined1 *)(param_2 + 1) = uVar2;
  return 1;
}
