// 功能：实现 odm_read_and_config_mp_8733b_txpwr_lmt：查询、读取或获取所需数据；调用 printk、odm_config_bb_txpwr_lmt_8733b_ex，使用字符串 "%s%sRTW: [PHYDM] ===> %s "，根据条件分支处理，包含循环遍历。
// 名称：odm_read_and_config_mp_8733b_txpwr_lmt
// 地址：0x10d2c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8733b_txpwr_lmt(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> %s\n",&_LC0,&_LC0,"odm_read_and_config_mp_8733b_txpwr_lmt");
  }
  puVar2 = array_mp_8733b_txpwr_lmt;
  do {
    uVar1 = (uint)*(byte *)((int)puVar2 + 1);
    odm_config_bb_txpwr_lmt_8733b_ex
              (param_1,*puVar2,uVar1 & 1,(uVar1 & 0xf) >> 1,(uVar1 & 0x3f) >> 4,
               *(byte *)((int)puVar2 + 1) >> 6,*(undefined1 *)((int)puVar2 + 2),
               *(undefined1 *)((int)puVar2 + 3));
    puVar2 = (undefined1 *)((int)puVar2 + 4);
  } while ((undefined2 *)puVar2 != &_LANCHOR0);
  return;
}
