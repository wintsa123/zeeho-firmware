// 功能：实现 rtw_phydm_cfg_phy_para：处理相关业务逻辑；调用 rtw_halmac_cfg_phy_para，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_phydm_cfg_phy_para
// 地址：0xa6fe6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_phydm_cfg_phy_para
               (int *param_1,uint param_2,undefined2 param_3,undefined4 param_4,int param_5,
               int param_6,undefined2 param_7)

{
  int iVar1;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;

  if (param_2 < 9) {
    switch(param_2) {
    case 0:
      local_18[0] = 0;
      local_10 = param_5;
      local_a = param_5 != 0;
      local_9 = 1;
      local_14 = param_4;
      local_c = param_3;
      break;
    case 1:
      local_18[0] = 0;
      local_10 = param_5;
      local_a = param_5 != 0;
      local_9 = 2;
      local_14 = param_4;
      local_c = param_3;
      break;
    case 2:
      local_18[0] = 0;
      local_10 = param_5;
      local_a = param_5 != 0;
      local_9 = 4;
      local_14 = param_4;
      local_c = param_3;
      break;
    case 3:
      local_18[0] = 1;
      local_10 = param_5;
      local_a = param_5 != 0;
      local_9 = 1;
      local_14 = param_4;
      local_c = param_3;
      break;
    case 4:
      local_18[0] = 1;
      local_10 = param_5;
      local_a = param_5 != 0;
      local_9 = 2;
      local_14 = param_4;
      local_c = param_3;
      break;
    case 5:
      local_18[0] = 1;
      local_10 = param_5;
      local_a = param_5 != 0;
      local_9 = 4;
      local_14 = param_4;
      local_c = param_3;
      break;
    case 6:
      local_18[0] = 2;
      local_10 = param_5;
      local_c = CONCAT11(param_5 != 0,(char)param_3);
      if (param_6 == 0) {
        local_a = 0;
        local_14 = param_4;
      }
      else if (param_6 == 1) {
        local_a = 1;
        local_14 = param_4;
      }
      else if (param_6 == 2) {
        local_a = 2;
        local_14 = param_4;
      }
      else {
        if (param_6 != 3) {
          param_6 = 0;
        }
        local_a = (undefined1)param_6;
        local_14 = param_4;
      }
      break;
    case 7:
      local_18[0] = 3;
      local_14._0_2_ = (short)((uint)local_14 >> 8) << 8;
      local_14 = CONCAT22(param_7,(short)local_14);
      break;
    case 8:
      local_18[0] = 3;
      local_14 = CONCAT31(local_14._1_3_,1);
      local_14 = CONCAT22(param_7,(short)local_14);
      break;
    default:
      return true;
    }
  }
  else {
    if (param_2 != 0xff) {
      return true;
    }
    local_18[0] = 0xff;
  }
  iVar1 = rtw_halmac_cfg_phy_para(*(undefined4 *)(*param_1 + 0x14),local_18);
  return iVar1 != 0;
}
