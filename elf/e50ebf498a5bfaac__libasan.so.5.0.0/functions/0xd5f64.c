// 功能：实现 __sanitizer_contiguous_container_find_bad_address：查询、读取或获取所需数据；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ae9c，根据条件分支处理。
// 名称：__sanitizer_contiguous_container_find_bad_address
// 地址：0xd5f64
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint __sanitizer_contiguous_container_find_bad_address(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (DAT_0015ae9c != '\0') {
    if (param_2 < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0x19b,"((beg)) <= ((mid))",&__DT_PLTGOT,param_1,0,param_2,0);
    }
    if (param_3 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_poisoning.cc"
                   ,0x19c,"((mid)) <= ((end))",&__DT_PLTGOT,param_2,0,param_3,0);
    }
    uVar3 = param_1 + 0x20;
    if (param_2 <= param_1 + 0x20) {
      uVar3 = param_2;
    }
    uVar2 = param_2 - 0x20;
    if (param_2 - 0x20 < param_1) {
      uVar2 = param_1;
    }
    for (; param_1 < uVar3; param_1 = param_1 + 1) {
      iVar1 = (int)*(char *)((param_1 >> 3) + 0x20000000);
      if ((iVar1 != 0) && (iVar1 <= (int)(param_1 & 7))) {
        return param_1;
      }
    }
    for (; uVar2 < param_2; uVar2 = uVar2 + 1) {
      iVar1 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
      if ((iVar1 != 0) && (iVar1 <= (int)(uVar2 & 7))) {
        return uVar2;
      }
    }
    uVar3 = param_2 + 0x20;
    if (param_3 <= param_2 + 0x20) {
      uVar3 = param_3;
    }
    if (param_2 < uVar3) {
      uVar2 = param_2;
      do {
        iVar1 = (int)*(char *)((uVar2 >> 3) + 0x20000000);
        if (iVar1 == 0) {
          return uVar2;
        }
        if ((int)(uVar2 & 7) < iVar1) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    if (param_2 < param_3 - 0x20) {
      param_2 = param_3 - 0x20;
    }
    for (; param_2 < param_3; param_2 = param_2 + 1) {
      iVar1 = (int)*(char *)((param_2 >> 3) + 0x20000000);
      if (iVar1 == 0) {
        return param_2;
      }
      if ((int)(param_2 & 7) < iVar1) {
        return param_2;
      }
    }
  }
  return 0;
}
