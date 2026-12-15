// 功能：实现 phydm_dd_dbg_dump：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm_dump_mac_reg，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dd_dbg_dump
// 地址：0xcc6ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dd_dbg_dump(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint local_4c;
  uint local_48;
  int local_44 [10];
  char local_1b [7];

  local_1b[0] = '-';
  local_1b[1] = 'h';
  local_1b[2] = 0;
  memset(local_44,0,0x28);
  local_48 = *param_3;
  local_4c = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",local_44);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_1b);
  if (iVar1 == 0) {
    if (local_48 < local_4c) {
      snprintf((char *)(local_48 + param_4),local_4c - local_48,"dump: {1}\n");
    }
  }
  else if (local_44[0] == 1) {
    phydm_dump_mac_reg(param_1,&local_48,param_4,&local_4c);
    phydm_dump_bb_reg(param_1,&local_48,param_4,&local_4c);
    if (*(char *)(param_1 + 0x58) == '\x02') {
      phydm_dump_bb_reg2_jgr3(param_1,&local_48,param_4,&local_4c);
    }
    phydm_dump_rf_reg(param_1,&local_48,param_4,&local_4c);
    phydm_dbg_port_dump(param_1,&local_48,param_4,&local_4c);
    phydm_get_anapar_table(param_1,&local_48,param_4,&local_4c);
  }
  return;
}
