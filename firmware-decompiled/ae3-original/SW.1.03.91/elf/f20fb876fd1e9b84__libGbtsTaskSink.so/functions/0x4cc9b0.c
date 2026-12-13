// 功能：处理 cc_autogen。
// rea decompile_all
// name: handle_cc_autogen
// address: 0x4cc9b0
// body: available
// range: 0x4cc9b0-0x4cd64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_cc_autogen(long param_1,long param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [64];
  ushort local_200 [2];
  undefined1 local_1fc;
  undefined1 local_1fb;
  undefined1 uStack_1fa;
  undefined1 uStack_1f9;
  undefined1 uStack_1f8;
  undefined1 uStack_1f7;
  undefined2 uStack_1f6;
  undefined1 uStack_1f4;
  undefined1 uStack_1f3;
  undefined1 uStack_1f2;
  undefined1 uStack_1f1;
  undefined1 local_1f0;
  undefined1 uStack_1ef;
  undefined2 uStack_1ee;
  undefined1 uStack_1ec;
  undefined1 uStack_1eb;
  undefined2 uStack_1ea;
  undefined1 uStack_1e8;
  undefined1 uStack_1e7;
  undefined1 uStack_1e6;
  
  local_200[0] = *(ushort *)(param_1 + 4);
  puVar7 = *(undefined8 **)(param_1 + 8);
  local_1fc = *(undefined1 *)(param_1 + 6);
  if (local_200[0] == 0x1003) {
    local_200[0] = 0x1203;
LAB_004ccf2c:
    uVar5 = *puVar7;
    local_1fb = (undefined1)uVar5;
    uStack_1fa = (undefined1)((ulong)uVar5 >> 8);
    uStack_1f9 = (undefined1)((ulong)uVar5 >> 0x10);
    uStack_1f8 = (undefined1)((ulong)uVar5 >> 0x18);
    uStack_1f7 = (undefined1)((ulong)uVar5 >> 0x20);
    uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x28);
    uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x38);
    CsrMemDup(local_200,0xe);
    DM_SendMessageAMphandle();
    return;
  }
  if (local_200[0] < 0x1004) {
    if (local_200[0] == 0xc23) {
      local_200[0] = 0xe23;
      uVar1 = *(undefined4 *)puVar7;
      uStack_1f8 = (undefined1)uVar1;
      uStack_1f7 = (undefined1)((uint)uVar1 >> 8);
      uStack_1f6 = (undefined2)((uint)uVar1 >> 0x10);
      CsrMemDup(local_200,0xc);
      DM_SendMessageAMphandle();
      return;
    }
    if (local_200[0] < 0xc24) {
      if (local_200[0] == 0xc05) {
        local_200[0] = 0xe05;
        CsrMemDup(local_200,6);
        DM_SendMessageAMphandle();
        return;
      }
      if (local_200[0] < 0xc06) {
        if (local_200[0] != 0x809) {
          if (local_200[0] < 0x80a) {
            if (local_200[0] == 0x408) {
              local_200[0] = 0x608;
            }
            else {
              if (local_200[0] != 0x41a) {
                if (local_200[0] == 0x402) {
                  local_200[0] = 0x602;
                  CsrMemDup(local_200,6);
                  DM_SendMessageAMphandle();
                  return;
                }
                return;
              }
              cVar2 = ap_is_log_enable();
              if (cVar2 != '\0') {
                iVar3 = get_log_level();
                if (1 < iVar3) {
                  local_240[0] = '\0';
                  local_240[1] = '\0';
                  local_240[2] = '\0';
                  local_240[3] = '\0';
                  local_240[4] = '\0';
                  local_240[5] = '\0';
                  local_240[6] = '\0';
                  local_240[7] = '\0';
                  local_240[8] = '\0';
                  local_240[9] = '\0';
                  local_240[10] = '\0';
                  local_240[0xb] = '\0';
                  local_240[0xc] = '\0';
                  local_240[0xd] = '\0';
                  local_240[0xe] = '\0';
                  local_240[0xf] = '\0';
                  local_240[0x10] = '\0';
                  local_240[0x11] = '\0';
                  local_240[0x12] = '\0';
                  local_240[0x13] = '\0';
                  local_240[0x14] = '\0';
                  local_240[0x15] = '\0';
                  local_240[0x16] = '\0';
                  local_240[0x17] = '\0';
                  local_240[0x18] = '\0';
                  local_240[0x19] = '\0';
                  local_240[0x1a] = '\0';
                  local_240[0x1b] = '\0';
                  local_240[0x1c] = '\0';
                  local_240[0x1d] = '\0';
                  local_240[0x1e] = '\0';
                  local_240[0x1f] = '\0';
                  local_240[0x20] = '\0';
                  local_240[0x21] = '\0';
                  local_240[0x22] = '\0';
                  local_240[0x23] = '\0';
                  local_240[0x24] = '\0';
                  local_240[0x25] = '\0';
                  local_240[0x26] = '\0';
                  local_240[0x27] = '\0';
                  local_240[0x28] = '\0';
                  local_240[0x29] = '\0';
                  local_240[0x2a] = '\0';
                  local_240[0x2b] = '\0';
                  local_240[0x2c] = '\0';
                  local_240[0x2d] = '\0';
                  local_240[0x2e] = '\0';
                  local_240[0x2f] = '\0';
                  local_240[0x30] = '\0';
                  local_240[0x31] = '\0';
                  local_240[0x32] = '\0';
                  local_240[0x33] = '\0';
                  local_240[0x34] = '\0';
                  local_240[0x35] = '\0';
                  local_240[0x36] = '\0';
                  local_240[0x37] = '\0';
                  local_240[0x38] = '\0';
                  local_240[0x39] = '\0';
                  local_240[0x3a] = '\0';
                  local_240[0x3b] = '\0';
                  local_240[0x3c] = '\0';
                  local_240[0x3d] = '\0';
                  local_240[0x3e] = '\0';
                  local_240[0x3f] = '\0';
                  memset(local_200,0,0x200);
                  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_288.tv_sec,&local_278);
                  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                           local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                           tStack_288.tv_usec / 1000);
                  fprintf(_stdout,"[%s]: [I][%s] : rev evt HCI_REMOTE_NAME_REQ_CANCEL%s",local_240,
                          "goc Stack","\n");
                  snprintf((char *)local_200,0x200,
                           "[%s]: [I][%s] : rev evt HCI_REMOTE_NAME_REQ_CANCEL",local_240,
                           "goc Stack");
                  printf_file_limit_size(local_200);
                }
              }
              local_200[0] = 0x61a;
            }
LAB_004cd1d8:
            uVar5 = *puVar7;
            uStack_1f8 = (undefined1)uVar5;
            uStack_1f7 = (undefined1)((ulong)uVar5 >> 8);
            uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x10);
            uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x20);
            uStack_1f3 = (undefined1)((ulong)uVar5 >> 0x28);
            uStack_1f2 = (undefined1)((ulong)uVar5 >> 0x30);
            uStack_1f1 = (undefined1)((ulong)uVar5 >> 0x38);
            CsrMemDup(local_200,0x10);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0x80f) {
            local_200[0] = 0xa0f;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0x811) {
            uVar5 = *(undefined8 *)(param_2 + 8);
            local_200[0] = 0x811;
            goto LAB_004cd2c8;
          }
          if (local_200[0] != 0x80d) {
            return;
          }
          goto LAB_004cccf0;
        }
        goto LAB_004ccec8;
      }
      if (local_200[0] != 0xc19) {
        if (0xc19 < local_200[0]) {
          if (local_200[0] == 0xc1c) {
            local_200[0] = 0xe1c;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0xc1e) {
            local_200[0] = 0xe1e;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0xc1a) {
            local_200[0] = 0xe1a;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          return;
        }
        if (local_200[0] == 0xc13) {
          local_200[0] = 0xe13;
          CsrMemDup(local_200,6);
          DM_SendMessageAMphandle();
          return;
        }
        if (local_200[0] == 0xc18) {
          local_200[0] = 0xe18;
          CsrMemDup(local_200,6);
          DM_SendMessageAMphandle();
          return;
        }
        if (local_200[0] != 0xc12) {
          return;
        }
        local_200[0] = 0xe12;
LAB_004ccaa0:
        uStack_1fa = (undefined1)*(undefined2 *)puVar7;
        uStack_1f9 = (undefined1)((ushort)*(undefined2 *)puVar7 >> 8);
        CsrMemDup(local_200,8);
        DM_SendMessageAMphandle();
        return;
      }
      local_200[0] = 0xe19;
    }
    else {
      if (local_200[0] == 0xc45) {
        local_200[0] = 0xe45;
        CsrMemDup(local_200,6);
        DM_SendMessageAMphandle();
        return;
      }
      if (local_200[0] < 0xc46) {
        if (local_200[0] != 0xc2d) {
          if (local_200[0] < 0xc2e) {
            if (local_200[0] == 0xc26) {
              local_200[0] = 0xe26;
              CsrMemDup(local_200,6);
              DM_SendMessageAMphandle();
              return;
            }
            if (local_200[0] != 0xc28) {
              if (local_200[0] == 0xc24) {
                local_200[0] = 0xe24;
                CsrMemDup(local_200,6);
                DM_SendMessageAMphandle();
                return;
              }
              return;
            }
            uVar5 = *(undefined8 *)(param_2 + 8);
            local_200[0] = 0xc28;
LAB_004cd2c8:
            uStack_1f8 = (undefined1)uVar5;
            uStack_1f7 = (undefined1)((ulong)uVar5 >> 8);
            uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x10);
            uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x20);
            uStack_1f3 = (undefined1)((ulong)uVar5 >> 0x28);
            uStack_1f2 = (undefined1)((ulong)uVar5 >> 0x30);
            uStack_1f1 = (undefined1)((ulong)uVar5 >> 0x38);
            CsrMemDup(local_200,0x10);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0xc3f) {
            local_200[0] = 0xe3f;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0xc43) {
            local_200[0] = 0xe43;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] != 0xc37) {
            return;
          }
LAB_004cccf0:
          uVar5 = *(undefined8 *)(param_2 + 8);
          uStack_1f8 = (undefined1)uVar5;
          uStack_1f7 = (undefined1)((ulong)uVar5 >> 8);
          uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x10);
          uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x20);
          uStack_1f3 = (undefined1)((ulong)uVar5 >> 0x28);
          uStack_1f2 = (undefined1)((ulong)uVar5 >> 0x30);
          uStack_1f1 = (undefined1)((ulong)uVar5 >> 0x38);
          CsrMemDup(local_200,0x10);
          DM_SendMessageAMphandle();
          return;
        }
LAB_004ccd4c:
        uVar5 = *(undefined8 *)(param_2 + 8);
        uVar4 = *(undefined8 *)(param_2 + 0x10);
        uStack_1e8 = *(undefined1 *)((long)puVar7 + 2);
LAB_004ccd68:
        uStack_1f8 = (undefined1)uVar5;
        uStack_1f7 = (undefined1)((ulong)uVar5 >> 8);
        uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x10);
        uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x20);
        uStack_1f3 = (undefined1)((ulong)uVar5 >> 0x28);
        uStack_1f2 = (undefined1)((ulong)uVar5 >> 0x30);
        uStack_1f1 = (undefined1)((ulong)uVar5 >> 0x38);
        local_1f0 = (undefined1)uVar4;
        uStack_1ef = (undefined1)((ulong)uVar4 >> 8);
        uStack_1ee = (undefined2)((ulong)uVar4 >> 0x10);
        uStack_1ec = (undefined1)((ulong)uVar4 >> 0x20);
        uStack_1eb = (undefined1)((ulong)uVar4 >> 0x28);
        uStack_1ea = (undefined2)((ulong)uVar4 >> 0x30);
        CsrMemDup(local_200,0x1c);
        DM_SendMessageAMphandle();
        return;
      }
      if (local_200[0] == 0xc52) {
        local_200[0] = 0xe52;
        CsrMemDup(local_200,6);
        DM_SendMessageAMphandle();
        return;
      }
      if (local_200[0] < 0xc53) {
        if (local_200[0] != 0xc48) {
          if (local_200[0] == 0xc49) {
            cVar2 = ap_is_log_enable();
            if (cVar2 != '\0') {
              iVar3 = get_log_level();
              if (1 < iVar3) {
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(local_200,0,0x200);
                gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_288.tv_sec,&local_278);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_288.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : hci write channel class mode%s",local_240,
                        "goc Stack","\n");
                snprintf((char *)local_200,0x200,"[%s]: [I][%s] : hci write channel class mode",
                         local_240,"goc Stack");
                printf_file_limit_size(local_200);
              }
            }
            local_200[0] = 0xe49;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0xc47) {
            local_200[0] = 0xe47;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          return;
        }
        local_200[0] = 0xe48;
      }
      else {
        if (local_200[0] != 0xc79) {
          if (local_200[0] < 0xc7a) {
            if (local_200[0] == 0xc59) {
              local_200[0] = 0xe59;
              CsrMemDup(local_200,6);
              DM_SendMessageAMphandle();
              return;
            }
            return;
          }
          if (local_200[0] == 0xc7b) {
            uVar5 = *(undefined8 *)(param_2 + 8);
            uVar4 = *(undefined8 *)(param_2 + 0x10);
            uStack_1e8 = (undefined1)*(undefined2 *)((long)puVar7 + 2);
            uStack_1e7 = (undefined1)((ushort)*(undefined2 *)((long)puVar7 + 2) >> 8);
            goto LAB_004ccd68;
          }
          if (local_200[0] != 0x1001) {
            return;
          }
          local_200[0] = 0x1201;
          uVar5 = 0xe;
          uStack_1f4 = (undefined1)*(undefined2 *)(puVar7 + 1);
          uStack_1f3 = (undefined1)((ushort)*(undefined2 *)(puVar7 + 1) >> 8);
          uStack_1f6 = *(undefined2 *)((long)puVar7 + 6);
          uStack_1f8 = *(undefined1 *)((long)puVar7 + 4);
          uStack_1fa = (undefined1)*(undefined2 *)((long)puVar7 + 2);
          uStack_1f9 = (undefined1)((ushort)*(undefined2 *)((long)puVar7 + 2) >> 8);
          goto LAB_004ccc18;
        }
        local_200[0] = 0xe79;
      }
    }
  }
  else {
    if (local_200[0] == 0x2009) {
      local_200[0] = 0x2209;
      CsrMemDup(local_200,6);
      DM_SendMessageAMphandle();
      return;
    }
    if (local_200[0] < 0x200a) {
      if (local_200[0] != 0x1408) {
        if (0x1408 < local_200[0]) {
          if (local_200[0] == 0x2005) {
            local_200[0] = 0x2205;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (0x2005 < local_200[0]) {
            if (local_200[0] == 0x2007) {
              local_200[0] = 0x2207;
              local_1fb = *(undefined1 *)puVar7;
              CsrMemDup(local_200,6);
              DM_SendMessageAMphandle();
              return;
            }
            if (local_200[0] < 0x2008) {
              local_200[0] = 0x2206;
              CsrMemDup(local_200,6);
              DM_SendMessageAMphandle();
              return;
            }
            local_200[0] = 0x2208;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0x2001) {
            local_200[0] = 0x2201;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] != 0x2003) {
            if (local_200[0] == 0x1803) {
              local_200[0] = 0x1a03;
              CsrMemDup(local_200,6);
              DM_SendMessageAMphandle();
              return;
            }
            return;
          }
          local_200[0] = 0x2203;
          goto LAB_004ccf2c;
        }
        if (local_200[0] != 0x1403) {
          if (local_200[0] < 0x1404) {
            if (local_200[0] != 0x1009) {
              if (local_200[0] == 0x1401) {
                local_200[0] = 0x1401;
                uVar5 = *(undefined8 *)(param_2 + 8);
                local_1f0 = (undefined1)*(undefined2 *)((long)puVar7 + 2);
                uStack_1ef = (undefined1)((ushort)*(undefined2 *)((long)puVar7 + 2) >> 8);
                uStack_1f8 = (undefined1)uVar5;
                uStack_1f7 = (undefined1)((ulong)uVar5 >> 8);
                uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x10);
                uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x20);
                uStack_1f3 = (undefined1)((ulong)uVar5 >> 0x28);
                uStack_1f2 = (undefined1)((ulong)uVar5 >> 0x30);
                uStack_1f1 = (undefined1)((ulong)uVar5 >> 0x38);
                CsrMemDup(local_200,0x14);
                DM_SendMessageAMphandle();
                return;
              }
              if (local_200[0] != 0x1004) {
                return;
              }
              local_200[0] = 0x1204;
              uVar5 = 0x10;
              uVar4 = *(undefined8 *)((long)puVar7 + 2);
              uStack_1f9 = (undefined1)uVar4;
              uStack_1f8 = (undefined1)((ulong)uVar4 >> 8);
              uStack_1f7 = (undefined1)((ulong)uVar4 >> 0x10);
              uStack_1f6 = (undefined2)((ulong)uVar4 >> 0x18);
              uStack_1f4 = (undefined1)((ulong)uVar4 >> 0x28);
              uStack_1f3 = (undefined1)((ulong)uVar4 >> 0x30);
              uStack_1f2 = (undefined1)((ulong)uVar4 >> 0x38);
              uStack_1fa = *(undefined1 *)((long)puVar7 + 1);
              goto LAB_004ccc18;
            }
            local_200[0] = 0x1209;
            goto LAB_004cd1d8;
          }
          if (local_200[0] == 0x1406) {
            uVar5 = 0x1c;
            uVar4 = *(undefined8 *)(param_2 + 8);
            uVar6 = *(undefined8 *)((long)puVar7 + 3);
            uStack_1ef = (undefined1)uVar6;
            uStack_1ee = (undefined2)((ulong)uVar6 >> 8);
            uStack_1ec = (undefined1)((ulong)uVar6 >> 0x18);
            uStack_1eb = (undefined1)((ulong)uVar6 >> 0x20);
            uStack_1ea = (undefined2)((ulong)uVar6 >> 0x28);
            uStack_1e8 = (undefined1)((ulong)uVar6 >> 0x38);
            uStack_1e7 = (undefined1)*(undefined2 *)((long)puVar7 + 0xb);
            uStack_1e6 = (undefined1)((ushort)*(undefined2 *)((long)puVar7 + 0xb) >> 8);
            goto LAB_004cced8;
          }
          if (0x1406 < local_200[0]) {
            local_200[0] = 0x1407;
            uVar5 = *(undefined8 *)(param_2 + 8);
            uStack_1ec = (undefined1)*(undefined2 *)(puVar7 + 1);
            uStack_1eb = (undefined1)((ushort)*(undefined2 *)(puVar7 + 1) >> 8);
            uVar1 = *(undefined4 *)((long)puVar7 + 4);
            local_1f0 = (undefined1)uVar1;
            uStack_1ef = (undefined1)((uint)uVar1 >> 8);
            uStack_1ee = (undefined2)((uint)uVar1 >> 0x10);
            uStack_1f8 = (undefined1)uVar5;
            uStack_1f7 = (undefined1)((ulong)uVar5 >> 8);
            uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x10);
            uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x20);
            uStack_1f3 = (undefined1)((ulong)uVar5 >> 0x28);
            uStack_1f2 = (undefined1)((ulong)uVar5 >> 0x30);
            uStack_1f1 = (undefined1)((ulong)uVar5 >> 0x38);
            CsrMemDup(local_200,0x18);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] != 0x1405) {
            return;
          }
          goto LAB_004ccd4c;
        }
      }
LAB_004ccec8:
      uVar5 = 0x14;
      uVar4 = *(undefined8 *)(param_2 + 8);
LAB_004cced8:
      local_1f0 = *(undefined1 *)((long)puVar7 + 2);
      uStack_1f8 = (undefined1)uVar4;
      uStack_1f7 = (undefined1)((ulong)uVar4 >> 8);
      uStack_1f6 = (undefined2)((ulong)uVar4 >> 0x10);
      uStack_1f4 = (undefined1)((ulong)uVar4 >> 0x20);
      uStack_1f3 = (undefined1)((ulong)uVar4 >> 0x28);
      uStack_1f2 = (undefined1)((ulong)uVar4 >> 0x30);
      uStack_1f1 = (undefined1)((ulong)uVar4 >> 0x38);
      CsrMemDup(local_200,uVar5);
      DM_SendMessageAMphandle();
      return;
    }
    if (local_200[0] == 0x2012) {
      local_200[0] = 0x2212;
      CsrMemDup(local_200,6);
      DM_SendMessageAMphandle();
      return;
    }
    if (0x2012 < local_200[0]) {
      if (local_200[0] == 0x2018) {
        local_200[0] = 0x2218;
      }
      else {
        if (local_200[0] < 0x2019) {
          if (local_200[0] == 0x2015) {
            uStack_1ec = (undefined1)*(undefined4 *)((long)puVar7 + 2);
            uVar1 = *(undefined4 *)((long)puVar7 + 3);
            uStack_1eb = (undefined1)uVar1;
            uStack_1ea = (undefined2)((uint)uVar1 >> 8);
            uStack_1e8 = (undefined1)((uint)uVar1 >> 0x18);
            tbdaddr_copy(&uStack_1f8,param_2 + 8);
            CsrMemDup(local_200,0x1c);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0x2017) {
            local_200[0] = 0x2217;
            uVar5 = *puVar7;
            uVar4 = puVar7[1];
            local_1fb = (undefined1)uVar5;
            uStack_1fa = (undefined1)((ulong)uVar5 >> 8);
            uStack_1f9 = (undefined1)((ulong)uVar5 >> 0x10);
            uStack_1f8 = (undefined1)((ulong)uVar5 >> 0x18);
            uStack_1f7 = (undefined1)((ulong)uVar5 >> 0x20);
            uStack_1f6 = (undefined2)((ulong)uVar5 >> 0x28);
            uStack_1f4 = (undefined1)((ulong)uVar5 >> 0x38);
            uStack_1f3 = (undefined1)uVar4;
            uStack_1f2 = (undefined1)((ulong)uVar4 >> 8);
            uStack_1f1 = (undefined1)((ulong)uVar4 >> 0x10);
            local_1f0 = (undefined1)((ulong)uVar4 >> 0x18);
            uStack_1ef = (undefined1)((ulong)uVar4 >> 0x20);
            uStack_1ee = (undefined2)((ulong)uVar4 >> 0x28);
            uStack_1ec = (undefined1)((ulong)uVar4 >> 0x38);
            CsrMemDup(local_200,0x16);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] == 0x2014) {
            local_200[0] = 0x2214;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          return;
        }
        if (local_200[0] == 0x201d) {
          local_200[0] = 0x221d;
          CsrMemDup(local_200,6);
          DM_SendMessageAMphandle();
          return;
        }
        if (0x201d < local_200[0]) {
          if (local_200[0] == 0x201e) {
            local_200[0] = 0x221e;
            CsrMemDup(local_200,6);
            DM_SendMessageAMphandle();
            return;
          }
          if (local_200[0] != 0x201f) {
            return;
          }
          local_200[0] = 0x221f;
          goto LAB_004ccaa0;
        }
        if (local_200[0] != 0x201c) {
          return;
        }
        local_200[0] = 0x221c;
      }
      goto LAB_004ccf2c;
    }
    if (local_200[0] == 0x200e) {
      local_200[0] = 0x220e;
      CsrMemDup(local_200,6);
      DM_SendMessageAMphandle();
      return;
    }
    if (local_200[0] < 0x200f) {
      if (local_200[0] == 0x200b) {
        local_200[0] = 0x220b;
        CsrMemDup(local_200,6);
        DM_SendMessageAMphandle();
        return;
      }
      if (local_200[0] < 0x200b) {
        local_200[0] = 0x220a;
        CsrMemDup(local_200,6);
        DM_SendMessageAMphandle();
        return;
      }
      if (local_200[0] == 0x200c) {
        local_200[0] = 0x220c;
        CsrMemDup(local_200,6);
        DM_SendMessageAMphandle();
        return;
      }
      return;
    }
    if (local_200[0] == 0x2010) {
      local_200[0] = 0x2210;
      CsrMemDup(local_200,6);
      DM_SendMessageAMphandle();
      return;
    }
    if (0x2010 < local_200[0]) {
      local_200[0] = 0x2211;
      CsrMemDup(local_200,6);
      DM_SendMessageAMphandle();
      return;
    }
    local_200[0] = 0x220f;
  }
  uVar5 = 6;
LAB_004ccc18:
  local_1fb = *(undefined1 *)puVar7;
  CsrMemDup(local_200,uVar5);
  DM_SendMessageAMphandle();
  return;
}

