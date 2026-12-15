// 功能：H5 接收/解帧状态机：从 FIFO 收取字节，执行 SLIP 反转义、长度/校验和/CRC 校验，处理 SYNC/CONF/LINK_ACTIVE 及 ACK/序号，分发有效载荷。
// 名称：FUN_00076694
// 地址：0x76694
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00076f10) */

void FUN_00076694(void)

{
  int iVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined2 local_2c [4];

  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 4))(5);
  bVar4 = DAT_001750bf;
  bVar9 = DAT_001750c0;
  if (iVar1 == 0) {
    return;
  }
  do {
    while (DAT_001750bf = bVar4, DAT_001750c0 = bVar9, DAT_001750b8 == (byte *)0x0) {
      DAT_001750b8 = (byte *)0x0;
LAB_000769f6:
      while( true ) {
        iVar1 = get_fifo_instance();
        iVar1 = (**(code **)(iVar1 + 0x10))(5);
        if (iVar1 == 0) {
          FUN_00075afc();
          return;
        }
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x1c))(5,local_2c,1);
        if (-1 < (char)DAT_001750bd) break;
        if ((char)local_2c[0] == -0x24) {
          local_2c[0] = CONCAT11(local_2c[0]._1_1_,0xc0);
        }
        else if ((char)local_2c[0] == -0x23) {
          local_2c[0] = CONCAT11(local_2c[0]._1_1_,0xdb);
        }
        else {
          bw_debug(0,"receive_slip_escape,bad byte 0x%02x");
        }
        DAT_001750bd = DAT_001750bd & 0x7f;
joined_r0x00076a2c:
        if ((int)DAT_001750c4 < 0) {
          puVar2 = (undefined1 *)(DAT_001750c4 + 0x1750c3);
          DAT_001750c4 = DAT_001750c4 + 1;
          *puVar2 = (char)local_2c[0];
        }
        else if ((int)DAT_001750c4 < 0x2aa) {
          puVar2 = (undefined1 *)(DAT_001750c4 + 0x1750d4);
          DAT_001750c4 = DAT_001750c4 + 1;
          *puVar2 = (char)local_2c[0];
        }
        else {
          bw_debug(0,"h5 rx buf overflow");
          iVar1 = get_fifo_instance();
          (**(code **)(iVar1 + 0xc))(5);
        }
      }
      if ((char)local_2c[0] != -0x40) {
        if ((char)local_2c[0] != -0x25) goto joined_r0x00076a2c;
        DAT_001750bd = DAT_001750bd | 0x80;
        goto LAB_000769f6;
      }
      if ((int)DAT_001750c4 < 0) {
        DAT_001750c4 = 0xfffffffc;
        goto LAB_000769f6;
      }
      (**(code **)(DAT_001750b0 + 0x2c))(0);
      bVar4 = DAT_001750bf;
      bVar9 = DAT_001750c0;
      DAT_001750b8 = &DAT_001750d0;
    }
    uVar11 = (uint)bVar4;
    uVar5 = (uint)bVar9;
    uVar10 = (uint)DAT_001750c1;
    if ((uVar11 + uVar5 + uVar10 + (uint)DAT_001750c2 & 0xff) == 0xff) {
      *DAT_001750b8 = *DAT_001750b8 & 1 | (byte)((uVar5 & 0xf) << 1);
      uVar5 = (uint)DAT_001750bf;
      uVar10 = uVar10 << 4 | (uint)(bVar9 >> 4);
      if ((int)(uVar5 << 0x19) < 0) {
        if (uVar10 + 2 == DAT_001750c4) {
          uVar6 = (uint)*(ushort *)
                         (&DAT_000a0e28 +
                         ((*(ushort *)(&DAT_000a0e28 + ((uVar5 ^ 0xffff) & 0xf) * 2) ^ 0xfff ^
                          (uint)(DAT_001750bf >> 4)) & 0xf) * 2) ^
                  (*(ushort *)(&DAT_000a0e28 + ((uVar5 ^ 0xffff) & 0xf) * 2) ^ 0xfff) >> 4;
          uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((DAT_001750c0 ^ uVar6) & 0xf) * 2) ^ uVar6 >> 4
          ;
          uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ DAT_001750c0 >> 4) & 0xf) * 2) ^
                  uVar6 >> 4;
          uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ DAT_001750c1) & 0xf) * 2) ^ uVar6 >> 4
          ;
          uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ DAT_001750c1 >> 4) & 0xf) * 2) ^
                  uVar6 >> 4;
          uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ DAT_001750c2) & 0xf) * 2) ^ uVar6 >> 4
          ;
          uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ DAT_001750c2 >> 4) & 0xf) * 2) ^
                  uVar6 >> 4;
          pbVar7 = DAT_001750b8 + 3;
          if (uVar10 != 0) {
            do {
              bVar9 = pbVar7[1];
              bVar12 = pbVar7 != DAT_001750b8 + DAT_001750c4;
              uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ bVar9) & 0xf) * 2) ^ uVar6 >> 4;
              uVar6 = (uint)*(ushort *)(&DAT_000a0e28 + ((uVar6 ^ bVar9 >> 4) & 0xf) * 2) ^
                      uVar6 >> 4;
              pbVar7 = pbVar7 + 1;
            } while (bVar12);
          }
          if (((uint)DAT_001750b8[uVar10 + 4] ==
               ((uVar6 & 0xff) >> 7 |
               ((uVar6 & 0x7f) >> 6 |
               ((uVar6 & 0x3f) >> 5 |
               ((uVar6 & 0x1f) >> 4 |
               ((uVar6 & 0xf) >> 3 |
               ((uVar6 & 7) >> 2 | ((uVar6 & 3) >> 1 | (uVar6 & 1) << 1) << 1) << 1) << 1) << 1) <<
               1) << 1)) &&
             (iVar1 = DAT_001750c4 + 3, DAT_001750c4 = uVar10,
             ((int)uVar6 >> 0xf |
             ((uVar6 & 0x7fff) >> 0xe |
             ((uVar6 & 0x3fff) >> 0xd |
             ((uVar6 & 0x1fff) >> 0xc |
             ((uVar6 & 0xfff) >> 0xb |
             ((uVar6 & 0x7ff) >> 10 | ((uVar6 & 0x3ff) >> 9 | ((uVar6 & 0x1ff) >> 8) << 1) << 1) <<
             1) << 1) << 1) << 1) << 1) == (uint)DAT_001750b8[iVar1])) goto LAB_000768c2;
          DAT_001750c4 = uVar10;
          bw_debug(0,"h5 bad crc:%02x %02x %02x %02x",uVar5,(uint)DAT_001750c0,(uint)DAT_001750c1,
                   (uint)DAT_001750c2);
          DAT_001750bd = DAT_001750bd | 0x40;
        }
        else {
          bw_debug(0,"h5 bad len:%02x %02x %02x %02x %d %d",uVar5,DAT_001750c0,DAT_001750c1,
                   DAT_001750c2,DAT_001750c4,uVar10 + 2);
          DAT_001750bd = DAT_001750bd | 0x40;
        }
      }
      else {
LAB_000768c2:
        get_bt_nvm_database();
        cVar8 = -((char)bVar4 >> 7);
        if (*DAT_001750b8 >> 1 == 0) {
          cVar8 = '\x01';
        }
        bVar9 = 0;
        if (cVar8 != '\0') {
          if ((uVar11 & 0x3f) >> 3 == (DAT_001750bd & 7)) {
            bVar9 = 0;
          }
          else {
            bVar9 = 0;
            if ((DAT_001750b4 != (byte *)0x0) &&
               (bVar9 = *DAT_001750b4 & 1, (*DAT_001750b4 & 1) != 0)) {
              DAT_001750bd = DAT_001750bd & 0xf8 | (char)(DAT_001750bd & 7) + 1U & 7;
              DAT_001750b4 = (byte *)0x0;
            }
          }
        }
        iVar1 = get_bt_nvm_database();
        if (*(char *)(iVar1 + 0xca) == '\x02') {
          bVar3 = 0xf;
        }
        else {
          bVar3 = 1;
        }
        if (bVar3 == *DAT_001750b8 >> 1) {
          uVar5 = DAT_001750bc & 3;
          if (uVar5 == 1) {
            iVar1 = get_bt_nvm_database();
            if ((((*(char *)(iVar1 + 0xca) == '\x02') && (DAT_001750b8[4] == 1)) &&
                (DAT_001750b8[5] == 0x7e)) ||
               (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) != '\x02' &&
                 (DAT_001750b8[4] == 0xda)) &&
                ((DAT_001750b8[5] == 0xdc &&
                 ((DAT_001750b8[6] == 0xed && (DAT_001750b8[7] == 0xed)))))))) {
              bw_debug(0,"<<SYNC");
LAB_00076f36:
              uVar10 = (uint)DAT_001750bc;
              uVar5 = 4;
              DAT_001750bc = DAT_001750bc & 0xf3 | 4;
              uVar10 = uVar10 & 3;
            }
            else {
              iVar1 = get_bt_nvm_database();
              if ((((*(char *)(iVar1 + 0xca) == '\x02') && (DAT_001750b8[4] == 3)) &&
                  (DAT_001750b8[5] == 0xfc)) ||
                 (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) != '\x02' &&
                   (DAT_001750b8[4] == 0xad)) &&
                  ((DAT_001750b8[5] == 0xef &&
                   ((DAT_001750b8[6] == 0xac && (DAT_001750b8[7] == 0xed)))))))) {
                bw_debug(0,"<<CONF");
                iVar1 = get_bt_nvm_database();
                if (*(char *)(iVar1 + 0xca) == '\x02' && uVar10 == 2) {
                  DAT_00175380 = 1;
                  bw_debug(0,"<<EMPTY");
                }
                uVar5 = 8;
                uVar10 = (uint)DAT_001750bc;
                DAT_001750bc = DAT_001750bc & 0xf3 | 8;
                uVar10 = uVar10 & 3;
              }
              else {
                iVar1 = get_bt_nvm_database();
                if ((((*(char *)(iVar1 + 0xca) != '\x02') || (DAT_001750b8[4] != 4)) ||
                    (DAT_001750b8[5] != 0x7b)) &&
                   (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) == '\x02' ||
                     (DAT_001750b8[4] != 0xde)) ||
                    ((DAT_001750b8[5] != 0xad ||
                     ((DAT_001750b8[6] != 0xd0 || (DAT_001750b8[7] != 0xd0))))))))
                goto LAB_00076d80;
                bVar9 = 1;
                bw_debug(0,"<<CONF_RESP");
                bw_debug(0,"<<CFG_RESP");
                bw_debug(0,"<<LINK_ACTIVE>>");
                DAT_001750bc = DAT_001750bc & 0xfc | 2;
                libMessageCancel(&DAT_00075895,0);
                uVar5 = DAT_001750bc & 0xc;
                uVar10 = DAT_001750bc & 3;
              }
            }
LAB_00076cf2:
            DAT_001750bc = DAT_001750bc & 0x8f | ((&UNK_000a0e48)[uVar5 + uVar10] & 7) << 4;
LAB_00076bae:
            bVar12 = false;
            libMessageCancel(&LAB_00075988_1,0);
            DAT_001750c8 = DAT_001750c8 & 0xfd;
            DAT_001750bc = DAT_001750bc & 0xf3;
            goto LAB_0007693c;
          }
          if (uVar5 == 2) {
            iVar1 = get_bt_nvm_database();
            if ((((*(char *)(iVar1 + 0xca) == '\x02') && (DAT_001750b8[4] == 3)) &&
                (DAT_001750b8[5] == 0xfc)) ||
               (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) != '\x02' &&
                 (DAT_001750b8[4] == 0xad)) &&
                ((DAT_001750b8[5] == 0xef &&
                 ((DAT_001750b8[6] == 0xac && (DAT_001750b8[7] == 0xed)))))))) {
              bw_debug(0,"<<CONF");
              iVar1 = get_bt_nvm_database();
              if (*(char *)(iVar1 + 0xca) == '\x02' && uVar10 == 2) {
                DAT_00175380 = 1;
                bw_debug(0,"<<EMPTY");
              }
              DAT_001750bc = DAT_001750bc & 0xf3 | 8;
            }
            iVar1 = get_bt_nvm_database();
            if ((((*(char *)(iVar1 + 0xca) == '\x02') && (DAT_001750b8[4] == 1)) &&
                (DAT_001750b8[5] == 0x7e)) ||
               (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) != '\x02' &&
                 (DAT_001750b8[4] == 0xda)) &&
                ((DAT_001750b8[5] == 0xdc &&
                 ((DAT_001750b8[6] == 0xed && (DAT_001750b8[7] == 0xed)))))))) {
              bw_debug(0,"<<SYNC");
              bw_debug(0,"<<SYNC:Peer Reset");
              puVar2 = (undefined1 *)btMalloc(3);
              if (puVar2 == (undefined1 *)0x0) {
                uVar5 = DAT_001750bc & 0xc;
                uVar10 = DAT_001750bc & 3;
              }
              else {
                iVar1 = blueware_create_event(puVar2,BLUEWARE_HCI_TRANSPORT_PEER_RESET_STRUCT);
                if (iVar1 == 0) {
                  uVar5 = DAT_001750bc & 0xc;
                  uVar10 = DAT_001750bc & 3;
                }
                else {
                  (*blueware_evt_cb)(*puVar2,puVar2 + 1,2);
                  btFree(puVar2);
                  uVar5 = DAT_001750bc & 0xc;
                  uVar10 = DAT_001750bc & 3;
                }
              }
              goto LAB_00076cf2;
            }
          }
          else {
            if ((DAT_001750bc & 3) != 0) {
              DAT_001750bc = DAT_001750bc & 0x8f | ((&DAT_000a0e4b)[DAT_001750bc & 0xc] & 7) << 4;
              goto LAB_00076bae;
            }
            iVar1 = get_bt_nvm_database();
            if ((((*(char *)(iVar1 + 0xca) == '\x02') && (DAT_001750b8[4] == 1)) &&
                (DAT_001750b8[5] == 0x7e)) ||
               (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) != '\x02' &&
                 (DAT_001750b8[4] == 0xda)) &&
                ((DAT_001750b8[5] == 0xdc &&
                 ((DAT_001750b8[6] == 0xed && (DAT_001750b8[7] == 0xed)))))))) {
              bw_debug(0,"<<SYNC");
              goto LAB_00076f36;
            }
            iVar1 = get_bt_nvm_database();
            if ((((*(char *)(iVar1 + 0xca) == '\x02') && (DAT_001750b8[4] == 2)) &&
                (DAT_001750b8[5] == 0x7d)) ||
               (((iVar1 = get_bt_nvm_database(), *(char *)(iVar1 + 0xca) != '\x02' &&
                 (DAT_001750b8[4] == 0xac)) &&
                ((DAT_001750b8[5] == 0xaf &&
                 ((DAT_001750b8[6] == 0xef && (DAT_001750b8[7] == 0xee)))))))) {
              bw_debug(0,"<<SYNC_RESP");
              bw_debug(0,"<<LINK_INITIALIZED>>");
              uVar10 = 1;
              uVar5 = (uint)DAT_001750bc;
              DAT_001750bc = DAT_001750bc & 0xfc | 1;
              uVar5 = uVar5 & 0xc;
              goto LAB_00076cf2;
            }
          }
LAB_00076d80:
          bVar12 = false;
          DAT_001750bc = DAT_001750bc & 0x8f |
                         ((&UNK_000a0e48)[(DAT_001750bc & 0xc) + (DAT_001750bc & 3)] & 7) << 4;
          if (bVar9 == 0) goto LAB_000769c6;
LAB_0007693e:
          local_2c[0] = 0x60;
          DAT_001750ca = 0;
          libMessageCancel(&LAB_00075900_1);
          DAT_001750c8 = DAT_001750c8 & 0xfb;
          (*DAT_001750cc)(4,local_2c,2);
        }
        else {
          bVar12 = false;
          if (DAT_001750c4 != 0) {
            if ((DAT_001750bc & 3) == 2) {
              bVar12 = true;
              if ((char)-((char)bVar4 >> 7) == '\0') {
                *(short *)(DAT_001750b8 + 2) = (short)uVar10;
              }
              else {
                if ((uVar11 & 7) == (DAT_001750bd & 0x3f) >> 3) {
                  DAT_001750bd = DAT_001750bd & 199 | (byte)(((uVar11 & 7) + 1 & 7) << 3);
                  DAT_00175ba4 = 0;
                  *(short *)(DAT_001750b8 + 2) = (short)uVar10;
                }
                else {
                  bw_debug(0,"ack=%d,seq=%d ");
                  uVar10 = (uint)DAT_001750c1;
                  uVar6 = (uint)DAT_001750c2;
                  bw_debug(0,"%02x %02x %02x %02x",DAT_001750bf,DAT_001750c0,uVar10,uVar6);
                  uVar5 = DAT_00175ba4;
                  uVar11 = DAT_00175ba4 + 1;
                  if (DAT_00175ba4 < 0x1f5) {
                    bVar12 = false;
                    DAT_00175ba4 = uVar11;
                  }
                  else {
                    DAT_00175ba4 = uVar11;
                    bw_debug(0,"h5_link_loss_cnt %d",uVar11,uVar5,uVar10,uVar6);
                    puVar2 = (undefined1 *)btMalloc(3);
                    if (puVar2 == (undefined1 *)0x0) {
                      bVar12 = false;
                    }
                    else {
                      iVar1 = blueware_create_event(puVar2,BLUEWARE_HCI_TRANSPORT_PEER_RESET_STRUCT)
                      ;
                      bVar12 = false;
                      if (iVar1 != 0) {
                        bVar12 = false;
                        (*blueware_evt_cb)(*puVar2,puVar2 + 1,2);
                        btFree(puVar2);
                      }
                    }
                  }
                }
                DAT_001750bd = DAT_001750bd | 0x40;
              }
            }
            else {
              bVar12 = false;
            }
          }
LAB_0007693c:
          if (bVar9 != 0) goto LAB_0007693e;
        }
        if (bVar12) {
          iVar1 = get_bt_nvm_database();
          if (*(char *)(iVar1 + 0xca) == '\x02') {
            bVar4 = 4;
          }
          else {
            bVar4 = 5;
          }
          if (bVar4 == *DAT_001750b8 >> 1) {
            transport_dump_raw(0,4,DAT_001750b8 + 4,*(undefined2 *)(DAT_001750b8 + 2));
            (*DAT_001750cc)(4,DAT_001750b8 + 4,*(undefined2 *)(DAT_001750b8 + 2));
          }
          else {
            iVar1 = get_bt_nvm_database();
            if (*(char *)(iVar1 + 0xca) == '\x02') {
              bVar4 = 2;
            }
            else {
              bVar4 = 6;
            }
            if (bVar4 == *DAT_001750b8 >> 1) {
              transport_dump_raw(0,2,DAT_001750b8 + 4,*(undefined2 *)(DAT_001750b8 + 2));
              (*DAT_001750cc)(2,DAT_001750b8 + 4,*(undefined2 *)(DAT_001750b8 + 2));
            }
            else {
              iVar1 = get_bt_nvm_database();
              if (*(char *)(iVar1 + 0xca) == '\x02') {
                bVar4 = 3;
              }
              else {
                bVar4 = 7;
              }
              if (bVar4 == *DAT_001750b8 >> 1) {
                (*DAT_001750cc)(3,DAT_001750b8 + 4,*(undefined2 *)(DAT_001750b8 + 2));
              }
            }
          }
        }
      }
    }
    else {
      bw_debug(0,"h5 bad checksum:%02x %02x %02x %02x",uVar11,uVar5,uVar10,(uint)DAT_001750c2);
      DAT_001750bd = DAT_001750bd | 0x40;
    }
LAB_000769c6:
    DAT_001750d2 = 0;
    DAT_001750bd = DAT_001750bd & 0x7f;
    DAT_001750b8 = (byte *)0x0;
    DAT_001750c4 = 0xfffffffc;
    (**(code **)(DAT_001750b0 + 0x2c))(0);
    bVar4 = DAT_001750bf;
    bVar9 = DAT_001750c0;
  } while( true );
}
