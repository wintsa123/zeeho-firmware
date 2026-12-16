// 功能：实现 rtw_mp_txpower_index：处理相关业务逻辑；调用 _rtw_memset、CARRY4、arm_copy_from_user、strlen、rtw_atoi，使用字符串 "%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_txpower_index
// 地址：0x8cb34
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_txpower_index(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint local_a8 [2];
  char local_a0 [132];

  local_a8[0] = (ushort)param_3[1] + 1;
  if (local_a8[0] < 0x80) {
    if ((ushort)param_3[1] < 0x81) {
      iVar9 = *(int *)(param_1 + 0x480);
      iVar7 = *(int *)(iVar9 + 0x4558);
      _rtw_memset(local_a0,0,0x80);
      uVar5 = *param_3;
      uVar10 = (uint)(ushort)param_3[1];
      uVar6 = *(uint *)(((uint)local_a8 & 0xffffe000) + 8);
      if (!CARRY4(uVar5,uVar10) && uVar5 + uVar10 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        uVar5 = arm_copy_from_user(local_a0,uVar5,uVar10);
      }
      else {
        uVar5 = uVar10;
      }
      if (uVar5 == 0) {
        local_a0[(ushort)param_3[1]] = '\0';
        sVar2 = strlen(param_4);
        _rtw_memset(param_4,0,sVar2);
        if ((short)param_3[1] == 2) {
          uVar4 = 0;
          uVar1 = 0;
          if (local_a0[0] != '\0') {
            uVar1 = rtw_atoi(local_a0,extraout_r1,0);
            uVar4 = mpt_ProQueryCalTxPower(iVar9,uVar1);
          }
          iVar7 = sprintf(param_4," %d\n",uVar4);
          iVar9 = mpt_get_tx_power_finalabs_val(iVar9,uVar1);
          if (iVar9 != 0) {
            sprintf(param_4 + iVar7,"\t\t dBm:%d",iVar9);
          }
        }
        else {
          bVar11 = *(char *)(iVar7 + 0x4146) == '\x01';
          iVar3 = mpt_ProQueryCalTxPower(iVar9,bVar11);
          iVar3 = sprintf(param_4,"patha=%d",iVar3);
          pcVar8 = param_4 + iVar3;
          if (1 < *(byte *)(iVar7 + 0x33a)) {
            iVar3 = mpt_ProQueryCalTxPower(iVar9,1);
            iVar3 = sprintf(pcVar8,",pathb=%d",iVar3);
            pcVar8 = pcVar8 + iVar3;
          }
          if (4 < *(byte *)(iVar7 + 0x33a)) {
            iVar3 = mpt_ProQueryCalTxPower(iVar9,2);
            iVar3 = sprintf(pcVar8,",pathc=%d",iVar3);
            pcVar8 = pcVar8 + iVar3;
          }
          if (6 < *(byte *)(iVar7 + 0x33a)) {
            iVar3 = mpt_ProQueryCalTxPower(iVar9,3);
            iVar3 = sprintf(pcVar8,",pathd=%d",iVar3);
            pcVar8 = pcVar8 + iVar3;
          }
          iVar3 = mpt_get_tx_power_finalabs_val(iVar9,bVar11);
          iVar3 = sprintf(pcVar8,"\n\t\t\tpatha dBm=%d",iVar3);
          pcVar8 = pcVar8 + iVar3;
          if (1 < *(byte *)(iVar7 + 0x33a)) {
            iVar3 = mpt_get_tx_power_finalabs_val(iVar9,1);
            iVar3 = sprintf(pcVar8,",pathb dBm=%d",iVar3);
            pcVar8 = pcVar8 + iVar3;
          }
          if (4 < *(byte *)(iVar7 + 0x33a)) {
            iVar3 = mpt_get_tx_power_finalabs_val(iVar9,2);
            iVar3 = sprintf(pcVar8,",pathc dBm=%d",iVar3);
            pcVar8 = pcVar8 + iVar3;
          }
          if (6 < *(byte *)(iVar7 + 0x33a)) {
            iVar7 = mpt_get_tx_power_finalabs_val(iVar9,3);
            sprintf(pcVar8,",pathd dBm=%d",iVar7);
          }
        }
        sVar2 = strlen(param_4);
        *(short *)(param_3 + 1) = (short)sVar2;
        uVar4 = 0;
      }
      else {
        __memzero(local_a0 + (uVar10 - uVar5),uVar5);
        uVar4 = 0xfffffff2;
      }
    }
    else {
      uVar4 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar4 = 0xfffffff2;
  }
  else {
    local_a8[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_txpower_index");
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
