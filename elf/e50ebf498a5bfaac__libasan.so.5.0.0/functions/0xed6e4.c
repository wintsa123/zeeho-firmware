// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、sleep、software_udf，使用字符串 "Sanitizer CHECK failed: %s:%d %s (%lld, %lld)…"，并访问全局量 DAT_0058a02c，根据条件分支处理。
// 名称：FUN_000ed6e4
// 地址：0xed6e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed6e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x58a02c);
    iVar3 = DAT_0058a02c + 1;
    bVar2 = (bool)hasExclusiveAccess(0x58a02c);
  } while (!bVar2);
  DataMemoryBarrier(0x1b);
  if (10 < DAT_0058a02c) {
    DAT_0058a02c = iVar3;
    sleep(2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xed750);
    (*pcVar1)();
  }
  DAT_0058a02c = iVar3;
  if (DAT_0058a028 != (code *)0x0) {
    (*DAT_0058a028)();
  }
  FUN_000e6f10("Sanitizer CHECK failed: %s:%d %s (%lld, %lld)\n",param_1,param_2,param_3,param_5,
               param_6,param_7);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
