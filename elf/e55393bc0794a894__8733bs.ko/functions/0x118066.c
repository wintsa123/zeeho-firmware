// 功能：实现 rtw_download_fw：处理相关业务逻辑；调用 printk、FUN_00117156、FUN_00117702、FUN_001174ea、FUN_001175e4，使用字符串 "RTW: MAC %02x %02x"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_download_fw
// 地址：0x118066
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_download_fw(int param_1,int param_2,uint param_3,int param_4,char param_5)

{
  ushort uVar1;
  int iVar2;
  char local_2e;
  char local_2d;
  int local_2c;
  int local_28;
  ushort local_24;
  byte local_21;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  local_1c = 0;
  local_20 = *(int *)(param_1 + 0x104);
  local_2d = '\0';
  local_2e = '\0';
  (**(code **)(local_20 + 0xa4))(param_1,0x11a,&local_2d);
  (**(code **)(local_20 + 0xa4))(param_1,0x11b,&local_2e);
  printk("RTW: MAC %02x %02x",local_2d,local_2e);
  if (((local_2d == -0x24) && (local_2e == '\r')) || ((local_2d == 'x' && (local_2e == -0x61)))) {
    local_18 = FUN_00117156(param_1,param_2,param_3 >> 2);
  }
  else {
    local_18 = param_2;
  }
  local_21 = (**(code **)(local_20 + 200))(param_1,0x14);
  if ((local_21 & 3) == 0) {
    (**(code **)(local_20 + 0xcc))(param_1,0x11fc,0);
    sec_fwdl_handshk_cnt = 0;
    FUN_00117702(param_1,0);
    FUN_00117702(param_1,1);
    if ((*(byte *)(local_18 + 0x18) & 0x10) != 0) {
      local_14 = *(int *)(local_18 + 0x34);
    }
    local_10 = *(int *)(local_18 + 0x24) + 8;
    local_c = *(int *)(local_18 + 0x30) + 8;
    if (local_14 != 0) {
      local_14 = local_14 + 8;
    }
    if (param_5 == '\x01') {
      if (local_14 == 0) {
        return 0;
      }
    }
    else {
      uVar1 = (**(code **)(local_20 + 0xd0))(param_1,0x80);
      local_24 = uVar1 & 0x3800 | 1;
      (**(code **)(local_20 + 0xd4))(param_1,0x80,local_24);
      local_28 = local_18;
      local_2c = FUN_001174ea(param_1,local_18,0,0xa8);
      if (local_2c != 0) {
        return local_2c;
      }
      local_28 = local_18 + 0xa8;
      local_1c = *(uint *)(local_18 + 0x20) & 0x7fffffff;
      local_2c = FUN_001174ea(param_1,local_28,0,local_10);
      if (local_2c != 0) {
        return local_2c;
      }
      local_28 = local_10 + 0xa8 + local_18;
      local_1c = *(uint *)(local_18 + 0x3c) & 0x7fffffff;
      iVar2 = FUN_001174ea(param_1,local_28,0,local_c);
      if (iVar2 != 0) {
        return iVar2;
      }
      local_2c = 0;
    }
  }
  else {
    if ((*(byte *)(local_18 + 0x18) & 0x10) != 0) {
      local_14 = *(int *)(local_18 + 0x34);
    }
    local_10 = *(int *)(local_18 + 0x24) + 8;
    local_c = *(int *)(local_18 + 0x30) + 8;
    if (local_14 != 0) {
      local_14 = local_14 + 8;
    }
    if (param_5 != '\x01') {
      uVar1 = (**(code **)(local_20 + 0xd0))(param_1,0x80);
      local_24 = uVar1 & 0x3800 | 1;
      (**(code **)(local_20 + 0xd4))(param_1,0x80,local_24);
      local_28 = local_18 + 0x40;
      local_1c = *(uint *)(local_18 + 0x20) & 0x7fffffff;
      local_2c = FUN_001175e4(param_1,local_28,0,local_1c,local_10);
      if (local_2c != 0) {
        return local_2c;
      }
      local_28 = local_10 + 0x40 + local_18;
      local_1c = *(uint *)(local_18 + 0x3c) & 0x7fffffff;
      local_2c = FUN_001175e4(param_1,local_28,0,local_1c,local_c);
      if (local_2c == 0) {
        FUN_001171e8(param_1,local_18);
        init_ofld_feature_state_machine_87xx(param_1);
        return 0;
      }
      return local_2c;
    }
    if (local_14 == 0) {
      return 0;
    }
  }
  if (local_14 != 0) {
    local_28 = local_c + local_10 + 0x40 + local_18;
    local_1c = *(uint *)(local_18 + 0x38) & 0x7fffffff;
    iVar2 = FUN_001175e4(param_1,local_28,param_4 << 7,local_1c,local_14);
    if (iVar2 != 0) {
      return iVar2;
    }
    local_2c = 0;
    if (param_5 == '\x01') {
      return 0;
    }
  }
  local_28 = local_c + local_10 + 0xa8 + local_18;
  local_2c = FUN_001174ea(param_1,local_28,0,0x2e0);
  if (local_2c == 0) {
    FUN_001171e8(param_1,local_18);
    init_ofld_feature_state_machine_87xx(param_1);
    return 0;
  }
  return local_2c;
}
