// 功能：实现 _iqk_agc_bnd_int_8821c：处理相关业务逻辑；调用 odm_write_4byte。
// 名称：_iqk_agc_bnd_int_8821c
// 地址：0xfbdba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_agc_bnd_int_8821c
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_write_4byte(param_1,0x1b00,0xf8000008,param_4,param_4);
  odm_write_4byte(param_1,0x1b00,0xf80a7008);
  odm_write_4byte(param_1,0x1b00,0xf8015008);
  odm_write_4byte(param_1,0x1b00,0xf8000008);
  return;
}
