// 功能：实现 _txgapk_backup_rf_registers_8733b：处理相关业务逻辑；调用 odm_get_rf_reg，包含循环遍历，读写参数对象字段。
// 名称：_txgapk_backup_rf_registers_8733b
// 地址：0x10b37c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_backup_rf_registers_8733b(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)(param_2 + -4);
  puVar3 = param_3 + 0x10;
  do {
    puVar2 = puVar2 + 1;
    uVar1 = odm_get_rf_reg(param_1,0,*puVar2,0xfffff);
    *param_3 = uVar1;
    uVar1 = odm_get_rf_reg(param_1,1,*puVar2,0xfffff);
    param_3[1] = uVar1;
    param_3 = param_3 + 2;
  } while (param_3 != puVar3);
  return;
}
