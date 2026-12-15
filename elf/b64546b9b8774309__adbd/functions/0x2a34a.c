// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029488、FUN_000295ac、FUN_000294e8，使用字符串 "mem_dbg.c"，并访问全局量 DAT_000e4c48，根据条件分支处理。
// 名称：FUN_0002a34a
// 地址：0x2a34a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a34a(void)

{
  int iVar1;
  undefined1 auStack_14 [8];
  undefined4 local_c;

  local_c = 0;
  if ((DAT_000e4c48 & 1) != 0) {
    FUN_00029488(auStack_14);
    FUN_000295ac(5,0x14,"mem_dbg.c",0x126);
    if (((DAT_000e4c48 & 2) == 0) && (iVar1 = FUN_000294e8(&DAT_000e4c60,auStack_14), iVar1 == 0)) {
      local_c = 0;
    }
    else {
      local_c = 1;
    }
    FUN_000295ac(6,0x14,"mem_dbg.c",299);
  }
  return local_c;
}
