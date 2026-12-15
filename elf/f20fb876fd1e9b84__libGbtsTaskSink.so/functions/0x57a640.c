// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu 的调用。
// rea decompile_all
// name: CsrBtGattAttReadByTypeCfmHandler
// address: 0x57a640
// body: available
// range: 0x57a640-0x57b24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattAttReadByTypeCfmHandler(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *__src;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  undefined2 uVar16;
  ushort *puVar17;
  ushort *puVar18;
  long lVar19;
  ulong __n;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined1 local_2a0;
  undefined1 auStack_28a [2];
  timeval tStack_288;
  tm local_278;
  ulong local_240 [8];
  byte local_200;
  undefined1 uStack_1ff;
  ushort uStack_1fe;
  uint uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined1 local_1f0;
  
  puVar17 = *(ushort **)(param_1 + 6);
  lVar7 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindCid,puVar17 + 2);
  if (lVar7 == 0) {
    return;
  }
  if (*(long *)(lVar7 + 0x18) == 0) {
    return;
  }
  uVar5 = CsrBtGattValidateBtConnIdByMtu
                    (param_1,*(undefined4 *)(lVar7 + 0x14),*(undefined4 *)(lVar7 + 0x10),auStack_28a
                    );
  cVar4 = CsrBtGattCheckSecurity(param_1,puVar17[4],lVar7);
  if (cVar4 != '\0') {
    return;
  }
  if ((uVar5 & 0xffff) == 0) {
    return;
  }
  cVar4 = *(char *)(lVar7 + 0x20);
  uVar13 = puVar17[4];
  uVar14 = (uint)uVar13;
  if ((cVar4 == '\x04') && ((uVar14 + 0x87 & 0xffff) < 2)) {
    return;
  }
  puVar18 = *(ushort **)(lVar7 + 0x18);
  if (*puVar18 - 0xe < 5) {
    uVar15 = (uint)uVar13;
    switch((uint)*puVar18) {
    case 0xe:
      if (uVar15 == 10) {
        uVar11 = 0x2d;
        if (cVar4 != '\x03') goto LAB_0057a964;
        uVar11 = 0x2e;
        uVar13 = 0;
      }
      else {
        if (uVar15 < 0xb) {
          if (uVar14 == 0) {
            if (cVar4 != '\x04') goto LAB_0057a934;
            break;
          }
        }
        else if (uVar14 - 0xff79 < 2) {
LAB_0057a934:
          uVar13 = puVar17[5];
          if ((uVar13 == 0x13) || (uVar13 == 5)) {
            local_200 = (byte)(uVar13 - 3);
            uStack_1ff = 0;
            uStack_1fe = 0;
            uStack_1fc = 0;
            iStack_1f8 = 0;
            uStack_1f4 = 0;
            local_1f0 = 0;
            __n = (ulong)local_200;
            lVar19 = *(long *)(puVar17 + 8);
            memcpy(&uStack_1ff,(void *)(lVar19 + 3),__n);
            if (((byte)puVar18[6] == 2) && (*(short *)((long)puVar18 + 0xd) == 0x2803)) {
              local_2b0 = CONCAT44(uStack_1fc,CONCAT22(uStack_1fe,CONCAT11(uStack_1ff,local_200)));
              uStack_2a8 = CONCAT44(uStack_1f4,iStack_1f8);
              local_2a0 = local_1f0;
              CsrBtGattDiscoverCharacIndSend
                        (lVar7,*(undefined4 *)(puVar18 + 4),puVar17[3],&local_2b0,lVar19);
            }
            else if (((uVar13 - 3 & 0xff) == (ushort)(byte)puVar18[6]) &&
                    (iVar6 = memcmp((void *)((long)puVar18 + 0xd),&uStack_1ff,__n), iVar6 == 0)) {
              local_2b0 = CONCAT44(uStack_1fc,CONCAT22(uStack_1fe,CONCAT11(uStack_1ff,local_200)));
              uStack_2a8 = CONCAT44(uStack_1f4,iStack_1f8);
              local_2a0 = local_1f0;
              CsrBtGattDiscoverCharacIndSend
                        (lVar7,*(undefined4 *)(puVar18 + 4),puVar17[3],&local_2b0,lVar19);
            }
          }
          if (puVar17[3] < puVar18[0x10]) {
            if (puVar17[4] == 0) {
              uStack_1fc = 0;
              local_200 = 3;
              uStack_1ff = 0x28;
              uStack_1fe = 0;
              iStack_1f8 = 0;
              uStack_1f4 = 0;
              attlib_read_by_type_req
                        (CSR_BT_GATT_IFACEQUEUE,puVar17[2],puVar17[3] + 1,puVar18[0x10],1,&local_200
                         ,0);
              return;
            }
            return;
          }
          cVar4 = *(char *)(lVar7 + 0x20);
          uVar11 = 0x2e;
          uVar13 = 0;
          goto LAB_0057a964;
        }
        uVar11 = 0x2d;
LAB_0057a964:
        if (cVar4 == '\x04') break;
      }
      if ((cVar4 != '\x03') && (puVar17[4] == 0)) {
        uVar11 = 0x2d;
        uVar13 = 10;
      }
      CsrBtGattStdBtConnIdCfmSend
                (0xffff8014,*(undefined4 *)(lVar7 + 0x14),uVar13,uVar11,*(undefined4 *)(puVar18 + 4)
                );
      break;
    case 0xf:
      if (uVar15 == 10) {
        uVar11 = 0x2d;
        if (cVar4 != '\x03') goto LAB_0057a8d4;
        uVar11 = 0x2e;
        uVar13 = 0;
      }
      else {
        if (uVar15 < 0xb) {
          if (uVar14 != 0) goto LAB_0057aa58;
          if (cVar4 == '\x04') break;
        }
        else if (1 < uVar14 - 0xff79) {
LAB_0057aa58:
          uVar11 = 0x2d;
          goto LAB_0057a8d4;
        }
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_240[0] = 0;
          local_240[1] = 0;
          local_240[2] = 0;
          local_240[3] = 0;
          local_240[4] = 0;
          local_240[5] = 0;
          local_240[6] = 0;
          local_240[7] = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s prim->type:%d prim->size_value:%d prim->handle:%x%s",
                  (char *)local_240,"goc Stack","csrBtGattAttDiscoverCharacDescritoresExHandler",
                  (uint)*puVar17,(uint)puVar17[5],(uint)puVar17[3],"\n");
          snprintf((char *)&local_200,0x200,
                   "[%s]: [I][%s] : %s prim->type:%d prim->size_value:%d prim->handle:%x",
                   (char *)local_240,"goc Stack","csrBtGattAttDiscoverCharacDescritoresExHandler",
                   (uint)*puVar17,(uint)puVar17[5],(uint)puVar17[3]);
          printf_file_limit_size(&local_200);
        }
        print_hex("prim->value: ",*(undefined8 *)(puVar17 + 8),puVar17[5]);
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_240[0] = 0;
          local_240[1] = 0;
          local_240[2] = 0;
          local_240[3] = 0;
          local_240[4] = 0;
          local_240[5] = 0;
          local_240[6] = 0;
          local_240[7] = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : reqMsg->btConnId:%x reqMsg->gattId:%x reqMsg->startHandle:%d reqMsg->endGroupHandle:%d reqMsg->type:%x%s"
                  ,(char *)local_240,"goc Stack",*(uint *)(puVar18 + 4),*(uint *)(puVar18 + 2),
                  (uint)puVar18[6],(uint)puVar18[7],(uint)*puVar18,"\n");
          snprintf((char *)&local_200,0x200,
                   "[%s]: [I][%s] : reqMsg->btConnId:%x reqMsg->gattId:%x reqMsg->startHandle:%d reqMsg->endGroupHandle:%d reqMsg->type:%x"
                   ,(char *)local_240,"goc Stack",*(uint *)(puVar18 + 4),*(uint *)(puVar18 + 2),
                   (uint)puVar18[6],(uint)puVar18[7],(uint)*puVar18);
          printf_file_limit_size(&local_200);
        }
        if (puVar17[5] == 2) {
          CsrBtGattDiscoverCharacDescriptorsIndExSend
                    (lVar7,puVar18[6],puVar18[7],2,*(undefined8 *)(puVar17 + 8));
          if (puVar17[3] < puVar18[7]) goto LAB_0057b00c;
        }
        else if (puVar17[4] == 0xff79) {
LAB_0057b00c:
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_240[0] = 0;
            local_240[1] = 0;
            local_240[2] = 0;
            local_240[3] = 0;
            local_240[4] = 0;
            local_240[5] = 0;
            local_240[6] = 0;
            local_240[7] = 0;
            memset(&local_200,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : prim->result:%d%s",(char *)local_240,"goc Stack",
                    (uint)puVar17[4],"\n");
            snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : prim->result:%d",(char *)local_240,
                     "goc Stack",(uint)puVar17[4]);
            printf_file_limit_size(&local_200);
          }
          if (puVar17[4] != 0) {
            return;
          }
          uVar13 = puVar17[3];
          uVar1 = puVar18[7];
          uVar2 = puVar17[2];
          uVar16 = 0x2902;
LAB_0057abd4:
          uStack_1fc = 0;
          local_200 = (byte)uVar16;
          uStack_1ff = (undefined1)((ushort)uVar16 >> 8);
          uStack_1fe = 0;
          iStack_1f8 = 0;
          uStack_1f4 = 0;
          attlib_read_by_type_req(CSR_BT_GATT_IFACEQUEUE,uVar2,uVar13 + 1,uVar1,1,&local_200,0);
          return;
        }
        cVar4 = *(char *)(lVar7 + 0x20);
        uVar11 = 0x2e;
        uVar13 = 0;
LAB_0057a8d4:
        if (cVar4 == '\x04') break;
      }
      if ((cVar4 != '\x03') && (puVar17[4] == 0)) {
        uVar11 = 0x2d;
        uVar13 = 10;
      }
      CsrBtGattStdBtConnIdCfmSend
                (0xffff8016,*(undefined4 *)(lVar7 + 0x14),uVar13,uVar11,*(undefined4 *)(puVar18 + 4)
                );
      break;
    case 0x10:
      uVar1 = puVar18[7];
      if (uVar15 == 10) {
        if (cVar4 != '\x03') goto LAB_0057aa28;
LAB_0057ab18:
        uVar12 = 0x2e;
        uVar13 = 0;
      }
      else {
        if (uVar14 < 0xb) {
          if (uVar14 == 0) {
            if (cVar4 == '\x04') break;
            goto LAB_0057a808;
          }
LAB_0057aa28:
          uVar12 = 0x2d;
        }
        else {
          if (1 < uVar15 - 0xff79) goto LAB_0057aa28;
LAB_0057a808:
          if (puVar17[5] == 6) {
            CsrBtGattFindInclServicesIndSend(lVar7,puVar17[3],6,*(undefined8 *)(puVar17 + 8));
            if (puVar17[3] < uVar1) {
              uVar13 = puVar17[4];
LAB_0057aba8:
              if (uVar13 != 0) {
                return;
              }
              uVar13 = puVar17[3];
              uVar1 = puVar18[7];
              uVar2 = puVar17[2];
              uVar16 = 0x2802;
              goto LAB_0057abd4;
            }
            cVar4 = *(char *)(lVar7 + 0x20);
            uVar12 = 0x2e;
            uVar13 = 0;
          }
          else {
            if ((3 < puVar17[5]) && (uVar14 == 0)) {
              *(ushort *)(lVar7 + 0x22) = puVar17[3];
              puVar9 = (undefined8 *)CsrPmemAlloc(0x14);
              *(undefined4 *)(puVar9 + 2) = 0;
              *puVar9 = 0;
              puVar9[1] = 0;
              *(undefined2 *)(lVar7 + 0x30) = 4;
              puVar10 = *(undefined4 **)(puVar17 + 8);
              *(undefined8 **)(lVar7 + 0x28) = puVar9;
              *(undefined4 *)puVar9 = *puVar10;
              if (**(short **)(puVar17 + 8) != 0) {
                attlib_read_req(CSR_BT_GATT_IFACEQUEUE,puVar17[2],**(short **)(puVar17 + 8),0);
                return;
              }
              break;
            }
            if (puVar17[3] < uVar1) goto LAB_0057aba8;
            if (cVar4 == '\x03') goto LAB_0057ab18;
            uVar12 = 0x2d;
            uVar13 = 4;
          }
        }
        if (cVar4 == '\x04') break;
      }
      CsrBtGattStdBtConnIdCfmSend
                (0xffff8018,*(undefined4 *)(lVar7 + 0x14),uVar13,uVar12,
                 *(undefined4 *)(lVar7 + 0x10));
      break;
    case 0x11:
      goto switchD_0057a750_caseD_11;
    case 0x12:
      bVar3 = false;
      uVar1 = puVar18[7];
      if ((char)puVar18[8] == '\x02') {
        bVar3 = *(short *)((long)puVar18 + 0x11) == 0x2a00;
      }
      if (uVar15 == 10) {
        uVar12 = 0x2d;
        if (cVar4 == '\x03') {
          uVar12 = 0x2e;
          uVar13 = 0;
        }
        else {
LAB_0057aa74:
          if (cVar4 == '\x04') break;
        }
        if (*(int *)(lVar7 + 0x14) == *param_1) {
          if (!bVar3) {
            uVar13 = puVar17[4];
            goto LAB_0057a7ac;
          }
        }
        else {
          CsrBtGattReadByUuidCfmSend
                    (*(int *)(lVar7 + 0x14),uVar13,uVar12,*(undefined4 *)(lVar7 + 0x10),puVar18 + 8)
          ;
        }
      }
      else {
        if (uVar14 < 0xb) {
          if (uVar14 != 0) goto LAB_0057aa70;
          if (cVar4 == '\x04') break;
          if ((int)((uVar5 & 0xffff) - 4) <= (int)(uint)puVar17[5]) {
            pvVar8 = (void *)CsrPmemAlloc(0x205);
            pvVar8 = memset(pvVar8,0,0x205);
            uVar13 = puVar17[5];
            uVar1 = puVar17[3];
            __src = *(void **)(puVar17 + 8);
            *(ushort *)(lVar7 + 0x30) = uVar13;
            *(void **)(lVar7 + 0x28) = pvVar8;
            *(ushort *)(lVar7 + 0x22) = uVar1;
            memcpy(pvVar8,__src,(ulong)uVar13);
            if (*(long *)(lVar7 + 0x48) != 0) {
              *(undefined1 **)(lVar7 + 0x48) = &LAB_00578be4;
            }
            attlib_read_blob_req
                      (CSR_BT_GATT_IFACEQUEUE,puVar17[2],*(undefined2 *)(lVar7 + 0x22),
                       *(undefined2 *)(lVar7 + 0x30),0);
            return;
          }
        }
        else if (1 < uVar15 - 0xff79) {
LAB_0057aa70:
          uVar12 = 0x2d;
          goto LAB_0057aa74;
        }
        if (bVar3) {
          local_200 = (byte)puVar17[2];
          uStack_1ff = (undefined1)(puVar17[2] >> 8);
          uStack_1fe = puVar17[5];
          iStack_1f8 = (int)*(undefined8 *)(puVar17 + 8);
          uStack_1f4 = (undefined4)((ulong)*(undefined8 *)(puVar17 + 8) >> 0x20);
          CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstUpdateRemoteName,&local_200);
          iVar6 = *(int *)(lVar7 + 0x14);
          if (iVar6 != *param_1) goto LAB_0057ab24;
          if (*(short *)(lVar7 + 0x32) != 0) {
            CsrBtGattReadRemoteLeNameCfmSend
                      (*(short *)(lVar7 + 0x32),puVar17[5],*(undefined8 *)(puVar17 + 8));
            puVar17[8] = 0;
            puVar17[9] = 0;
            puVar17[10] = 0;
            puVar17[0xb] = 0;
            uVar12 = 0x2e;
            uVar13 = 0;
            cVar4 = *(char *)(lVar7 + 0x20);
            goto LAB_0057aa74;
          }
        }
        else {
          iVar6 = *(int *)(lVar7 + 0x14);
          if (iVar6 != *param_1) {
LAB_0057ab24:
            *(undefined1 *)(lVar7 + 0x20) = 3;
            CsrBtGattReadByUuidIndSend
                      (iVar6,*(undefined4 *)(lVar7 + 0x10),puVar17[3],puVar17[5],
                       *(undefined8 *)(puVar17 + 8));
            puVar17[8] = 0;
            puVar17[9] = 0;
            puVar17[10] = 0;
            puVar17[0xb] = 0;
            if (puVar17[3] < uVar1) {
              if (puVar17[4] == 0) {
                local_2b0 = *(undefined8 *)(puVar18 + 8);
                uStack_2a8 = *(undefined8 *)(puVar18 + 0xc);
                local_2a0 = (undefined1)puVar18[0x10];
                CsrBtGattGetAttUuid(&local_2b0,&local_200,local_240);
                uVar13 = puVar17[3];
                uVar1 = puVar18[7];
                uVar2 = puVar17[2];
                *(ushort *)(lVar7 + 0x22) = uVar13 + 1;
                *(code **)(lVar7 + 0x48) = CsrBtGattReadByUuidSecurityHandler;
                attlib_read_by_type_req
                          (CSR_BT_GATT_IFACEQUEUE,uVar2,uVar13 + 1,uVar1,local_240[0] & 0xffff,
                           &local_200,0);
                return;
              }
              return;
            }
            cVar4 = *(char *)(lVar7 + 0x20);
            uVar12 = 0x2e;
            uVar13 = 0;
            goto LAB_0057aa74;
          }
          if (cVar4 == '\x04') break;
LAB_0057a7ac:
          if (((uVar13 & 0xfffd) == 0) && (uStack_1fc = (uint)puVar17[3], uStack_1fc != 0)) {
            local_200 = (byte)puVar17[2];
            uStack_1ff = (undefined1)(puVar17[2] >> 8);
            iStack_1f8 = CONCAT31(iStack_1f8._1_3_,1);
            CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstUpdateServiceHandle,&local_200);
            attlib_find_info_req(CSR_BT_GATT_IFACEQUEUE,puVar17[2],puVar17[3] + 1,0xffffffff,0);
            return;
          }
          local_200 = (byte)puVar17[2];
          uStack_1ff = (undefined1)(puVar17[2] >> 8);
          uStack_1fc = 0x10000;
          iStack_1f8 = (uint)iStack_1f8._1_3_ << 8;
          CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstUpdateServiceHandle,&local_200);
        }
      }
    }
    CsrBtGattQueueRestoreHandler(param_1,lVar7);
  }
  else {
switchD_0057a750_caseD_11:
    CsrStateEventExceptionWithInfo
              ("ATT_READ_BY_TYPE_CFM received with invalid request type ",0x12,*puVar17,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x64a);
  }
  return;
}

