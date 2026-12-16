// 功能：实现 thunk_FUN_000185ac：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690、FUN_0001b27c，使用字符串 "UndefinedBehaviorSanitizer"，并访问全局量 DAT_00057d04，根据条件分支处理。
// 名称：thunk_FUN_000185ac
// 地址：0x1863c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_000185ac(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_00057d04;
  do {
    ExclusiveAccess(0x57d04);
    bVar1 = (bool)hasExclusiveAccess(0x57d04);
  } while (!bVar1);
  DAT_00057d04 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_00018690();
  }
  if (DAT_00057d05 == '\0') {
    DAT_00055380 = "UndefinedBehaviorSanitizer";
    FUN_0001b27c();
    FUN_000159cc();
    __sanitizer_set_report_path(DAT_000c2ac0);
    FUN_0002212c();
    FUN_0001b95c(DAT_000c2b19,DAT_000c2b1c);
    FUN_000155d4();
    DAT_00057d05 = '\x01';
  }
  DataMemoryBarrier(0x1b);
  DAT_00057d04 = 0;
  return;
}
