// 功能：实现 phydm_cck_rssi_8821c：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x20d，返回处理结果。
// 名称：phydm_cck_rssi_8821c
// 地址：0xf830a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phydm_cck_rssi_8821c(int param_1,int param_2,char param_3)

{
  char cVar1;
  char local_28 [24];

  local_28[0x14] = -0x1f;
  local_28[0x15] = -0x28;
  local_28[0x16] = -0x2e;
  local_28[0x17] = -0x34;
  local_28[0x10] = '\x16';
  local_28[0x11] = '\b';
  local_28[0x12] = -6;
  local_28[0x13] = -0x16;
  local_28[0] = '\n';
  local_28[1] = '\x06';
  local_28[2] = '\x02';
  local_28[3] = -2;
  local_28[4] = -6;
  local_28[5] = -10;
  local_28[6] = -0xe;
  local_28[7] = -0x11;
  local_28[8] = -0x14;
  local_28[9] = -0x18;
  local_28[10] = -0x1c;
  local_28[0xb] = -0x1f;
  local_28[0xc] = -0x22;
  local_28[0xd] = -0x25;
  local_28[0xe] = -0x28;
  local_28[0xf] = -0x2c;
  if (*(char *)(param_1 + 0x20d) == '\0') {
    cVar1 = local_28[param_2 + 0x10];
  }
  else {
    cVar1 = local_28[param_2];
  }
  return (int)(char)(cVar1 + param_3 * -2);
}
