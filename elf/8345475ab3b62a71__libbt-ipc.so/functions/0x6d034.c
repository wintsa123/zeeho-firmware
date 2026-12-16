// 功能：串口服务 SDP 查询结果处理器：按目标蓝牙地址和 UUID（SPP/iAP2/AAP 三类）找到对应配置，创建 RFCOMM 信道或带初始信用信道并上报 SDP 结果/连接中事件。
// 名称：FUN_0006d034
// 地址：0x6d034
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006d034(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int local_28;
  short local_24;

  if (param_1 == 0xd) {
    if (*param_3 == '\x01') {
      reverse_bd_addr(param_3 + 3,&local_28);
      cVar1 = param_3[2];
      uVar2 = bd_addr_to_str(&local_28);
      bw_debug(0,"SerialPort Sdp search result 0x%02x,%s",cVar1,uVar2);
      if ((DAT_00162e68 == local_28) && (DAT_00162e6c == local_24)) {
        iVar4 = 0;
        piVar6 = &DAT_00162e64;
      }
      else if ((DAT_00162e9c == local_28) && (DAT_00162ea0 == local_24)) {
        piVar6 = &DAT_00162e98;
        iVar4 = 1;
      }
      else {
        if (DAT_00162ed0 != local_28) {
          return;
        }
        if (DAT_00162ed4 != local_24) {
          return;
        }
        piVar6 = &DAT_00162ecc;
        iVar4 = 2;
      }
      uVar5 = (uint)(byte)param_3[2];
      if (uVar5 == 0) {
        uVar5 = 0x51;
        cVar1 = (&DAT_00162e76)[iVar4 * 0x34];
        if (cVar1 != '\0') {
          if (iVar4 == 0) {
            if (DAT_00162e77 == '\0') {
              uVar5 = rfcomm_create_channel(0x6db29,&local_28,cVar1,&DAT_00162e70);
            }
            else {
              uVar5 = rfcomm_create_channel_with_initial_credits
                                (0x6db29,&local_28,cVar1,DAT_00162e77,&DAT_00162e70);
            }
          }
          else if (iVar4 == 1) {
            if (DAT_00162eab == '\0') {
              uVar5 = rfcomm_create_channel(0x6d6f9,&local_28,cVar1,&DAT_00162ea4);
            }
            else {
              uVar5 = rfcomm_create_channel_with_initial_credits
                                (0x6d6f9,&local_28,cVar1,DAT_00162eab,&DAT_00162ea4);
            }
          }
          else if (DAT_00162edf == '\0') {
            uVar5 = rfcomm_create_channel(0x6d2bd,&local_28,cVar1,&DAT_00162ed8);
          }
          else {
            uVar5 = rfcomm_create_channel_with_initial_credits
                              (0x6d2bd,&local_28,cVar1,DAT_00162edf,&DAT_00162ed8);
          }
          if ((uVar5 == 0) && (*piVar6 != 2)) {
            bw_debug(0,"%s STATE:[%u][%u]",*(undefined4 *)(&DAT_000d57b0 + iVar4 * 4),*piVar6,2);
            *piVar6 = 2;
          }
        }
      }
      puVar3 = (undefined1 *)btMalloc(0xc);
      if ((puVar3 != (undefined1 *)0x0) &&
         (iVar4 = blueware_create_event
                            (puVar3,BLUEWARE_SERIAL_CONNECTING_IND_STRUCT,iVar4,0,uVar5,&local_28),
         iVar4 != 0)) {
        (*blueware_evt_cb)(*puVar3,puVar3 + 1,0xb);
        btFree(puVar3);
      }
    }
    else if (*param_3 == '\x02') {
      reverse_bd_addr(param_3 + 3,&local_28);
      cVar1 = param_3[2];
      uVar2 = bd_addr_to_str(&local_28);
      bw_debug(0,"SerialPort Sdp found rfcomm nr:%u,%s",cVar1,uVar2);
      if (param_3[2] != '\0') {
        if ((DAT_00162e68 == local_28) && (DAT_00162e6c == local_24)) {
          iVar4 = 0;
        }
        else if ((DAT_00162e9c == local_28) && (DAT_00162ea0 == local_24)) {
          iVar4 = 1;
        }
        else {
          if (DAT_00162ed0 != local_28) {
            return;
          }
          if (DAT_00162ed4 != local_24) {
            return;
          }
          iVar4 = 2;
        }
        (&DAT_00162e76)[iVar4 * 0x34] = param_3[2];
      }
    }
  }
  return;
}
