// 功能：实现 _reload_mac_bb_registers_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、odm_write_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_reload_mac_bb_registers_8733b
// 地址：0x1080be
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _reload_mac_bb_registers_8733b(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  odm_set_bb_reg(param_1,0x1b08,0xffffffff,0);
  if (param_4 != 0) {
    puVar3 = (undefined4 *)(param_3 + -4);
    puVar1 = param_2;
    do {
      puVar3 = puVar3 + 1;
      puVar2 = puVar1 + 1;
      odm_write_4byte(param_1,*puVar1,*puVar3);
      puVar1 = puVar2;
    } while (puVar2 != param_2 + param_4);
  }
  odm_set_bb_reg(param_1,0x1bcc,0x3f,0);
  odm_set_bb_reg(param_1,0x1e24,0x80000000,1);
  odm_set_bb_reg(param_1,0x4384,0x40000000,0);
  return;
}
