// 功能：实现 get_delta_swing_table_8821c：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2bcb、0x2be9、0x2c07。
// 名称：get_delta_swing_table_8821c
// 地址：0xfad0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void get_delta_swing_table_8821c(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  char cVar1;

  cVar1 = **(char **)(param_1 + 0xcc);
  *param_2 = param_1 + 0x2bcb;
  *param_3 = param_1 + 0x2be9;
  *param_4 = param_1 + 0x2c07;
  *param_5 = param_1 + 0x2c25;
  if ((byte)(cVar1 - 0x24U) < 0x1d) {
    *param_2 = param_1 + 0x2cbb;
    *param_3 = param_1 + 0x2d33;
    *param_4 = param_1 + 0x2dab;
    *param_5 = param_1 + 0x2e23;
  }
  else if ((byte)(cVar1 + 0x9cU) < 0x2d) {
    *param_2 = param_1 + 0x2cd9;
    *param_3 = param_1 + 0x2d51;
    *param_4 = param_1 + 0x2dc9;
    *param_5 = param_1 + 0x2e41;
  }
  else if ((byte)(cVar1 + 0x6bU) < 0x1d) {
    *param_2 = param_1 + 0x2cf7;
    *param_3 = param_1 + 0x2d6f;
    *param_4 = param_1 + 0x2de7;
    *param_5 = param_1 + 0x2e5f;
  }
  return;
}
