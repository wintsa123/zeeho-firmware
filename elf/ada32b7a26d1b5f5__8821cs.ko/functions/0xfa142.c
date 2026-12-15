// 功能：实现 odm_update_agc_big_jump_lmt_8821c：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] ===> [AGC_TAB] big_jump_lmt …"，根据条件分支处理，读写参数对象字段。
// 名称：odm_update_agc_big_jump_lmt_8821c
// 地址：0xfa142
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_update_agc_big_jump_lmt_8821c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0x81c) {
    return;
  }
  if ((param_3 & 0xffffff) >> 0x10 < 0x3d) {
    _LANCHOR0 = '\0';
  }
  else if (((uint)*(byte *)(param_1 + 0x3d7d) == param_3 >> 0x18) && (_LANCHOR0 == '\0')) {
    _LANCHOR0 = '\x01';
    uVar2 = (param_3 & 0xfff) >> 8;
    uVar1 = (param_3 >> 0x10) - 2;
    *(char *)(param_1 + uVar2 + 0x3d7f) = (char)uVar1;
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] ===> [AGC_TAB] big_jump_lmt [%d] = 0x%x\n",&_LC0,&_LC0,uVar2,
             uVar1 & 0xff);
    }
  }
  *(char *)(param_1 + 0x3d7d) = (char)(param_3 >> 0x18);
  return;
}
