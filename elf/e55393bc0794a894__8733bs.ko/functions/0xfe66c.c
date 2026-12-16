// 功能：实现 phydm_set_txagc_by_table_8733b：设置、写入或发送数据；调用 config_phydm_write_txagc_ref_8733b、config_phydm_write_txagc_diff_8733b，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_set_txagc_by_table_8733b
// 地址：0xfe66c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_txagc_by_table_8733b(undefined4 param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;

  config_phydm_write_txagc_ref_8733b(param_1,*param_2,0,0xb);
  config_phydm_write_txagc_ref_8733b(param_1,param_2[1],1,0xb);
  config_phydm_write_txagc_ref_8733b(param_1,param_2[2],0,0xc);
  config_phydm_write_txagc_ref_8733b(param_1,param_2[3],1,0xc);
  pcVar3 = param_2 + 2;
  bVar1 = 0;
  while( true ) {
    bVar2 = bVar1 + 1;
    if (bVar2 == 0x14) break;
    if ((bVar2 & 3) == 3) {
      config_phydm_write_txagc_diff_8733b
                (param_1,(int)*pcVar3,(int)pcVar3[1],(int)pcVar3[2],(int)pcVar3[3],bVar1 - 2);
    }
    pcVar3 = pcVar3 + 1;
    bVar1 = bVar2;
  }
  return;
}
