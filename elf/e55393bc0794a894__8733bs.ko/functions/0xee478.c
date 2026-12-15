// 功能：实现 phydm_start_cck_cont_tx_jgr3：初始化、分配或创建对象并建立所需关联；调用 odm_get_bb_reg、odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_start_cck_cont_tx_jgr3
// 地址：0xee478
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_start_cck_cont_tx_jgr3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 1);
  iVar2 = odm_get_bb_reg(param_1,0x1c3c,2,param_4,param_4);
  if (iVar2 == 0) {
    odm_set_bb_reg(param_1,0x1c3c,2,1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    odm_set_bb_reg(param_1,0x1ca4,7,0);
    odm_set_bb_reg(param_1,0x1a00,0x3000,uVar1);
    odm_set_bb_reg(param_1,0x1a00,3,2);
    odm_set_bb_reg(param_1,0x1a00,8,1);
    odm_set_bb_reg(param_1,0x1a70,0x4000,1);
    odm_set_bb_reg(param_1,0x1a14,0x300,3);
    odm_set_bb_reg(param_1,0x1c3c,0x10,1);
  }
  else {
    odm_set_bb_reg(param_1,0x2a08,0x300000,uVar1);
    odm_set_bb_reg(param_1,0x2a04,0x20,0);
  }
  *(undefined1 *)(param_1 + 0x63f8) = 1;
  *(undefined1 *)(param_1 + 0x63f9) = 0;
  return;
}
