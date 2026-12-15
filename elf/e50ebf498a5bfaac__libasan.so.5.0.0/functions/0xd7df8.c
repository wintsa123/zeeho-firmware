// 功能：实现 __asan_get_report_address：查询、读取或获取所需数据；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ddc8，按多分支选择处理路径。
// 名称：__asan_get_report_address
// 地址：0xd7df8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_get_report_address(void)

{
  undefined4 uVar1;

  if (DAT_0015ddc8 == 0x15) {
    switch(DAT_0015e1d4) {
    case 0:
      return DAT_0015e1d8;
    case 1:
      return DAT_0015e1d8;
    case 2:
      return DAT_0015e1d8;
    case 3:
      return DAT_0015e1d8;
    case 4:
      return DAT_0015e1d8;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.h"
                   ,0xdf,"((0 && \"AddressInformation kind is invalid\")) != (0)",DAT_0015e1d4,0,0);
    }
  }
  if (DAT_0015ddc8 == 2) {
    uVar1 = DAT_0015e1d8;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
