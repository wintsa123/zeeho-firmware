// 功能：实现 phydm_psd_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_psd_para_setting，使用字符串 "%s%sRTW: [PHYDM] PSD para init "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_psd_init
// 地址：0xe6ae0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_psd_init(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] PSD para init\n",&_LC1,&_LC1);
  }
  *(undefined1 *)(param_1 + 0x4020) = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
      *(undefined4 *)(param_1 + 0x4024) = 0x808;
      *(undefined4 *)(param_1 + 0x4028) = 0x8b4;
      *(undefined4 *)(param_1 + 0x4040) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x4024) = 0x910;
      *(undefined4 *)(param_1 + 0x4028) = 0xf44;
      *(undefined4 *)(param_1 + 0x4040) = 1;
    }
    *(undefined1 *)(param_1 + 0x402c) = 0;
    phydm_psd_para_setting(param_1,1,2,3,0x80,0,0,7,0);
  }
  return;
}
