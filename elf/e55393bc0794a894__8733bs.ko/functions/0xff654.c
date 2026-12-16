// 功能：实现 phydm_spur_cancellation_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、phydm_spur_eliminate_8733b，根据条件分支处理，读写参数对象字段。
// 名称：phydm_spur_cancellation_8733b
// 地址：0xff654
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_spur_cancellation_8733b(int param_1)

{
  odm_set_bb_reg(param_1,0x818,0x800,0);
  odm_set_bb_reg(param_1,0x1940,0x80000000,0);
  odm_set_bb_reg(param_1,0x1ce8,0x10000000,0);
  odm_set_bb_reg(param_1,0xdb4,1,0);
  odm_set_bb_reg(param_1,0xc10,0x200,0);
  odm_set_bb_reg(param_1,0xc24,0xff);
  odm_set_bb_reg(param_1,0xc24,0xff00,0);
  odm_set_bb_reg(param_1,0x884,0x1c000,4);
  odm_set_bb_reg(param_1,0x1900,0xf,6);
  odm_set_bb_reg(param_1,0x1908,0xf0,9);
  if ((**(char **)(param_1 + 0x1170) == '\x01') &&
     ((**(byte **)(param_1 + 0x111c) + 0x69 & 0xfd) == 0 ||
      (**(byte **)(param_1 + 0x111c) & 0xbf) == 0x36)) {
    phydm_spur_eliminate_8733b(param_1);
  }
  return;
}
