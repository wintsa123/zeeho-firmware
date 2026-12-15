// 功能：发送 general_info_88xx。
// 名称：send_general_info_88xx
// 地址：0xc49a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int send_general_info_88xx(int param_1,byte *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_24 = 0;
  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    if (*(ushort *)(param_1 + 0x144) < 4) {
      iVar3 = 0x60;
    }
    else {
      if (*(ushort *)(param_1 + 0x144) < 0xe) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]the H2C ver. does not match halmac\n"
                  );
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","send_general_info_88xx");
      if (*(int *)(param_1 + 0x1d0) == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]no dl fw!!\n");
        iVar3 = 0x54;
      }
      else {
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_4c = 0;
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s\n","proc_send_general_info_88xx")
        ;
        local_3c = ((uint)*(ushort *)(param_1 + 0x206) - (uint)*(ushort *)(param_1 + 0x1fa)) *
                   0x10000 & 0xff0000 | local_3c & 0xff00ffff;
        local_4a = 0xd;
        local_48 = 4;
        local_46 = 0;
        set_h2c_pkt_hdr_88xx(param_1,&local_44,&local_4a,&local_4c);
        iVar3 = send_h2c_pkt_88xx(param_1,&local_44);
        if (iVar3 == 0) {
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          local_4c = 0;
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s\n","proc_send_phydm_info_88xx")
          ;
          local_3c = (*(uint *)(param_2 + 4) & 0xff) << 8 | (uint)*param_2 |
                     (*(uint *)(param_1 + 0x13c) & 0xff) << 0x10 | (param_2[9] & 0xf) << 0x18 |
                     (uint)param_2[8] << 0x1c;
          local_38 = local_38 & 0xfffe0000 | (uint)param_2[10] | (uint)param_2[0xb] << 8 |
                     (param_2[0xc] & 1) << 0x10;
          local_4a = 0x11;
          local_48 = 8;
          local_46 = 0;
          set_h2c_pkt_hdr_88xx(param_1,&local_44,&local_4a,&local_4c);
          iVar3 = send_h2c_pkt_88xx(param_1,&local_44);
          if (iVar3 == 0) {
            uVar1 = *(ushort *)(param_1 + 0x202);
            cVar2 = 'd';
            while (iVar3 = dump_fifo_88xx(param_1,0,(uint)uVar1 << 7,4,&local_24), iVar3 == 0) {
              if (((local_24 & 0x7f) == 1) && (local_24._1_1_ == -1)) {
                if (*(int *)(param_1 + 0x1d0) == 1) {
                  *(undefined4 *)(param_1 + 0x1d0) = 2;
                }
                (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                          (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                           "send_general_info_88xx");
                return 0;
              }
              cVar2 = cVar2 + -1;
              if (cVar2 == '\0') {
                (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                          (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]h2cq compare!!\n");
                return 0x11;
              }
              (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),5);
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dump h2cq!!\n");
          }
          else {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send phydm info\n");
          }
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send gen info!!\n");
        }
      }
    }
  }
  else {
    iVar3 = 0x54;
  }
  return iVar3;
}
