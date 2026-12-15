// 功能：实现 proc_get_tx_ampdu_density：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: tx ampdu density = %x "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_tx_ampdu_density
// 地址：0x1e25a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_tx_ampdu_density(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: tx ampdu density = %x\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x487a),
               param_4);
      }
    }
    else {
      seq_printf(param_1,"tx ampdu density = %x\n",*(undefined1 *)(iVar1 + 0x487a));
    }
  }
  return 0;
}
