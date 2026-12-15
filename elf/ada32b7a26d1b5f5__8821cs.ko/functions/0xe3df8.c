// 功能：实现 phydm_clm_get_utility：查询、读取或获取所需数据；调用 printk、__aeabi_uidiv，使用字符串 "%s%sRTW: [PHYDM] [warning] clm_period = 0 "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_get_utility
// 地址：0xe3df8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_get_utility(int param_1)

{
  undefined1 uVar1;

  if (*(ushort *)(param_1 + 0x3f54) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [warning] clm_period = 0\n",&_LC1,&_LC1);
    }
    *(undefined1 *)(param_1 + 0x3f58) = 0;
  }
  else {
    uVar1 = __aeabi_uidiv((uint)*(ushort *)(param_1 + 0x3f56) * 100 +
                          (uint)(*(ushort *)(param_1 + 0x3f54) >> 1));
    *(undefined1 *)(param_1 + 0x3f58) = uVar1;
  }
  return;
}
