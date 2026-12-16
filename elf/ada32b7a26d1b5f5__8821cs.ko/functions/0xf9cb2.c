// 功能：实现 config_phydm_set_ant_path：设置、写入或发送数据；调用 config_phydm_switch_rf_set_8821c、phydm_set_gnt_state_8821c、odm_set_bb_reg，操作全局量 LAB_000f9d3c，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_set_ant_path
// 地址：0xf9cb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void config_phydm_set_ant_path(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;

  *(undefined1 *)(param_1 + 0x212) = param_3;
  config_phydm_switch_rf_set_8821c();
  if (param_2 == 3) {
    phydm_set_gnt_state_8821c(param_1,0,1);
    bVar1 = *(byte *)(param_1 + 0x214);
    bVar2 = bVar1 - 0x2d;
    bVar7 = 0x29 < bVar1;
    bVar5 = bVar1 == 0x2a;
    if (!bVar5) {
      bVar7 = bVar2 != 0;
    }
    bVar6 = bVar2 == 1;
    if (!bVar7 || (bVar5 || bVar6)) {
      bVar2 = 1;
    }
    if (bVar7 && (!bVar5 && !bVar6)) {
      bVar2 = 0;
    }
    if ((byte)((bVar1 & 0xdf) - 5) < 2) {
      bVar2 = bVar2 | 1;
    }
    if (bVar2 != 0) {
      return;
    }
    cVar3 = *(char *)(param_1 + 0x212);
  }
  else {
    phydm_set_gnt_state_8821c(param_1,1,0);
    bVar1 = *(byte *)(param_1 + 0x214);
    bVar2 = bVar1 - 0x2d;
    bVar7 = 0x29 < bVar1;
    bVar5 = bVar1 == 0x2a;
    if (!bVar5) {
      bVar7 = bVar2 != 0;
    }
    bVar6 = bVar2 == 1;
    if (!bVar7 || (bVar5 || bVar6)) {
      bVar2 = 1;
    }
    if (bVar7 && (!bVar5 && !bVar6)) {
      bVar2 = 0;
    }
    if ((byte)((bVar1 & 0xdf) - 5) < 2) {
      bVar2 = bVar2 | 1;
    }
    if (bVar2 != 0) {
      return;
    }
    cVar3 = *(char *)(param_1 + 0x212);
    if (param_2 == 1) {
      bVar7 = cVar3 == '\0';
      goto LAB_000f9d3c;
    }
  }
  bVar7 = false;
  if (cVar3 != '\0') {
    bVar7 = true;
  }
LAB_000f9d3c:
  odm_set_bb_reg(param_1,0x4c,0x1800000,2,param_4);
  odm_set_bb_reg(param_1,0xcb4,0xff,0x77);
  if (bVar7) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  odm_set_bb_reg(param_1,0xcb4,0x30000000,uVar4);
  return;
}
