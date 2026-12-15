// 功能：实现 rtw_regsty_load_excl_chs：查询、读取或获取所需数据；操作全局量 DAT_001c6f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_regsty_load_excl_chs
// 地址：0x6a30c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_load_excl_chs(int param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = &DAT_001c6f40;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    if ((*puVar2 & 0xff) != 0) {
      *(char *)(param_1 + iVar1 + 0x435) = (char)*puVar2;
      iVar1 = iVar1 + 1;
    }
  } while (puVar2 != (uint *)0x1c6fe8);
  if (iVar1 < 0x2a) {
    *(undefined1 *)(iVar1 + param_1 + 0x435) = 0;
  }
  return;
}
