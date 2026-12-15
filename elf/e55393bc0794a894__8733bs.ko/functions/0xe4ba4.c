// 功能：实现 phydm_env_mntr_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm_env_mntr_result，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_env_mntr_dbg
// 地址：0xe4ba4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_env_mntr_dbg(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 local_8f;
  uint local_8d;
  undefined4 local_89;
  undefined4 local_85;
  uint local_81;
  uint local_7d;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54 [10];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(local_54,0,0x28);
  uVar2 = *param_3;
  uVar4 = *param_5;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_8d = 0;
  local_89 = 0;
  local_85 = 0;
  local_81 = 0;
  local_7d = 0;
  local_79 = 0;
  local_8f = 0;
  sscanf((char *)(param_2 + 0x10),"%d",local_54);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,"Basic-Trigger 262ms: {1}\n");
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,"Get Result: {100}\n");
        uVar2 = uVar2 + iVar1;
      }
    }
  }
  else if (local_54[0] == 100) {
    iVar1 = phydm_env_mntr_result(param_1,&local_8d);
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                       "Set Result=%d\n nhm_ratio=%d nhm_env_ratio=%d clm_ratio=%d\n nhm_rpt_stamp=%d, clm_rpt_stamp=%d,\n"
                       ,iVar1,local_8d & 0xff,local_8d >> 8 & 0xff,local_7d & 0xff,
                       local_7d >> 8 & 0xff,local_7d >> 0x10 & 0xff);
      uVar2 = uVar2 + iVar1;
      if (uVar2 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                         "nhm_idle_ratio=%d, nhm_tx_ratio=%d\n",local_8d >> 0x10 & 0xff,
                         local_8d >> 0x18);
        uVar2 = uVar2 + iVar1;
      }
    }
    puVar3 = &local_8d;
    do {
      if (uVar2 < uVar4) {
        iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,"nhm_rpt[%d] = %d (%d percent)\n",
                         (int)puVar3 - (int)&local_8d,(uint)(byte)puVar3[1],
                         (int)((uint)(byte)puVar3[1] * 100 + 0x80) >> 8);
        uVar2 = uVar2 + iVar1;
      }
      puVar3 = (uint *)((int)puVar3 + 1);
    } while (&local_81 != puVar3);
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                       "[NHM] valid: %d percent, noise(RSSI) = %d\n",
                       (uint)*(byte *)(param_1 + 0x6168),(uint)*(byte *)(param_1 + 0x6167));
      uVar2 = uVar2 + iVar1;
    }
  }
  else {
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 1;
    local_68 = 2;
    local_64 = CONCAT13(local_64._3_1_,0x106);
    local_60 = 1;
    local_5c = 2;
    local_58 = CONCAT22(local_58._2_2_,0x106);
    iVar1 = phydm_env_mntr_trigger(param_1,&local_78,&local_60,&local_8f);
    if (uVar2 < uVar4) {
      iVar1 = snprintf((char *)(param_4 + uVar2),uVar4 - uVar2,
                       "Set Result=%d, nhm_rpt_stamp=%d, clm_rpt_stamp=%d\n",iVar1,
                       (uint)(byte)local_8f,(uint)local_8f._1_1_);
      uVar2 = uVar2 + iVar1;
    }
  }
  *param_3 = uVar2;
  *param_5 = uVar4;
  return;
}
