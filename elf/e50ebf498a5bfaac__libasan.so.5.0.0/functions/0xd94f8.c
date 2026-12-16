// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e6ef0、MemToShadow、FUN_000ed6e4，使用字符串 "|| `[%p, %p]` || HighMem || "，并访问全局量 DAT_0015e9fc，根据条件分支处理。
// 名称：FUN_000d94f8
// 地址：0xd94f8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d94f8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  FUN_000e6ef0("|| `[%p, %p]` || HighMem    ||\n",(DAT_0015e9fc >> 3) + 0x20000001);
  uVar2 = DAT_0015e9fc >> 3;
  FUN_000e6ef0("|| `[%p, %p]` || HighShadow ||\n",
               (uVar2 + 0x20000001 >> 3 | (uint)(0xdffffffe < uVar2) << 0x1d) + 0x20000000,
               uVar2 + 0x20000000);
  if (DAT_0015e9f4 != 0) {
    FUN_000e6ef0("|| `[%p, %p]` || ShadowGap3 ||\n",DAT_0015e9f8 + 1,
                 ((DAT_0015e9fc >> 3) + 0x20000001 >> 3 |
                 (uint)(0xdffffffe < DAT_0015e9fc >> 3) << 0x1d) + 0x1fffffff);
    FUN_000e6ef0("|| `[%p, %p]` || MidMem     ||\n",DAT_0015e9f4,DAT_0015e9f8);
    iVar1 = 0;
    uVar2 = DAT_0015e9f4;
    if (DAT_0015e9f4 != 0) {
      uVar2 = DAT_0015e9f4 - 1;
      iVar1 = (DAT_0015e9f8 >> 3) + 0x20000001;
    }
    FUN_000e6ef0("|| `[%p, %p]` || ShadowGap2 ||\n",iVar1,uVar2);
    FUN_000e6ef0("|| `[%p, %p]` || MidShadow  ||\n",(DAT_0015e9f4 >> 3) + 0x20000000,
                 (DAT_0015e9f8 >> 3) + 0x20000000);
    if (DAT_0015e9f4 != 0) {
      uVar2 = DAT_0015e9f4 >> 3;
      goto LAB_000d957a;
    }
  }
  uVar2 = (DAT_0015e9fc >> 3) + 0x20000001 >> 3 | (uint)(0xdffffffe < DAT_0015e9fc >> 3) << 0x1d;
LAB_000d957a:
  FUN_000e6ef0("|| `[%p, %p]` || ShadowGap  ||\n",0x24000000,uVar2 + 0x1fffffff);
  FUN_000e6ef0("|| `[%p, %p]` || LowShadow  ||\n",0x20000000,0x23ffffff);
  FUN_000e6ef0("|| `[%p, %p]` || LowMem     ||\n",0,0x1fffffff);
  FUN_000e6ef0("MemToShadow(shadow): %p %p",0x24000000,0x247fffff);
  uVar2 = DAT_0015e9fc >> 3;
  uVar3 = uVar2 + 0x20000001 >> 3 | (uint)(0xdffffffe < uVar2) << 0x1d;
  FUN_000e6ef0(" %p %p",(uVar3 + 0x20000000 >> 3 | (uint)(0xdfffffff < uVar3) << 0x1d) + 0x20000000,
               (uVar2 + 0x20000000 >> 3 | (uint)(0xdfffffff < uVar2) << 0x1d) + 0x20000000);
  if (DAT_0015e9f4 != 0) {
    FUN_000e6ef0(" %p %p",((DAT_0015e9f4 >> 3) + 0x20000000 >> 3 |
                          (uint)(0xdfffffff < DAT_0015e9f4 >> 3) << 0x1d) + 0x20000000,
                 ((DAT_0015e9f8 >> 3) + 0x20000000 >> 3 |
                 (uint)(0xdfffffff < DAT_0015e9f8 >> 3) << 0x1d) + 0x20000000);
  }
  FUN_000e6ef0("\n");
  FUN_000e6ef0("redzone=%zu\n",DAT_0015ae4c);
  FUN_000e6ef0("max_redzone=%zu\n",DAT_0015ae50);
  FUN_000e6ef0("quarantine_size_mb=%zuM\n",DAT_0015ae44);
  FUN_000e6ef0("thread_local_quarantine_size_kb=%zuK\n",DAT_0015ae48);
  FUN_000e6ef0("malloc_context_size=%zu\n",DAT_001899bc);
  FUN_000e6ef0("SHADOW_SCALE: %d\n",3);
  FUN_000e6ef0("SHADOW_GRANULARITY: %d\n",8);
  FUN_000e6ef0("SHADOW_OFFSET: 0x%zx\n",0x20000000);
  if ((DAT_0015e9f4 != 0) &&
     (((DAT_0015e9f4 >> 3 < 0xe0000000 && (DAT_0015e9f4 >> 3) + 0x20000000 < 0x24000000 ||
       (0xdfffffff < DAT_0015e9f8 >> 3 || DAT_0015e9f4 <= (DAT_0015e9f8 >> 3) + 0x20000000)) ||
      (uVar2 = (DAT_0015e9fc >> 3) + 0x20000001 >> 3 |
               (uint)(0xdffffffe < DAT_0015e9fc >> 3) << 0x1d,
      uVar2 < 0xe0000000 && uVar2 + 0x20000000 <= DAT_0015e9f8)))) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_rtl.cc"
                 ,0x17b,
                 "(((((kMidMemBeg) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) > ((((kDefaultShadowOffset32 ? kDefaultShadowOffset32 - 1 : 0)) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) && kMidMemBeg > (((kMidMemEnd) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) && (((((((kHighMemEnd) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) + 1)) >> kDefaultShadowScale) + (kDefaultShadowOffset32)) > kMidMemEnd)) != (0)"
                );
  }
  return;
}
