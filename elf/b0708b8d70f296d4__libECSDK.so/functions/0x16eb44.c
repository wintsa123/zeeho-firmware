// 功能：实现 qrcodegen_isAlphanumeric：中止执行流程或报告断言失败；调用 __assert_fail、strchr，使用字符串 "text != NULL"，并访问全局量 DAT_00361ff8，根据条件分支处理。
// 名称：qrcodegen_isAlphanumeric
// 地址：0x16eb44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 qrcodegen_isAlphanumeric(byte *param_1)

{
  char *pcVar1;
  byte *local_c;

  local_c = param_1;
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != NULL","qrcodegen.c",0x336,"qrcodegen_isAlphanumeric");
  }
  while( true ) {
    if (*local_c == 0) {
      return 1;
    }
    pcVar1 = strchr(DAT_00361ff8,(uint)*local_c);
    if (pcVar1 == (char *)0x0) break;
    local_c = local_c + 1;
  }
  return 0;
}
