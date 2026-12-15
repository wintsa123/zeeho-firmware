// 功能：实现 _iqk_backup_iqk_8821c：处理相关业务逻辑；调用 odm_get_rf_reg、phydm_get_iqk_cfir，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_iqk_backup_iqk_8821c
// 地址：0xfc0a6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_backup_iqk_8821c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 1) {
    uVar1 = odm_get_rf_reg(param_1,param_3,0x58,0xfffff,param_4);
    *(undefined4 *)(param_1 + param_3 * 4 + 0x3aec) = uVar1;
  }
  else if (param_2 < 2) {
    *(undefined4 *)(param_1 + 0x3958) = *(undefined4 *)(param_1 + 0x3954);
    *(undefined4 *)(param_1 + 0x3af0) = *(undefined4 *)(param_1 + 0x3aec);
    *(undefined2 *)(param_1 + 0x3af6) = *(undefined2 *)(param_1 + 0x3af4);
    *(undefined4 *)(param_1 + 0x3afc) = *(undefined4 *)(param_1 + 0x3af8);
    *(undefined1 *)(param_1 + 0x3aeb) = *(undefined1 *)(param_1 + 0x3aea);
    *(undefined1 *)(param_1 + 0x395e) = *(undefined1 *)(param_1 + 0x395c);
    puVar3 = (undefined4 *)(param_1 + 0x3960);
    do {
      puVar2 = puVar3 + 1;
      puVar3[0x10] = *puVar3;
      puVar3[0x40] = puVar3[0x30];
      puVar3 = puVar2;
    } while (puVar2 != (undefined4 *)(param_1 + 0x3980));
    *(undefined1 *)(param_1 + 0x395f) = *(undefined1 *)(param_1 + 0x395d);
    puVar3 = (undefined4 *)(param_1 + 0x3980);
    do {
      puVar2 = puVar3 + 1;
      puVar3[0x10] = *puVar3;
      puVar3[0x40] = puVar3[0x30];
      puVar3 = puVar2;
    } while ((undefined4 *)(param_1 + 0x39a0) != puVar2);
    *(undefined1 *)(param_1 + 0x3aea) = 0;
    *(undefined2 *)(param_1 + 0x3af4) = 0;
    *(undefined1 *)(param_1 + 0x395c) = 1;
    *(undefined1 *)(param_1 + 0x3ae6) = 0;
    *(undefined1 *)(param_1 + 0x395d) = 1;
    *(undefined1 *)(param_1 + 0x3ae7) = 0;
    *(undefined1 *)(param_1 + 0x3ae0) = 0;
    *(undefined1 *)(param_1 + 0x3ae1) = 0;
    *(undefined1 *)(param_1 + 0x3ae2) = 0;
    *(undefined4 *)(param_1 + 0x3954) = *(undefined4 *)(param_1 + 0x3930);
  }
  else if ((param_2 - 2 & 0xff) < 2) {
    phydm_get_iqk_cfir(param_1,param_2 - 2 & 0xff,param_3,0);
  }
  return;
}
