// 功能：A2DP/AVDTP 信令响应解析器：校验事务标签和命令类型，分发能力/配置/打开/启动/挂起/关闭响应及厂商命令确认并发送事件。
// 名称：FUN_00066388
// 地址：0x66388
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00066388(byte *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte bVar13;
  char cVar14;
  undefined1 *puVar15;
  undefined4 local_20;
  undefined2 local_1c;

  if (DAT_00162cd1 != *param_1 >> 4) {
    return;
  }
  DAT_00162cd1 = 0;
  if (param_2 < 2) {
    DAT_00162cd1 = 0;
    return;
  }
  uVar10 = (uint)param_1[1];
  bVar9 = *param_1 & 3;
  bVar3 = bVar9 == 2;
  if (9 < uVar10) {
    if (3 < (uVar10 + 0x1f & 0xff)) {
      DAT_00162cd1 = 0;
      return;
    }
    switch(uVar10) {
    case 0xe1:
      puVar15 = BLUEWARE_A2DP_VENDOR_CMD_PLAYBACK_STATUS_CFM_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      break;
    case 0xe2:
      puVar15 = BLUEWARE_A2DP_VENDOR_CMD_ABSOLUTE_VOL_CFM_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      break;
    case 0xe3:
      puVar15 = BLUEWARE_A2DP_VENDOR_CMD_SYNC_CLOCK_CFM_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
      goto joined_r0x0006658e;
    case 0xe4:
      puVar15 = BLUEWARE_A2DP_VENDOR_CMD_SAMPLERATE_ADJUST_CFM_STRUCT;
      puVar6 = (undefined1 *)btMalloc(5);
joined_r0x0006658e:
      if (puVar6 == (undefined1 *)0x0) {
        return;
      }
      goto LAB_00066594;
    default:
      DAT_00162cd1 = 0;
      return;
    }
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
LAB_00066594:
    iVar5 = blueware_create_event(puVar6,puVar15,DAT_00162c98,bVar9 != 2);
    if (iVar5 == 0) {
      return;
    }
    (*blueware_evt_cb)(*puVar6,puVar6 + 1,4);
    btFree(puVar6);
    return;
  }
  if (uVar10 == 0) {
    DAT_00162cd1 = 0;
    return;
  }
  cVar4 = DAT_00162cc6;
  switch(uVar10) {
  case 1:
    if (DAT_00162ca8 == 1) {
      if (2 < param_2 && bVar3) {
        param_1 = param_1 + 4;
        iVar5 = 2 - (int)param_1;
        uVar10 = 0;
        _DAT_00162cc6 = 0;
        DAT_00162cca = 0;
        do {
          pbVar1 = param_1 + -2;
          pbVar12 = param_1 + iVar5;
          pbVar2 = param_1 + -1;
          param_1 = param_1 + 2;
          if ((*pbVar1 & 2) == 0 && *pbVar2 >> 4 == 0) {
            uVar11 = uVar10 + 1 & 0xff;
            if (((*pbVar2 & 8) != 0) &&
               ((&DAT_00162cc6)[uVar10] = *pbVar1 >> 2, uVar10 = uVar11, uVar11 == 5))
            goto LAB_00066630;
          }
        } while ((int)((uint)pbVar12 & 0xff) < (int)(param_2 - 2));
        if (uVar10 != 0) {
LAB_00066630:
          param_1 = &SUB_00000002;
          uVar10 = _DAT_00162cc6 & 0xff;
          DAT_00162ca8 = 2;
          goto LAB_0006663c;
        }
      }
LAB_00066654:
      FUN_000661fc(param_1);
      return;
    }
    break;
  case 2:
    if (DAT_00162ca8 == 2) {
      if (2 < param_2 && bVar3) {
        if (2 < (int)(param_2 - 2)) {
          do {
            if ((param_1[uVar10] == 7) && (param_1[uVar10 + 3] == 0)) {
              DAT_00162ccc = *(uint *)(param_1 + uVar10 + 4);
              DAT_00162cd1 = 0;
              local_20 = local_20 & 0xffff0000;
              DAT_00162ca8 = 4;
              if (DAT_00162c98 == 2) {
                DAT_00162cd1 = DAT_00162c9e;
                if ((uint)DAT_00162c9e < (DAT_00162ccc & 0xffffff) >> 0x10) {
                  DAT_00162cd1 = (byte)((DAT_00162ccc & 0xffffff) >> 0x10);
                }
                if (DAT_00162c9c == -0x53bc) {
                  bVar9 = 0x22;
                }
                else {
                  bVar9 = 0x12;
                }
                bVar13 = (byte)(DAT_00162ccc >> 0x18);
                if ((uint)DAT_00162c9f <= DAT_00162ccc >> 0x18) {
                  bVar13 = DAT_00162c9f;
                }
                local_1c = CONCAT11(bVar13,DAT_00162cd1);
                local_20 = CONCAT13(0x15,(uint3)bVar9 << 0x10);
              }
              bVar9 = DAT_00162cd0 + 1;
              bVar13 = bVar9 & 0xf;
              if (bVar13 != 0) {
                DAT_00162cd0 = bVar13;
              }
              else {
                DAT_00162cd1 = 1;
                DAT_00162cd0 = 1;
              }
              uVar10 = (uint)DAT_00162e12;
              if (bVar13 != 0) {
                cVar14 = bVar9 * '\x10';
                DAT_00162cd1 = bVar13;
              }
              else {
                cVar14 = '\x10';
              }
              if (uVar10 < 0x100) {
                uVar11 = uVar10 + 1 & 0xffff;
                (&DAT_00162d12)[uVar10] = cVar14;
                DAT_00162e12 = (ushort)(uVar10 + 1);
                if (uVar11 == 0x100) {
LAB_0006677a:
                  uVar10 = uVar11;
                }
                else {
                  uVar8 = uVar10 + 2 & 0xffff;
                  (&DAT_00162d12)[uVar11] = 3;
                  DAT_00162e12 = (ushort)(uVar10 + 2);
                  if (uVar8 == 0x100) {
                    uVar10 = 0x100;
                  }
                  else {
                    uVar11 = uVar10 + 3 & 0xffff;
                    (&DAT_00162d12)[uVar8] = cVar4 << 2;
                    DAT_00162e12 = (ushort)(uVar10 + 3);
                    if (uVar11 == 0x100) goto LAB_0006677a;
                    uVar8 = uVar10 + 4;
                    uVar10 = uVar8 & 0xffff;
                    (&DAT_00162d12)[uVar11] = 4;
                    DAT_00162e12 = (ushort)uVar8;
                    if (uVar10 < 0xf7) {
                      *(undefined4 *)(&DAT_00162d12 + uVar10) = 0x6070001;
                      *(uint *)(&DAT_00162d16 + uVar10) = local_20;
                      *(undefined2 *)(&DAT_00162d1a + uVar10) = local_1c;
                      DAT_00162e12 = DAT_00162e12 + 10;
                      uVar10 = (uint)DAT_00162e12;
                      if (DAT_00162cba == 0) {
                        return;
                      }
                      if (uVar10 == 0) {
                        return;
                      }
                      goto LAB_00066542;
                    }
                  }
                }
              }
              if (DAT_00162cba == 0) {
                return;
              }
LAB_00066542:
              iVar5 = l2cap_send(DAT_00162cba,&DAT_00162d12,uVar10);
              if (iVar5 == 0) {
                DAT_00162e12 = 0;
                return;
              }
              l2cap_request_can_send_now_event(DAT_00162cba);
              return;
            }
            uVar10 = param_1[uVar10 + 1] + 2 + uVar10 & 0xff;
          } while ((int)uVar10 < (int)(param_2 - 2));
        }
        uVar10 = _DAT_00162cc6 >> 8 & 0xff;
        param_1 = &SUB_00000002;
        _DAT_00162cc6 = _DAT_00162cc6 >> 8;
        _DAT_00162cc6 = CONCAT13(DAT_00162cca,(undefined3)_DAT_00162cc6);
        DAT_00162cca = 0;
        if (uVar10 != 0) goto LAB_0006663c;
      }
      goto LAB_00066654;
    }
    break;
  case 3:
    if (DAT_00162ca8 == 4) {
      if (bVar9 == 2) {
        param_1 = &DAT_00000006;
        uVar10 = _DAT_00162cc6 & 0xff;
        DAT_00162ca8 = 6;
LAB_0006663c:
        FUN_000662b8(param_1,uVar10);
        return;
      }
      goto LAB_00066654;
    }
    break;
  case 5:
    if (DAT_00162ca8 != 0xf) {
      DAT_00162cd1 = 0;
      return;
    }
    goto LAB_00066668;
  case 6:
    if (DAT_00162ca8 == 6) {
      if (bVar9 != 2) goto LAB_00066654;
      FUN_000660c4(8);
      if (DAT_00162cb0 != 1) {
        DAT_00162cb0 = 1;
      }
      l2cap_create_channel(0x668dd,&DAT_00162cb4,0x19,0xffff,&DAT_00162cbc);
    }
    break;
  case 7:
    if (DAT_00162ca8 != 10) {
      DAT_00162cd1 = 0;
      return;
    }
    if (bVar9 == 2) {
      uVar7 = 9;
      goto LAB_0006666a;
    }
    goto LAB_00066668;
  case 9:
    if (DAT_00162ca8 != 0xb || !bVar3) {
      DAT_00162cd1 = 0;
      return;
    }
LAB_00066668:
    uVar7 = 8;
LAB_0006666a:
    FUN_000660c4(uVar7);
    return;
  }
  return;
}
