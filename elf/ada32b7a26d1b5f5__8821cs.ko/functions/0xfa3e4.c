// 功能：实现 phydm_dynamic_switch_htstf_agc_8821c：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dynamic_switch_htstf_agc_8821c
// 地址：0xfa3e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dynamic_switch_htstf_agc_8821c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;

  if (*(char *)(param_1 + 0x32a) == '\0') {
    sVar1 = odm_get_bb_reg(param_1,0xf24,0xffff,0,param_4);
    if (*(int *)(param_1 + 0x1b8) == 0 || sVar1 != 0) {
      odm_set_bb_reg(param_1,0x8d8,0x20000,1);
      *(undefined1 *)(param_1 + 0x325) = 0;
    }
    else {
      cVar2 = *(char *)(param_1 + 0x325) + '\x01';
      *(char *)(param_1 + 0x325) = cVar2;
      if (cVar2 == '\x03') {
        odm_set_bb_reg(param_1,0x8d8,0x20000,0);
        *(undefined1 *)(param_1 + 0x325) = 0;
      }
    }
    *(short *)(param_1 + 0x326) = sVar1;
  }
  return;
}
