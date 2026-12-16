// 功能：实现 endgrent：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af38，根据条件分支处理。
// 名称：endgrent
// 地址：0x41ad8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void endgrent(void)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af38)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af38)();
  return;
}
