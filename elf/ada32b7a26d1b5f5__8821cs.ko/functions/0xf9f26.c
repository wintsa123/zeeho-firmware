// 功能：查询 phydm_current_ant_num_8821c。
// 名称：query_phydm_current_ant_num_8821c
// 地址：0xf9f26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 query_phydm_current_ant_num_8821c(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = odm_get_bb_reg(param_1,0xcb4,0x30000000);
  cVar1 = *(char *)(param_1 + 0x210);
  if (cVar1 == '\x02' || (cVar1 == '\0' || cVar1 == '\x03')) {
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0x212) = 0;
    }
    else if (iVar2 == 2) {
      *(undefined1 *)(param_1 + 0x212) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x212);
}
