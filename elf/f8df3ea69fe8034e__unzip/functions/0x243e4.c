// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_000243e4
// 地址：0x243e4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_000243e4(void)

{
  size_t sVar1;

  sprintf((char *)&DAT_000c18b0,"Compiled with %s%s for %s%s%s%s.\n\n","gcc ","9.2.1 20191025",
          "Unix"," (GNU/Linux x86_64)"," on ","Jan 13 2026");
  sVar1 = strlen((char *)&DAT_000c18b0);
                    /* WARNING: Could not recover jumptable at 0x00024454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,sVar1,0);
  return;
}
