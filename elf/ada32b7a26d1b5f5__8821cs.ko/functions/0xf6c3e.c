// 功能：实现 _halrf_psd_iqk_init：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg，操作全局量 DAT_00180018，根据条件分支处理，读写参数对象字段。
// 名称：_halrf_psd_iqk_init
// 地址：0xf6c3e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _halrf_psd_iqk_init(int param_1)

{
  odm_set_bb_reg(param_1,0x1b04,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1b08,0xffffffff,0x80);
  odm_set_bb_reg(param_1,0x1b0c,0xc00,3);
  odm_set_bb_reg(param_1,0x1b14,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1b18,1);
  if ((*(uint *)(param_1 + 0x50) & 0x200000) != 0) {
    odm_set_bb_reg(param_1,0x1b20,0xffffffff,0x40008);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x8000) != 0) {
    odm_set_bb_reg(param_1,0x1b20,0xffffffff,0);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x208000) != 0) {
    odm_set_bb_reg(param_1,0x1b24,0xffffffff,0x30000);
    odm_set_bb_reg(param_1,0x1b28,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1b2c,0xffffffff,&DAT_00180018);
    odm_set_bb_reg(param_1,0x1b30,0xffffffff,0x20000000);
  }
  odm_set_bb_reg(param_1,0x1b1c,0xfff,0xd21);
  odm_set_bb_reg(param_1,0x1b1c,0xfff00000,0x821);
  odm_set_bb_reg(param_1,0x1b28,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1bcc,0x3f);
  return;
}
