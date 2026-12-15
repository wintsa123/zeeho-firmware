// 功能：处理 hci_cc_bluestack。
// rea decompile_all
// name: handle_hci_cc_bluestack
// address: 0x4ca990
// body: available
// range: 0x4ca990-0x4cb20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4cab58 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_hci_cc_bluestack(long param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  uint param5;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  uVar4 = *(ushort *)(param_1 + 4);
  puVar9 = *(undefined2 **)(param_1 + 8);
  bVar2 = *(byte *)(param_1 + 6);
  bVar3 = *(byte *)(param_2 + 2);
  param5 = (uint)bVar2;
  if (uVar4 == 0xc7a) {
    dm_sm_hci_write_secure_connections_host_support_cc(bVar2);
    return;
  }
  uVar7 = (uint)uVar4;
  if (uVar4 < 0xc7b) {
    if (uVar7 == 0xc03) {
      return;
    }
    if (uVar7 < 0xc04) {
      if (uVar7 < 0x431) {
        if (0x42a < uVar7) {
          return;
        }
        if (uVar7 == 0x408) {
          return;
        }
        if ((0x407 < uVar7) && (uVar7 - 0x40b < 4)) {
          return;
        }
        goto LAB_004cab3c;
      }
      if (uVar7 == 0x80d) {
        return;
      }
      if (uVar7 < 0x80e) {
        uVar8 = uVar7 - 0x433;
        goto joined_r0x004cb1f4;
      }
      if (uVar7 != 0xc01) goto LAB_004cab3c;
      if (0xfff < LYMCB) {
        return;
      }
    }
    else {
      if (uVar7 == 0xc33) {
        if (param5 == 0) {
          return;
        }
        uVar10 = 0x1e9;
        goto LAB_004cae28;
      }
      if (uVar7 < 0xc34) {
        if (uVar7 == 0xc1a) {
          return;
        }
        if (uVar7 < 0xc1b) {
          if (uVar7 == 0xc12) {
            return;
          }
        }
        else {
          if (uVar7 == 0xc20) {
            if ((bVar3 >> 2 & 1) != 0) {
              dm_sm_hci_auth_enable(bVar2);
            }
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
              pcVar1 = local_240 + 0x40;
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,
                      "[%s]: [I][%s] : %s HCI_WRITE_AUTH_ENABLE sender:0x%x,status:%d,auth_enable:%d%s"
                      ,local_240,"goc Stack","handle_hci_cc_bluestack",(uint)bVar3,param5,
                      (uint)*(byte *)(param_2 + 4),"\n");
              snprintf(pcVar1,0x200,
                       "[%s]: [I][%s] : %s HCI_WRITE_AUTH_ENABLE sender:0x%x,status:%d,auth_enable:%d"
                       ,local_240,"goc Stack","handle_hci_cc_bluestack",(uint)bVar3,(uint)bVar2,
                       (uint)*(byte *)(param_2 + 4));
              printf_file_limit_size(pcVar1);
            }
            if ((bVar3 >> 1 & 1) == 0) {
              return;
            }
            dm_acl_hci_auth_enable_cc(bVar2,*(undefined1 *)(param_2 + 4));
            return;
          }
          if (uVar7 == 0xc22) {
            dm_sm_hci_write_enc_mode_complete(bVar2);
            return;
          }
        }
        goto LAB_004cab3c;
      }
      if (uVar7 == 0xc56) {
        dm_sm_hci_write_simple_pairing_mode_cc(bVar2);
        return;
      }
      if (uVar7 < 0xc57) {
        if (uVar7 == 0xc35) {
          CsrGeneralWarningWithInfo
                    (0,0x306,0,"BLUESTACK_WARNING",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
                     ,0x1f2);
          return;
        }
        if (uVar4 == 0xc53) {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            pcVar1 = local_240 + 0x40;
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
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_288.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_288.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : HCI_REFRESH_ENCRYPTION_KEY handle:0x%04X,status:0x%x%s"
                    ,local_240,"goc Stack",(uint)*(ushort *)(param_2 + 4),param5,"\n");
            snprintf(pcVar1,0x200,
                     "[%s]: [I][%s] : HCI_REFRESH_ENCRYPTION_KEY handle:0x%04X,status:0x%x",
                     local_240,"goc Stack",(uint)*(ushort *)(param_2 + 4),param5);
            printf_file_limit_size(pcVar1);
          }
          dm_unhandled_command(param_2,bVar2);
          dm_sm_hci_enc_complete(*(undefined2 *)(param_2 + 4),bVar2,1);
          return;
        }
        goto LAB_004cab3c;
      }
      if (uVar7 == 0xc63) {
        if ((_DAT_007364ba >> 2 & 1) != 0) {
          return;
        }
      }
      else if (uVar7 != 0xc6d) goto LAB_004cab3c;
    }
    LYM_Set_BT_Version_CFM(bVar2);
  }
  else {
    uVar8 = (uint)uVar4;
    if (uVar8 == 0x2002) {
      LYM_ULP_Buffer_Size_Ind(*puVar9,*(undefined1 *)(puVar9 + 1));
      return;
    }
    if (0x2002 < uVar4) {
      if (uVar8 == 0x200e) {
        return;
      }
      if (uVar8 < 0x200f) {
        if (uVar7 == 0x2006) {
          cVar5 = ap_is_log_enable();
          if (cVar5 == '\0') {
            return;
          }
          iVar6 = get_log_level();
          if (iVar6 < 2) {
            return;
          }
          pcVar1 = local_240 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : not dm_acl_ulp_set_advert_param_cc%s",local_240,
                  "goc Stack","\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : not dm_acl_ulp_set_advert_param_cc",local_240,
                   "goc Stack");
          printf_file_limit_size(pcVar1);
          return;
        }
        if (uVar7 < 0x2007) {
          if (uVar4 == 0x2003) {
            if (puVar9 == (undefined2 *)0x0) {
              return;
            }
            if (param5 == 0) {
              LYM_ULP_Store_Local_Supported_Features(puVar9);
              return;
            }
            return;
          }
        }
        else {
          if (uVar4 == 0x200a) {
            dm_acl_ulp_set_enable_advertise_cc(param_1,bVar3);
            return;
          }
          if (uVar7 == 0x200c) {
            return;
          }
        }
        goto LAB_004cab3c;
      }
      if (uVar8 < 0x201c) {
        if (0x2019 < uVar8) {
          return;
        }
        if (uVar8 == 0x2017) {
          sm_aes_handle_encrypt_result(bVar2,puVar9);
          return;
        }
        goto LAB_004cab3c;
      }
      uVar8 = uVar8 - 0x2020;
joined_r0x004cb1f4:
      if (uVar8 < 2) {
        return;
      }
LAB_004cab3c:
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
        pcVar1 = local_240 + 0x40;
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
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : unkown opcode:%04x%s",local_240,"goc Stack",
                (uint)*(ushort *)(param_1 + 4),"\n");
        snprintf(pcVar1,0x200,"[%s]: [E][%s] : unkown opcode:%04x",local_240,"goc Stack",
                 (uint)*(ushort *)(param_1 + 4));
        printf_file_limit_size(pcVar1);
      }
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0,"BLUESTACK_PANIC");
    }
    if (uVar7 != 0x1005) {
      if (uVar7 < 0x1006) {
        if (uVar7 == 0x1001) {
          LYM_Set_Local_Version_Supported(puVar9);
          return;
        }
        if (uVar7 < 0x1002) {
          if (uVar7 == 0xc7c) {
            dm_sm_write_authenticated_payload_timeout_cc(param_2 + 8,bVar2);
            return;
          }
        }
        else {
          if (uVar7 == 0x1003) {
            LYM_Store_Local_Supported_Features(puVar9);
            return;
          }
          if (uVar7 == 0x1004) {
            LYM_Store_Local_Extended_Features(puVar9);
            return;
          }
        }
      }
      else {
        if (uVar7 == 0x1408) {
          dm_sm_read_encryption_key_size_cc(bVar2,puVar9);
          return;
        }
        if (uVar7 < 0x1409) {
          if (uVar7 == 0x1009) {
            tbdaddr_copy_from_public_bd_addr(local_240 + 0x40,puVar9);
            dm_own_addrt_set(local_240 + 0x40);
            return;
          }
        }
        else {
          if (uVar7 == 0x1804) {
            dm_sm_hci_write_simple_pairing_debug_mode_cc(bVar2);
            return;
          }
          if (uVar7 == 0x2001) {
            return;
          }
        }
      }
      goto LAB_004cab3c;
    }
    if (param5 == 0) {
      LYM_Buffer_Size_Ind(puVar9);
      return;
    }
    uVar10 = 0x276;
LAB_004cae28:
    CsrGeneralWarningWithInfo
              (0,0x302,0,"BLUESTACK_WARNING",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
               ,uVar10);
  }
  return;
}

