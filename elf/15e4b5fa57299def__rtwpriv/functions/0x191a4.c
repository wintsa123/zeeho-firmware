// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000181c0、FUN_0000a172、FUN_00017ee4、FUN_0000a2b6、FUN_00018c94，操作全局量 DAT_0003d7a8、DAT_0003e459，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000191a4
// 地址：0x191a4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000191a4(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined1 auStack_1020 [4100];
  int local_1c;

  local_1c = DAT_0003d7a8;
  if (DAT_0003e459 != '\0') {
    iVar1 = FUN_000181c0();
    uVar2 = *(uint *)(iVar1 + 4);
    if (2 < uVar2) {
      if (*(char *)(uVar2 + 0x38) == '\0') {
        if (DAT_0003ef5d != '\0') {
          FUN_0000a172(&DAT_0003e3f8);
          FUN_00017ee4(auStack_1020,0x69,DAT_0003e450,DAT_0003e454);
          bVar3 = 0xfffffffe < DAT_0003e450;
          DAT_0003e450 = DAT_0003e450 + 1;
          DAT_0003e454 = DAT_0003e454 + (uint)bVar3;
          FUN_0000a2b6(&DAT_0003e3f8);
          FUN_00018c94(0,auStack_1020,0);
        }
      }
      else {
        *(undefined1 *)(uVar2 + 0x39) = 1;
      }
    }
  }
  if (local_1c != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
