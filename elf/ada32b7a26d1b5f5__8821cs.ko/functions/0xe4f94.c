// 功能：实现 phydm_fahm_get_utility：查询、读取或获取所需数据；调用 printk、phydm_fahm_cal_wgt_avg、__aeabi_uidiv，使用字符串 "%s%sRTW: [PHYDM] [warning] fahm_result_sum in…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_get_utility
// 地址：0xe4f94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_get_utility(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;

  if (*(ushort *)(param_1 + 0x3f98) < *(ushort *)(param_1 + 0x3f80)) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [warning] fahm_result_sum invalid\n",&_LC1,&_LC1);
    }
    *(undefined1 *)(param_1 + 0x3fa2) = 0;
    *(undefined1 *)(param_1 + 0x3fa3) = 0;
    *(undefined1 *)(param_1 + 0x3fa4) = 0;
  }
  else {
    uVar2 = phydm_fahm_cal_wgt_avg
                      (param_1,0,0xb,*(ushort *)(param_1 + 0x3f98),*(undefined2 *)(param_1 + 0x3f9c)
                      );
    *(undefined1 *)(param_1 + 0x3fa2) = uVar2;
    uVar1 = *(ushort *)(param_1 + 0x3f9c);
    if (uVar1 == 0) {
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x3fa3) = 0;
    }
    else {
      uVar2 = __aeabi_uidiv((uint)*(ushort *)(param_1 + 0x3f98) * 100 + (uint)(uVar1 >> 1),uVar1);
      *(undefined1 *)(param_1 + 0x3fa3) = uVar2;
      uVar2 = __aeabi_uidiv((uint)*(ushort *)(param_1 + 0x3f9a) * 100 + (uint)(uVar1 >> 1),uVar1);
    }
    *(undefined1 *)(param_1 + 0x3fa4) = uVar2;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fahm_pwr=%d, fahm_ratio=%d, fahm_denom_ratio=%d\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3fa2),*(undefined1 *)(param_1 + 0x3fa3),
           *(undefined1 *)(param_1 + 0x3fa4));
  }
  return;
}
