// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2948、FUN_000dc2a8、FUN_000e28fc、__sancov_default_options、FUN_000e28e0，使用字符串 "symbolize"，并访问全局量 DAT_0015ee00，根据条件分支处理。
// 名称：FUN_000dc0cc
// 地址：0xdc0cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dc0cc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [20];

  DAT_0015ee00 = 1;
  FUN_000e2948(auStack_28);
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  puVar1[1] = &DAT_0015ee00;
  *puVar1 = &DAT_0012d540;
  FUN_000e28fc(auStack_28,"symbolize",puVar1,
               "If set, converage information will be symbolized by sancov tool after dumping.");
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  *puVar1 = &DAT_0012d540;
  puVar1[1] = 0x15ee01;
  FUN_000e28fc(auStack_28,&DAT_000fe934,puVar1,"Print flags help.");
  uVar2 = __sancov_default_options();
  FUN_000e28e0(auStack_28,uVar2);
  uVar2 = FUN_000e3850("SANCOV_OPTIONS");
  FUN_000e28e0(auStack_28,uVar2);
  FUN_000e2544();
  if (DAT_0015ee00._1_1_ == '\0') {
    return;
  }
  FUN_000e25c8(auStack_28);
  return;
}
