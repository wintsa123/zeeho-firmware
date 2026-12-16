// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6，操作全局量 DAT_0003e5a8、DAT_0003b258，返回处理结果。
// 名称：FUN_00027d00
// 地址：0x27d00
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00027d00(void)

{
  undefined4 uVar1;

  FUN_0000a172(&DAT_0003e5a8);
  uVar1 = DAT_0003b258;
  FUN_0000a2b6(&DAT_0003e5a8);
  return uVar1;
}
