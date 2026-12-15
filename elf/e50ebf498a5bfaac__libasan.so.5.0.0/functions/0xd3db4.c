// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN_000ed6e4、AddrIsAlignedByGranularity、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ae91，根据条件分支处理。
// 名称：FUN_000d3db4
// 地址：0xd3db4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d3db4(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;

  cVar1 = DAT_0015ae91;
  DataMemoryBarrier(0x1b);
  if (DAT_0015dd84 == '\0') {
    return;
  }
  if ((param_1 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                 ,0x2f,"((AddrIsAlignedByGranularity(addr))) != (0)",param_4,0,0);
  }
  if ((0x1fffffff < param_1) &&
     ((DAT_0015e9f4 == 0 || param_1 < DAT_0015e9f4 || (DAT_0015e9f8 < param_1)))) {
    uVar5 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar3 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar6 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar6 = uVar5 <= param_1;
    }
    if (DAT_0015e9fc < param_1) {
      bVar6 = false;
    }
    if (!bVar6) {
      if (DAT_0015ae8a == '\0') {
        if (DAT_0015e9f4 == 0) {
          if (param_1 < 0x24000000) goto LAB_000d3ea8;
        }
        else {
          if (0xe0000000 < DAT_0015e9f4 >> 3 || param_1 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (param_1 < 0x24000000) goto LAB_000d3ea8;
            goto LAB_000d3de0;
          }
          if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= param_1) &&
             (param_1 <= DAT_0015e9f4 - 1)) goto LAB_000d3de0;
          if (param_1 < DAT_0015e9f8 + 1) goto LAB_000d3ea8;
        }
        uVar3 = uVar5 >> 3 | uVar3 << 0x1d;
        if (0xe0000000 < uVar3 || param_1 <= uVar3 + 0x1fffffff) goto LAB_000d3de0;
      }
LAB_000d3ea8:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0x30,"((AddrIsInMem(addr))) != (0)",param_4,0,0);
    }
  }
LAB_000d3de0:
  pcVar2 = (char *)((param_1 >> 3) + 0x20000000);
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      if (uVar3 < 0xfffffff8 && uVar3 + 8 <= param_2) {
        *pcVar2 = '\0';
      }
      else if (uVar3 < param_2) {
        cVar4 = (char)param_2 - (char)uVar3;
        if (cVar1 == '\0') {
          cVar4 = '\0';
        }
        *pcVar2 = cVar4;
      }
      else {
        *pcVar2 = (char)param_4;
      }
      uVar3 = uVar3 + 8;
      pcVar2 = pcVar2 + 1;
    } while (uVar3 < param_3);
  }
  return;
}
