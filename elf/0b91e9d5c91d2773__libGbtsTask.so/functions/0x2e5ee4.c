// 功能：实现 CsrBtHoghAppPrimHandler：处理相关业务逻辑；调用 CsrCmnListElementAddLast、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearchOffsetUint8，使用字符串 "[HOGH] %s"，并访问全局量 UNK_00340000，按多分支选择处理路径。
// 名称：CsrBtHoghAppPrimHandler
// 地址：0x2e5ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAppPrimHandler(undefined4 *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined2 *puVar14;
  undefined4 local_1140;
  undefined1 local_113c;
  undefined2 local_13c;
  uint local_28;
  uint local_24;
  int local_1c;

  puVar14 = (undefined2 *)*param_1;
  local_1c = __stack_chk_guard;
  switch(*puVar14) {
  case 0x8000:
  case 0x8003:
  case 0x8004:
  case 0x8005:
    break;
  case 0x8001:
    if (*(undefined **)(puVar14 + 8) == &UNK_00340000) {
      iVar8 = CsrCmnListElementAddLast(param_1 + 5,0x44);
      uVar9 = *(undefined4 *)(puVar14 + 4);
      uVar11 = *(undefined4 *)(puVar14 + 6);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(puVar14 + 2);
      *(undefined4 *)(iVar8 + 0x10) = uVar9;
      *(undefined4 *)(iVar8 + 0x14) = uVar11;
      uVar2 = *(undefined1 *)(puVar14 + 1);
      *(undefined4 **)(iVar8 + 0x40) = param_1;
      *(undefined1 *)(iVar8 + 8) = uVar2;
      *(undefined1 *)(iVar8 + 0x24) = 0;
      param_1[0xc] = iVar8;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        if (local_1c == __stack_chk_guard) {
          pcVar10 = "[HOGH] %s";
          pcVar12 = "addCfmHandler";
          goto LAB_000dff8c;
        }
        goto LAB_002e6438;
      }
    }
    else {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        if (local_1c == __stack_chk_guard) {
          pcVar12 = (char *)(uint)(ushort)puVar14[8];
          pcVar10 = "[HOGH] addcfm fail 0x%x";
LAB_000dff8c:
          __android_log_print(4,&DAT_002fd634,pcVar10,pcVar12);
          return;
        }
        goto LAB_002e6438;
      }
    }
    break;
  case 0x8002:
    iVar8 = CsrCmnListSearchOffsetUint8(param_1 + 5,8,*(undefined1 *)(puVar14 + 1));
    if (iVar8 != 0) {
      cVar3 = *(char *)((int)puVar14 + 3);
      *(char *)(iVar8 + 0x24) = cVar3;
      if (cVar3 == '\0') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          if (local_1c == __stack_chk_guard) {
            pcVar10 = "[HOGH] %s scanning";
            pcVar12 = "statusIndHandler";
            goto LAB_000dff8c;
          }
          goto LAB_002e6438;
        }
      }
      else if (cVar3 == '\x01') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          if (local_1c == __stack_chk_guard) {
            pcVar10 = "[HOGH] %s connecting";
            pcVar12 = "statusIndHandler";
            goto LAB_000dff8c;
          }
          goto LAB_002e6438;
        }
      }
      else if (cVar3 == '\x02') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          if (local_1c == __stack_chk_guard) {
            pcVar10 = "[HOGH] %s service discovery";
            pcVar12 = "statusIndHandler";
            goto LAB_000dff8c;
          }
          goto LAB_002e6438;
        }
      }
      else if (cVar3 == '\x03') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          if (local_1c == __stack_chk_guard) {
            pcVar10 = "[HOGH] %s configure";
            pcVar12 = "statusIndHandler";
            goto LAB_000dff8c;
          }
          goto LAB_002e6438;
        }
      }
      else {
        if (cVar3 == '\x04') {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"[HOGH] %s ready","statusIndHandler");
          }
          if (param_1[4] == -1) {
            uVar9 = profile_open_ptms("/dev/hid_control");
            param_1[4] = uVar9;
          }
          iVar6 = iVar8 + 0x10;
          write_pairlist(iVar6,*(undefined4 *)(iVar8 + 0x18));
          write_device_info_by_addr(iVar6,"BleHidKeyboard");
          if (local_1c == __stack_chk_guard) {
            local_1c = __stack_chk_guard;
            if (0 < DAT_0047a7a4) {
              iVar8 = 0;
              puVar13 = arry_app_callback;
              do {
                if (*(code **)(puVar13 + 0x164) == (code *)0x0) {
                  iVar8 = ap_is_log_enable();
                  if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 1)) {
                    uRam00000000 = 0;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xf3de4);
                    (*pcVar1)();
                  }
                  __android_log_print(6,&DAT_002fd634,0x2fef10,0x2febcc);
                  uRam00000000 = 0;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0xf3e08);
                  (*pcVar1)();
                }
                iVar8 = iVar8 + 1;
                (**(code **)(puVar13 + 0x164))(iVar6);
                puVar13 = puVar13 + 0x1d4;
              } while (iVar8 < DAT_0047a7a4);
            }
            if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_002e6438;
        }
        if (cVar3 == '\x05') {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_28 = (uint)(ushort)puVar14[2];
            __android_log_print(4,&DAT_002fd634,"[HOGH] %s disconnected,reason:%d",
                                "statusIndHandler");
          }
          if (puVar14[2] != 0x80c) {
            CsrBtHoghRemoveDeviceReqSend(*(undefined1 *)(iVar8 + 8));
          }
          if (local_1c == __stack_chk_guard) {
            local_1c = __stack_chk_guard;
            if (0 < DAT_0047a7a4) {
              iVar6 = 0;
              puVar13 = arry_app_callback;
              do {
                if (*(code **)(puVar13 + 0x168) == (code *)0x0) {
                  iVar8 = ap_is_log_enable();
                  if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 1)) {
                    uRam00000000 = 0;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xf3e8c);
                    (*pcVar1)();
                  }
                  __android_log_print(6,&DAT_002fd634,0x2fef10,0x2febe4);
                  uRam00000000 = 0;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0xf3eb0);
                  (*pcVar1)();
                }
                iVar6 = iVar6 + 1;
                (**(code **)(puVar13 + 0x168))(iVar8 + 0x10);
                puVar13 = puVar13 + 0x1d4;
              } while (iVar6 < DAT_0047a7a4);
            }
            if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_002e6438;
        }
        if (cVar3 == '\x06') {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
            if (local_1c == __stack_chk_guard) {
              pcVar10 = "[HOGH] %s reconnecting";
              pcVar12 = "statusIndHandler";
              goto LAB_000dff8c;
            }
            goto LAB_002e6438;
          }
        }
        else if (((cVar3 == '\a') && (iVar8 = ap_is_log_enable(), iVar8 != 0)) &&
                (iVar8 = get_log_level(), 1 < iVar8)) {
          if (local_1c == __stack_chk_guard) {
            pcVar10 = "[HOGH] %s service changed";
            pcVar12 = "statusIndHandler";
            goto LAB_000dff8c;
          }
          goto LAB_002e6438;
        }
      }
    }
    break;
  case 0x8006:
    iVar8 = CsrCmnListSearchOffsetUint8(param_1 + 5,8,*(undefined1 *)(puVar14 + 1));
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(puVar14 + 0xc);
      uVar9 = *(undefined4 *)(puVar14 + 10);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(puVar14 + 8);
      *(undefined4 *)(iVar8 + 0x20) = uVar9;
      uVar9 = *(undefined4 *)(puVar14 + 4);
      uVar11 = *(undefined4 *)(puVar14 + 6);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(puVar14 + 2);
      *(undefined4 *)(iVar8 + 0x10) = uVar9;
      *(undefined4 *)(iVar8 + 0x14) = uVar11;
      CsrBtHoghAppUiRefreshConnMenu(iVar8);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        local_24 = (uint)*(byte *)(iVar8 + 0x24);
        local_28 = *(uint *)(iVar8 + 0x18);
        __android_log_print(4,&DAT_002fd634,"[HOGH] %s deviceName:%s, conn->pnpId:0x%x",
                            "deviceInfoIndHandler");
      }
    }
    break;
  case 0x8007:
    iVar8 = CsrCmnListSearchOffsetUint8(param_1 + 5,8,*(undefined1 *)(puVar14 + 1));
    if (iVar8 != 0) {
      iVar6 = CsrCmnListElementAddLast(iVar8 + 0x28,0x38);
      *(undefined1 *)(iVar6 + 8) = *(undefined1 *)((int)puVar14 + 3);
      *(undefined1 *)(iVar6 + 0x30) = *(undefined1 *)(puVar14 + 3);
      uVar9 = *(undefined4 *)(puVar14 + 8);
      *(undefined2 *)(iVar6 + 0xc) = puVar14[6];
      *(undefined4 *)(iVar6 + 0x10) = uVar9;
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(puVar14 + 4);
      uVar5 = puVar14[2];
      *(int *)(iVar6 + 0x34) = iVar8;
      *(undefined2 *)(iVar6 + 10) = uVar5;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_28 = (uint)*(ushort *)(iVar6 + 10);
        __android_log_print(4,&DAT_002fd634,"[HOGH] %s supportedReports:0x%x","serviceIndHandler");
      }
    }
    break;
  case 0x8008:
    iVar8 = CsrCmnListSearchOffsetUint8(param_1 + 5,8,*(undefined1 *)(puVar14 + 1));
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"[HOGH] %s ","setProtocolCfmHandler");
    }
    if ((iVar8 != 0) &&
       (iVar6 = CsrCmnListSearchOffsetUint8(iVar8 + 0x28,8,*(undefined1 *)((int)puVar14 + 3)),
       iVar6 != 0)) {
      if ((puVar14[2] != 0) || (puVar14[3] != 0x34)) {
        if (*(char *)(iVar6 + 0x30) == '\0') {
          *(undefined1 *)(iVar6 + 0x30) = 1;
        }
        else {
          *(undefined1 *)(iVar6 + 0x30) = 0;
        }
      }
      if (local_1c == __stack_chk_guard) {
        CsrBtHoghAppUiRefreshConnMenu(iVar8);
        return;
      }
      goto LAB_002e6438;
    }
    break;
  case 0x8009:
    local_24 = __stack_chk_guard;
    iVar8 = CsrCmnListSearchOffsetUint8(param_1 + 5,8,*(undefined1 *)(puVar14 + 1));
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"[HOGH] %s ","getReportIndHandler");
    }
    if ((iVar8 != 0) &&
       (iVar6 = CsrCmnListSearchOffsetUint8(iVar8 + 0x28,8,*(undefined1 *)((int)puVar14 + 3)),
       iVar6 != 0)) {
      piVar7 = (int *)CsrCmnListElementGetFirst(iVar6 + 0x18);
      if (piVar7 == (int *)0x0) {
LAB_002e5df4:
        piVar7 = (int *)CsrCmnListElementAddLast(iVar6 + 0x18,0x14);
        *(undefined1 *)((int)piVar7 + 9) = *(undefined1 *)((int)puVar14 + 5);
        uVar2 = *(undefined1 *)(puVar14 + 2);
        piVar7[4] = iVar6;
        *(undefined1 *)(piVar7 + 2) = uVar2;
      }
      else {
        sVar4 = (short)piVar7[2];
        while (sVar4 != puVar14[2]) {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_002e5df4;
          sVar4 = *(short *)(piVar7 + 2);
        }
        CsrPmemFree(piVar7[3]);
      }
      uVar5 = puVar14[3];
      piVar7[3] = *(int *)(puVar14 + 4);
      *(undefined2 *)((int)piVar7 + 10) = uVar5;
      print_hex("report:");
      iVar6 = param_1[4];
      if (iVar6 == -1) {
        iVar6 = profile_open_ptms("/dev/hid_control");
        param_1[4] = iVar6;
      }
      if (-1 < iVar6) {
        memset(&local_1140,0,0x111c);
        cVar3 = *(char *)(puVar14 + 2);
        if (cVar3 == '\x01') {
          local_1140 = 8;
        }
        else if (cVar3 == '\x02') {
          local_1140 = 7;
        }
        else if (cVar3 == '\x03') {
          local_1140 = 9;
        }
        local_13c = 1;
        local_113c = *(undefined1 *)piVar7[3];
        write(iVar6,&local_1140,0x111c);
      }
      CsrBtHoghAppUiRefreshConnMenu(iVar8);
    }
    if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 0x800a:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      if (local_1c == __stack_chk_guard) {
        pcVar10 = "[HOGH] %s ";
        pcVar12 = "setReportCfmHandler";
        goto LAB_000dff8c;
      }
      goto LAB_002e6438;
    }
    break;
  case 0x800b:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"[HOGH] %s ","setStateCfmHandler");
    }
    if ((puVar14[1] != 0) || (puVar14[2] != 0x34)) {
      if (*(char *)(param_1 + 0xb) == '\0') {
        *(undefined1 *)(param_1 + 0xb) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0xb) = 0;
      }
    }
    break;
  case 0x800c:
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"[HOGH] %s ","removeDeviceCfmHandler");
    }
    iVar8 = CsrCmnListSearchOffsetUint8(param_1 + 5,8,*(undefined1 *)(puVar14 + 1));
    if (iVar8 != 0) {
      if (local_1c == __stack_chk_guard) {
        CsrCmnListElementRemove(param_1 + 5,iVar8);
        return;
      }
      goto LAB_002e6438;
    }
    break;
  default:
    CsrBtHoghFreeUpstreamMessageContents(0x139,puVar14);
    return;
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_002e6438:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
