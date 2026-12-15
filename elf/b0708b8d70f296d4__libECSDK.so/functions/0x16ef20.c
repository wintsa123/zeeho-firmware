// 功能：实现 qrcodegen_makeAlphanumeric：中止执行流程或报告断言失败；调用 __assert_fail、strlen、FUN_0016ec0c、memset、strchr，使用字符串 "text != NULL"，并访问全局量 DAT_00361ff8，根据条件分支处理。
// 名称：qrcodegen_makeAlphanumeric
// 地址：0x16ef20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * qrcodegen_makeAlphanumeric(undefined4 *param_1,byte *param_2,void *param_3)

{
  size_t sVar1;
  byte *local_40;
  int local_28;
  char *local_24;
  int local_20;
  size_t local_1c;
  int local_18;
  char *local_14;

  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != NULL","qrcodegen.c",0x39e,"qrcodegen_makeAlphanumeric");
  }
  local_1c = strlen((char *)param_2);
  local_20 = FUN_0016ec0c(2,local_1c);
  sVar1 = local_1c;
  if (local_20 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen != -1","qrcodegen.c",0x3a3,"qrcodegen_makeAlphanumeric");
  }
  if (0 < local_20) {
    memset(param_3,0,local_20 + 7U >> 3);
  }
  local_28 = 0;
  local_14 = (char *)0x0;
  local_18 = 0;
  for (local_40 = param_2; *local_40 != 0; local_40 = local_40 + 1) {
    local_24 = strchr(DAT_00361ff8,(uint)*local_40);
    if (local_24 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("temp != NULL","qrcodegen.c",0x3ad,"qrcodegen_makeAlphanumeric");
    }
    local_14 = local_24 + ((int)local_14 * 0x2d - (int)DAT_00361ff8);
    local_18 = local_18 + 1;
    if (local_18 == 2) {
      FUN_0016cf3c(local_14,0xb,param_3,&local_28);
      local_14 = (char *)0x0;
      local_18 = 0;
    }
  }
  if (0 < local_18) {
    FUN_0016cf3c(local_14,6,param_3,&local_28);
  }
  if (local_20 != local_28) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result.bitLength == bitLen","qrcodegen.c",0x3b8,"qrcodegen_makeAlphanumeric");
  }
  *param_1 = 2;
  param_1[1] = sVar1;
  param_1[2] = param_3;
  param_1[3] = local_28;
  return param_1;
}
