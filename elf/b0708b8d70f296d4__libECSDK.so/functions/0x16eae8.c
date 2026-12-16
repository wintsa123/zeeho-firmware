// 功能：实现 qrcodegen_isNumeric：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "text != NULL"，根据条件分支处理，包含循环遍历。
// 名称：qrcodegen_isNumeric
// 地址：0x16eae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 qrcodegen_isNumeric(byte *param_1)

{
  byte *local_c;

  local_c = param_1;
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != NULL","qrcodegen.c",0x32b,"qrcodegen_isNumeric");
  }
  while( true ) {
    if (*local_c == 0) {
      return 1;
    }
    if ((*local_c < 0x30) || (0x39 < *local_c)) break;
    local_c = local_c + 1;
  }
  return 0;
}
