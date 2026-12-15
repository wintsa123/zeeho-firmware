// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000e2f48
// 地址：0xe2f48
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e2f48(uint *param_1,uint param_2)

{
  uint *puVar2;
  uint *puVar1;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;

  if (0x40000000 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libc.cc"
                 ,0x104,"((size)) <= ((1ULL << (30)))",0,param_2,0,0x40000000,0);
  }
  puVar6 = (uint *)((int)param_1 + param_2);
  puVar3 = (uint *)((uint)((int)param_1 + 3) & 0xfffffffc);
  puVar5 = (uint *)((uint)puVar6 & 0xfffffffc);
  if (param_1 < puVar3 && param_1 < puVar6) {
    uVar4 = 0;
    puVar2 = param_1;
    do {
      puVar1 = (uint *)((int)puVar2 + 1);
      bVar8 = puVar1 <= puVar6;
      bVar7 = puVar6 == puVar1;
      if (bVar8 && !bVar7) {
        bVar8 = puVar1 <= puVar3;
        bVar7 = puVar3 == puVar1;
      }
      uVar4 = uVar4 | (byte)*puVar2;
      puVar2 = puVar1;
    } while (bVar8 && !bVar7);
  }
  else {
    uVar4 = 0;
  }
  for (; puVar3 < puVar5; puVar3 = puVar3 + 1) {
    uVar4 = uVar4 | *puVar3;
  }
  if (puVar5 < param_1) {
    return uVar4 == 0;
  }
  for (; puVar5 < puVar6; puVar5 = (uint *)((int)puVar5 + 1)) {
    uVar4 = uVar4 | (byte)*puVar5;
  }
  return uVar4 == 0;
}
