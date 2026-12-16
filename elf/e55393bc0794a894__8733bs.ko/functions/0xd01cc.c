// 功能：实现 phydm_common_info_self_init：初始化、分配或创建对象并建立所需关联；调用 phydm_init_cck_setting、odm_get_bb_reg、phydm_init_soft_ml_setting、phydm_trx_antenna_setting_init、odm_memory_set，根据条件分支处理，读写参数对象字段。
// 名称：phydm_common_info_self_init
// 地址：0xd01cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_common_info_self_init(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x54) = 1;
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x334c000) == 0) {
    if ((uVar3 & 0x820e6) == 0) {
      if ((uVar3 & 0xc31f19) != 0) {
        *(undefined1 *)(param_1 + 0x58) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x58) = 1;
    }
    if ((uVar3 & 0xcb3880) == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x58) = 2;
    *(undefined4 *)(param_1 + 0x5c) = 3;
  }
  phydm_init_cck_setting(param_1);
  uVar2 = 0x808;
  if ((*(uint *)(param_1 + 0x50) & 0xc31f19) != 0) {
    uVar2 = 0xc04;
  }
  uVar1 = odm_get_bb_reg(param_1,uVar2,0xf);
  *(undefined1 *)(param_1 + 0x49) = uVar1;
  phydm_init_soft_ml_setting(param_1);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x1c92f55) == 0) {
    if ((uVar3 & 0x36108a) == 0) {
      if ((uVar3 & 0x200c020) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 4;
      }
      *(undefined1 *)(param_1 + 0x90) = uVar1;
    }
    else {
      *(undefined1 *)(param_1 + 0x90) = 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x90) = 1;
  }
  phydm_trx_antenna_setting_init(param_1,*(undefined1 *)(param_1 + 0x90));
  *(undefined1 *)(param_1 + 0x11e9) = 0xff;
  *(undefined1 *)(param_1 + 0x1196) = 0xff;
  *(undefined1 *)(param_1 + 0x11a9) = 0;
  *(undefined1 *)(param_1 + 0x11a8) = 0;
  *(undefined1 *)(param_1 + 0x11ab) = 0;
  *(undefined1 *)(param_1 + 0x11aa) = 0;
  *(undefined4 *)(param_1 + 0x1220) = 0;
  *(undefined4 *)(param_1 + 0x1224) = 0;
  *(undefined4 *)(param_1 + 0x1228) = 0;
  *(undefined4 *)(param_1 + 0x122c) = 0;
  *(undefined4 *)(param_1 + 0x1200) = 0;
  *(undefined4 *)(param_1 + 0x1204) = 0;
  *(undefined4 *)(param_1 + 0x1208) = 0;
  *(undefined1 *)(param_1 + 0x11fb) = 2;
  *(undefined1 *)(param_1 + 0x126b) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x126a) = 0;
  *(undefined2 *)(param_1 + 0x1254) = 5;
  *(undefined1 *)(param_1 + 0x1188) = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0xf;
  *(undefined2 *)(param_1 + 0x9c) = 0xffff;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x118d) = 0;
  *(undefined1 *)(param_1 + 0x118c) = 0;
  if (*(char *)(param_1 + 0xb0) == '\0') {
    *(undefined1 *)(param_1 + 0xb0) = 0x14;
  }
  odm_memory_set(param_1,param_1 + 0x1628,0,0xc);
  return;
}
