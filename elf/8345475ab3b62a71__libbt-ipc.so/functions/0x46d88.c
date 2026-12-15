// 功能：解析 A2DP 对端能力信息：判断 SBC/AAC 编码参数并上报 AT_INDICATE_A2DP_CODEC_INFO。
// 名称：a2dp_codec_handle_cap
// 地址：0x46d88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 a2dp_codec_handle_cap(undefined4 param_1,char *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined1 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;

  if (param_3 < 6) {
    return 0;
  }
  if (((*param_2 != '\x01') || (param_2[2] != '\a')) || (param_2[4] != '\0')) {
    return 0;
  }
  cVar1 = param_2[5];
  if (cVar1 != '\0') {
    if (cVar1 != '\x02') {
      return 0;
    }
    if (param_3 < 0xc) {
      return 0;
    }
    bVar2 = param_2[8];
    uVar5 = (uint)(bVar2 >> 4) | (uint)(byte)param_2[7] << 4;
    if (uVar5 == 0x20) {
      DAT_00126564 = 32000;
    }
    else if (uVar5 < 0x21) {
      if (uVar5 == 8) {
        DAT_00126564 = 48000;
      }
      else if (uVar5 == 0x10) {
        DAT_00126564 = 0xac44;
      }
    }
    else if (uVar5 == 0x100) {
      DAT_00126564 = 16000;
    }
    else if (uVar5 == 0x800) {
      DAT_00126564 = 8000;
    }
    bw_debug(0,"[AAC-CODEC]FREQ:%d,TYPE:%d,BPS:%d,CHANS:%d,RFA:%d,VBR:%d",DAT_00126564,param_2[6],
             (uint)(byte)param_2[10] << 8 | ((byte)param_2[9] & 0x7f) << 0x10 |
             (uint)(byte)param_2[0xb],(bVar2 & 0xf) >> 2,bVar2 & 3,(byte)param_2[9] >> 7);
    goto LAB_00046e1e;
  }
  if (param_3 < 10) {
    return 0;
  }
  switch((byte)param_2[6] >> 4) {
  case 1:
    DAT_00126564 = 48000;
    break;
  case 2:
    DAT_00126564 = 0xac44;
    break;
  default:
    break;
  case 4:
    DAT_00126564 = 32000;
    break;
  case 8:
    DAT_00126564 = 16000;
  }
  switch(param_2[6] & 0xf) {
  case 1:
    DAT_00126561 = 2;
    local_48 = 0x4e494f4a;
    local_44 = 0x54535f54;
    uStack_40 = 0x4f455245;
    local_3c = 0;
    break;
  case 2:
    DAT_00126561 = 2;
    local_48 = 0x52455453;
    local_44 = CONCAT13(local_44._3_1_,0x4f45);
    break;
  default:
    DAT_00126561 = 2;
    local_48 = 0x4f4b4e55;
    local_44 = CONCAT13(local_44._3_1_,0x4e57);
    break;
  case 4:
    DAT_00126561 = 2;
    puVar6 = &DAT_000982dc;
    goto LAB_00046f0c;
  case 8:
    DAT_00126561 = 1;
    puVar6 = (undefined4 *)0xbe1c8;
LAB_00046f0c:
    local_48 = *puVar6;
    local_44 = CONCAT31(local_44._1_3_,(char)puVar6[1]);
  }
  bVar2 = param_2[7];
  uVar5 = bVar2 & 3;
  if (uVar5 == 1) {
    local_34 = 0x44554f4c;
    local_30 = 0x5353454e;
    local_2c = 0;
  }
  else if (uVar5 == 2) {
    local_34 = 0x524e53;
  }
  else {
    local_34 = 0x4f4b4e55;
    local_30 = CONCAT13(local_30._3_1_,0x4e57);
  }
  uVar5 = (bVar2 & 0xf) >> 2;
  if (uVar5 == 1) {
    uVar4 = 8;
  }
  else if (uVar5 == 2) {
    uVar4 = 4;
  }
  else {
    uVar4 = 0;
  }
  uVar5 = (bVar2 >> 4) - 1 & 0xff;
  if (uVar5 < 8) {
    uVar3 = (&DAT_00098428)[uVar5];
  }
  else {
    uVar3 = 0;
  }
  bw_debug(0,"[SBC-CODEC] FREQ:%d,CH:%s,AM:%s,SB:%d,BLK:%d,BP[%d-%d]",DAT_00126564,&local_48,
           &local_34,uVar4,uVar3,param_2[8],param_2[9]);
LAB_00046e1e:
  DAT_00126560 = cVar1;
  AT_INDICATE_A2DP_CODEC_INFO(param_1,cVar1,DAT_00126564,2);
  return DAT_00126564;
}
