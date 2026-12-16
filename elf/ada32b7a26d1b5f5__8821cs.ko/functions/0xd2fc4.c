// 功能：实现 phydm_fwoffload_ability_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: [PHYDM] fwofflad, wrong init type!! "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fwoffload_ability_init
// 地址：0xd2fc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fwoffload_ability_init(int param_1,int param_2)

{
  if (param_2 == 2) {
    *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) | 2;
  }
  else if (param_2 == 4) {
    *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) | 4;
  }
  else if (param_2 == 1) {
    if ((*(uint *)(param_1 + 0x50) & 0x420a0) != 0) {
      *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) | 1;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] fwofflad, wrong init type!!\n",&_LC0,&_LC0);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fw_offload_ability = %x\n",&_LC0,&_LC0,*(undefined2 *)(param_1 + 0xaa))
    ;
  }
  return;
}
