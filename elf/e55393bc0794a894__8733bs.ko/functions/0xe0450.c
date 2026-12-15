// 功能：实现 phydm_la_bb_adv_trig_setting_jgr3：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "*ADV BB-trig = %d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_bb_adv_trig_setting_jgr3
// 地址：0xe0450
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_bb_adv_trig_setting_jgr3
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  printk(" *ADV BB-trig = %d\n",*(undefined1 *)(param_1 + 0x6390),param_3,param_4,param_4);
  if (*(char *)(param_1 + 0x6390) == '\0') {
    odm_set_bb_reg(param_1,0x1ce4,0x8000000);
    odm_set_bb_reg(param_1,0x1ce4,0xf0000000,0);
    odm_set_bb_reg(param_1,0x1ce8,0x20,0);
    odm_set_bb_reg(param_1,0x1ce8,0x3c0,0);
    odm_set_bb_reg(param_1,0x1ce8,0x8000,0);
    odm_set_bb_reg(param_1,0x1ce8,0xf0000,0);
    odm_set_bb_reg(param_1,0x1ce8,0x2000000,0);
    odm_set_bb_reg(param_1,0x1cf0,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1ce8,0x4000000,0);
  }
  else {
    odm_set_bb_reg(param_1,0x1ce4,0x8000000,*(undefined1 *)(param_1 + 0x6391));
    odm_set_bb_reg(param_1,0x1ce8,0x20,*(undefined1 *)(param_1 + 0x6394));
    odm_set_bb_reg(param_1,0x1ce4,0xf0000000,*(undefined1 *)(param_1 + 0x6392));
    odm_set_bb_reg(param_1,0x1ce8,0x1f,*(undefined1 *)(param_1 + 0x6393));
    odm_set_bb_reg(param_1,0x1ce8,0x8000,*(undefined1 *)(param_1 + 0x6397));
    odm_set_bb_reg(param_1,0x1ce8,0x3c0,*(undefined1 *)(param_1 + 0x6395));
    odm_set_bb_reg(param_1,0x1ce8,0x7c00,*(undefined1 *)(param_1 + 0x6396));
    odm_set_bb_reg(param_1,0x1ce8,0x2000000,*(undefined1 *)(param_1 + 0x639a));
    odm_set_bb_reg(param_1,0x1ce8,0xf0000,*(undefined1 *)(param_1 + 0x6398));
    odm_set_bb_reg(param_1,0x1ce8,0x1f00000,*(undefined1 *)(param_1 + 0x6399));
    odm_set_bb_reg(param_1,0x1ce8,0x4000000,*(undefined1 *)(param_1 + 0x63a4));
    odm_set_bb_reg(param_1,0x1cf0,0xffffffff,*(undefined4 *)(param_1 + 0x639c));
    odm_set_bb_reg(param_1,0x1cec,0xffffffff,*(undefined4 *)(param_1 + 0x63a0));
  }
  return;
}
