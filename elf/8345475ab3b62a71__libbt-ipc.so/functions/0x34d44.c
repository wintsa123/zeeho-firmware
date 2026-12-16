// 功能：按序号读取已配对设备信息：校验数量、取地址/名称、COD，并综合 GAP 与 HFP/A2DP/IAP/SPP/AAP 状态填充连接状态字段。
// 名称：BTSrv_getBondedDeviceByIndex
// 地址：0x34d44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getBondedDeviceByIndex(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  bw_debug("[IF]\t","%s,%u","BTSrv_getBondedDeviceByIndex",param_1);
  iVar1 = app_count_paired_device();
  if (iVar1 < (int)param_1) {
    uVar2 = 3;
  }
  else {
    iVar1 = app_get_paired_device(param_1 & 0xff,param_2,param_2 + 6,0);
    if (iVar1 != 0) {
      uVar2 = app_get_paired_device_cod(param_1 & 0xff);
      *(undefined4 *)(param_2 + 0x24) = uVar2;
      *(undefined4 *)(param_2 + 0x28) = 2;
      uVar3 = hfp_sink_get_state();
      if ((((uVar3 < 3) && (uVar3 = a2dp_sink_get_state(), uVar3 < 3)) &&
          (uVar3 = iap_get_state(), uVar3 < 3)) &&
         ((uVar3 = spp_get_state(), uVar3 < 3 && (uVar3 = aap_get_state(), uVar3 < 3)))) {
        iVar1 = lib_gap_get_connection_state(param_2);
        if (iVar1 == 0) {
          *(undefined4 *)(param_2 + 0x2c) = 0;
          uVar2 = 0;
        }
        else {
          *(undefined4 *)(param_2 + 0x2c) = 2;
          bw_debug("[IF]\t","%s, connState %d","BTSrv_getBondedDeviceByIndex",2);
          uVar2 = 0;
          *(undefined4 *)(param_2 + 0x2c) = 0;
        }
      }
      else {
        iVar1 = lib_gap_get_connection_state(param_2);
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = 2;
        }
        *(undefined4 *)(param_2 + 0x2c) = uVar2;
      }
      uVar4 = hfp_sink_get_state();
      uVar5 = a2dp_sink_get_state();
      uVar6 = iap_get_state();
      uVar7 = spp_get_state();
      uVar8 = aap_get_state();
      bw_debug("[IF]\t","%s,connState %d. %d %d %d %d %d.","BTSrv_getBondedDeviceByIndex",uVar2,
               uVar4,uVar5,uVar6,uVar7,uVar8);
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
