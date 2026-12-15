// 功能：实现 ctermid：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af6c，根据条件分支处理，返回处理结果。
// 名称：ctermid
// 地址：0x41ea4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * ctermid(char *__s)

{
  char *pcVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar1 = (char *)(*DAT_0015af6c)();
    return pcVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*DAT_0015af6c)(__s);
  return pcVar1;
}
