// 功能：实现 rtw_mp_set_tsside：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、sprintf、halrf_tssi_set_de_for_tx_verify，使用字符串 "patha=%d"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_set_tsside
// 地址：0x8cf4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_set_tsside(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_b0 [2];
  char acStack_a8 [128];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_b0[0] = (uint)(ushort)param_3[1];
  if (local_b0[0] < 0x80) {
    iVar8 = *(int *)(param_1 + 0x480);
    iVar7 = *(int *)(iVar8 + 0x44f0);
    uVar5 = *param_3;
    uVar6 = *(uint *)(((uint)local_b0 & 0xffffe000) + 8);
    if (!CARRY4(uVar5,local_b0[0]) && uVar5 + local_b0[0] <= uVar6) {
      uVar6 = 0;
    }
    uVar1 = local_b0[0];
    if (uVar6 == 0) {
      uVar1 = arm_copy_from_user(acStack_a8,uVar5,local_b0[0]);
    }
    if (uVar1 == 0) {
      iVar7 = iVar7 + 0x3e98;
      iVar2 = sscanf(acStack_a8,"patha=%d",&local_1c);
      if (iVar2 == 1) {
        sprintf(param_4,"Set TSSI DE path_A: %d",local_1c);
        halrf_tssi_set_de_for_tx_verify(iVar7,local_1c,0);
        mpt_trigger_tssi_tracking(iVar8,0);
      }
      else {
        iVar2 = sscanf(acStack_a8,"pathb=%d",&local_20);
        if (iVar2 == 1) {
          sprintf(param_4,"Set TSSI DE path_B: %d",local_20);
          halrf_tssi_set_de_for_tx_verify(iVar7,local_20,1);
          mpt_trigger_tssi_tracking(iVar8,1);
        }
        else {
          iVar2 = sscanf(acStack_a8,"pathc=%d",&local_24);
          if (iVar2 == 1) {
            sprintf(param_4,"Set TSSI DE path_C: %d",local_24);
            halrf_tssi_set_de_for_tx_verify(iVar7,local_24,2);
            mpt_trigger_tssi_tracking(iVar8,2);
          }
          else {
            iVar2 = sscanf(acStack_a8,"pathd=%d",&local_28);
            if (iVar2 == 1) {
              sprintf(param_4,"Set TSSI DE path_D: %d",local_28);
              halrf_tssi_set_de_for_tx_verify(iVar7,local_28,3);
              mpt_trigger_tssi_tracking(iVar8,3);
            }
            else {
              memcpy(param_4,
                     "Invalid command format, please input TSSI DE value within patha/b/c/d=xyz",
                     0x4a);
            }
          }
        }
      }
      sVar3 = strlen(param_4);
      *(short *)(param_3 + 1) = (short)sVar3;
      uVar4 = 0;
    }
    else {
      __memzero(acStack_a8 + (local_b0[0] - uVar1),uVar1);
      uVar4 = 0xfffffff2;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar4 = 0xfffffff2;
  }
  else {
    local_b0[1] = 0x80;
    printk("%s%sRTW: ERROR %s : iw data len(%u) > RTW_IWD_MAX_LEN(%u)",&_LC1,&_LC1,
           "rtw_mp_set_tsside");
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
