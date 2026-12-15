// 功能：实现 phydm_set_power_trim_offset_8814b：设置、写入或发送数据；调用 odm_set_rf_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_set_power_trim_offset_8814b
// 地址：0xf4b68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_power_trim_offset_8814b(int param_1)

{
  char cVar1;
  char *pcVar2;
  byte *pbVar3;

  pcVar2 = (char *)(param_1 + 0x3fab);
  cVar1 = '\0';
  pbVar3 = (byte *)(param_1 + 0x3fa8);
  do {
    if ((*pbVar3 & 1) != 0) {
      odm_set_rf_reg(param_1,cVar1,0xee,0x80000,1);
      if ((*pbVar3 & 4) != 0) {
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,0);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)*pcVar2);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,1);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)*pcVar2);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,2);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)*pcVar2);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,3);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)*pcVar2);
      }
      if ((*pbVar3 & 8) != 0) {
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,4);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0xc]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,5);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x10]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,6);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x14]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,7);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x18]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,8);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x1c]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,9);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0xc]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,10);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x10]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,0xb);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x14]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,0xc);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x18]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,0xd);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x1c]);
        odm_set_rf_reg(param_1,cVar1,0x33,0xfffff,0xe);
        odm_set_rf_reg(param_1,cVar1,0x30,0xfffff,(int)pcVar2[0x1c]);
      }
      odm_set_rf_reg(param_1,cVar1,0xee,0x80000,0);
    }
    cVar1 = cVar1 + '\x01';
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\x04');
  return;
}
