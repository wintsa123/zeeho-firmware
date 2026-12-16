// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e9ec、FUN_0000e9a0、FUN_0000ea0c、FUN_0000e95c、FUN_0000e9ce，使用字符串 "%s:%d: assertion "%s" failed"。
// 名称：FUN_0000dbe0
// 地址：0xdbe0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dbe0(void)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar1;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;

  FUN_0000e9ec(auStack_24);
  FUN_0000e9a0(auStack_24,6);
  FUN_0000ea0c(2,auStack_24,0);
  FUN_0000e95c(6);
  local_20 = 0;
  local_18 = 0x10000000;
  FUN_0000e9ce(auStack_1c);
  thunk_FUN_000138d4(6,&local_20,&local_20);
  FUN_0000ea0c(2,auStack_24,0);
  FUN_0000e95c(6);
  uVar1 = FUN_00013640(1);
                    /* WARNING: Subroutine does not return */
  FUN_00009e02("%s:%d: assertion \"%s\" failed",(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),
               extraout_r2,extraout_r3,auStack_24,0,0xdc37);
}
