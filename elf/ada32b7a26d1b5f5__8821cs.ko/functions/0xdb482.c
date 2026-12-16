// 功能：实现 phydm_adaptivity_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_set_l2h_th_ini、phydm_set_l2h_th_ini_carrier_sense、odm_set_bb_reg、phydm_set_edcca_threshold，使用字符串 "[%s] warning! "，并访问全局量 LAB_000db5a4，根据条件分支处理。
// 名称：phydm_adaptivity_init
// 地址：0xdb482
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity_init(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x104) == 0) {
    printk("[%s] warning!\n","phydm_adaptivity_init");
    *(int *)(param_1 + 0x104) = param_1 + 0x9a;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffdfff;
    return;
  }
  if (*(char *)(param_1 + 0x219) == '\0') {
    if (*(char *)(param_1 + 0x217) == '\0') {
      phydm_set_l2h_th_ini();
    }
  }
  else {
    phydm_set_l2h_th_ini_carrier_sense();
  }
  if (*(char *)(param_1 + 0x218) == '\0') {
    *(undefined1 *)(param_1 + 0x218) = 7;
  }
  if ((*(char *)(param_1 + 0x79) != '\0') || (**(char **)(param_1 + 0x120) != '\0')) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffdfff;
  }
  *(undefined1 *)(param_1 + 0x45c) = 0;
  *(undefined1 *)(param_1 + 0x44e) = *(undefined1 *)(param_1 + 0x217);
  *(undefined1 *)(param_1 + 0x44f) = *(undefined1 *)(param_1 + 0x218);
  *(undefined1 *)(param_1 + 0x450) = 0x32;
  *(undefined1 *)(param_1 + 0x463) = 0;
  *(undefined1 *)(param_1 + 0x451) = 0;
  *(undefined1 *)(param_1 + 0x452) = 0;
  *(undefined1 *)(param_1 + 0x454) = 0;
  *(undefined1 *)(param_1 + 0x46c) = 0x7f;
  *(undefined1 *)(param_1 + 0x46d) = 0x7f;
  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0xc31f19) == 0) {
    if ((uVar2 & 0x820e6) != 0) {
      *(undefined4 *)(param_1 + 0x458) = 0x209;
      if ((uVar2 & 0x5f) != 0) goto LAB_000db5a4;
      odm_set_bb_reg(param_1,0x944,0x30000000,1);
    }
LAB_000db520:
    if ((*(uint *)(param_1 + 0x50) & 0x5f) == 0) {
      phydm_set_edcca_threshold(param_1,0x7f);
      goto LAB_000db532;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x458) = 0x208;
    if ((uVar2 & 0x5f) == 0) {
      if ((uVar2 & 0x21000) == 0) {
        odm_set_bb_reg(param_1,0xe24,0x300000,1);
      }
      else {
        odm_set_bb_reg(param_1,0xe28,0x40000000,1);
        odm_set_bb_reg(param_1,0xbc0,0xc000000,1);
        odm_set_bb_reg(param_1,0xe28,0x40000000,0);
      }
      goto LAB_000db520;
    }
    if ((uVar2 & 0x820e6) == 0) goto LAB_000db520;
  }
LAB_000db5a4:
  phydm_search_pwdb_lower_bound(param_1);
  iVar1 = phydm_re_search_condition(param_1);
  if (iVar1 != 0) {
    phydm_search_pwdb_lower_bound(param_1);
  }
LAB_000db532:
  phydm_mac_edcca_state(param_1,1);
  phydm_set_forgetting_factor(param_1);
  phydm_edcca_decision_opt(param_1);
  *(undefined2 *)(param_1 + 0x460) = 0x5a;
  *(undefined2 *)(param_1 + 0x45e) = 0;
  *(undefined1 *)(param_1 + 0x462) = 0;
  return;
}
