// 功能：解析并装载 CSR DSP 补丁/配置：校验补丁头并记录版本/长度/TLV 信息，读取全局配置，遍历各段并保存补丁与配置数据。
// 名称：FUN_00079ee8
// 地址：0x79ee8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00079ee8(void)

{
  short sVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  short *__dest;
  uint uVar9;
  char local_12b;
  byte local_12a;
  char acStack_128 [260];

  pcVar3 = (char *)DAT_00179c4c;
  if (*(char *)DAT_00179c4c == '\x01') {
    bw_debug(0,"TLV Type\t\t\t : 0x%x");
    bw_debug(0,"Length\t\t\t : %d bytes",
             (uint)(byte)pcVar3[1] | (uint)(byte)pcVar3[3] << 0x10 | (uint)(byte)pcVar3[2] << 8);
    bw_debug(0,"Total Length\t\t\t : %d bytes",*(undefined4 *)(pcVar3 + 4));
    bw_debug(0,"Patch Data Length\t\t\t : %d bytes",*(undefined4 *)(pcVar3 + 8));
    bw_debug(0,"Signing Format Version\t : 0x%x",pcVar3[0xc]);
    bw_debug(0,"Signature Algorithm\t\t : 0x%x",pcVar3[0xd]);
    bw_debug(0,"Event Handling\t\t\t : 0x%x",pcVar3[0xe]);
    bw_debug(0,"Reserved\t\t\t\t\t : 0x%x",pcVar3[0xf]);
    bw_debug(0,"Product ID\t\t\t\t : 0x%04x",*(undefined2 *)(pcVar3 + 0x10));
    bw_debug(0,"Rom Build Version\t\t : 0x%04x",*(undefined2 *)(pcVar3 + 0x12));
    bw_debug(0,"Patch Version\t\t\t : 0x%04x",*(undefined2 *)(pcVar3 + 0x14));
    bw_debug(0,"Reserved\t\t\t\t\t : 0x%x",*(undefined2 *)(pcVar3 + 0x16));
    bw_debug(0,"Patch Entry Address\t\t : 0x%x",*(undefined4 *)(pcVar3 + 0x18));
  }
  else {
    if (*(char *)DAT_00179c4c != '\x02') {
      return 0;
    }
    psVar8 = (short *)((char *)DAT_00179c4c + 4);
    uVar9 = (uint)(byte)((char *)DAT_00179c4c)[3] << 0x10 |
            (uint)(byte)((char *)DAT_00179c4c)[2] << 8 | (uint)(byte)((char *)DAT_00179c4c)[1];
    if (uVar9 != 0) {
      iVar7 = 0;
      do {
        while( true ) {
          __dest = psVar8 + 6;
          sVar1 = *psVar8;
          if (sVar1 != 0x11) break;
          pcVar3 = (char *)get_global_config(9);
          pcVar3 = (char *)strtol(pcVar3,(char **)0x0,10);
          if (pcVar3 == (char *)0x1312d0) {
            *(char *)(psVar8 + 7) = '\f';
          }
          else {
            if ((int)pcVar3 < 0x1312d1) {
              if (pcVar3 == (char *)0xe1000) {
                cVar2 = '\n';
              }
              else if (pcVar3 == &DAT_000f4240) {
                cVar2 = '\v';
              }
              else if (pcVar3 == "BTSrv_GattSetEventMask") {
                cVar2 = '\0';
              }
              else {
                cVar2 = '\x0e';
              }
            }
            else {
              if (pcVar3 != (char *)0x1e8480) {
                if (pcVar3 == (char *)0x3d0900) {
                  cVar2 = '\x0f';
                }
                else {
                  cVar2 = '\x0e';
                }
                *(char *)(psVar8 + 7) = cVar2;
                goto LAB_00079f96;
              }
              cVar2 = '\r';
            }
            *(char *)(psVar8 + 7) = cVar2;
          }
LAB_00079f96:
          iVar7 = (uint)(ushort)psVar8[1] + iVar7 + 0xc;
          psVar8 = (short *)((uint)(ushort)psVar8[1] + (int)__dest);
          if ((int)uVar9 <= iVar7) {
            return DAT_00179c4c._4_4_;
          }
        }
        if (sVar1 == 0x1b) {
          *(char *)(psVar8 + 6) = '\0';
        }
        else if (sVar1 == 0x2c) {
          memcpy(__dest,&DAT_000a2230,(uint)(ushort)psVar8[1]);
          iVar4 = get_bt_nvm_database();
          if (*(char *)(iVar4 + 0xcb) == '\x01') {
            bw_debug(0,"sco route to uart");
            *(char *)(psVar8 + 6) = '/';
          }
          pcVar3 = (char *)get_global_config(3);
          if (pcVar3 != (char *)0x0) {
            sVar5 = strlen(pcVar3);
            uVar6 = str2hex(acStack_128,pcVar3,sVar5 & 0xffff);
            if (((uVar6 != 0) && (iVar4 = config_read_tag(acStack_128,uVar6 & 0xffff), iVar4 != 0))
               && (local_12b == '\x01')) {
              *(char *)((int)psVar8 + 0x15) = acStack_128[local_12a];
              bw_debug(0,"dsp:aud_format %02X");
            }
          }
        }
        iVar7 = (uint)(ushort)psVar8[1] + iVar7 + 0xc;
        psVar8 = (short *)((uint)(ushort)psVar8[1] + (int)__dest);
      } while (iVar7 < (int)uVar9);
    }
  }
  return DAT_00179c4c._4_4_;
}
