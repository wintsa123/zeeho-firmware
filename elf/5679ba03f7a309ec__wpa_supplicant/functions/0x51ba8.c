// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00020b58、FUN_000519ec、FUN_000204c8、operation，使用字符串 "P2P: PD for p2p_connect-auto failed - fall ba…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051ba8
// 地址：0x51ba8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00051ba8(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;

  uVar7 = *(byte *)(param_1 + 0xc48) & 0x10;
  if ((*(byte *)(param_1 + 0xc48) & 0x10) != 0) {
    FUN_00020a34(param_1,2,"P2P: PD for p2p_connect-auto failed - fall back to GO Negotiation");
    FUN_00020b58(*(undefined4 *)(param_1 + 0x14),3,"P2P-FALLBACK-TO-GO-NEG reason=PD-failed");
    FUN_000519ec(param_1,0);
    return;
  }
  if (param_3 == 3) {
    *(uint *)(param_1 + 0xb8c) = uVar7;
    FUN_000204c8(2,
                 "P2P: Starting pending join-existing-group operation (no ACK for PD Req attempts)")
    ;
    FUN_0004c164(param_1,uVar7,uVar7);
    return;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  if ((param_4 == 0) || (param_5 == 0)) {
    FUN_00020b58(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=%d",uVar1,
                 uVar2,uVar3,uVar4,uVar5,uVar6,param_3);
  }
  else if (param_6 == 0) {
    FUN_00020b58(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x"
                 ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,param_3,param_4);
  }
  else {
    FUN_00020b58(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x deferred_session_resp=\'%s\'"
                 ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,param_3,param_4,param_6);
  }
  FUN_0001e1ce(param_1,param_2,0,param_3);
  return;
}
