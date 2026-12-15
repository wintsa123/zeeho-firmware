// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004370f8
// address: 0x4370f8
// body: available
// range: 0x4370f8-0x437543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004370f8(long param_1,undefined8 param_2,void *param_3,uint param_4,ulong param_5)

{
  ulong uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  code *pcVar8;
  undefined1 uStack_8;
  undefined1 local_7;
  byte local_4;
  byte local_3;
  ushort local_2;
  
  if ((*(ulong *)(param_1 + 0x80) < 8) || ((void *)(*(ulong *)(param_1 + 0x80) - 8) < param_3)) {
LAB_004374b0:
    (**(code **)(param_1 + 0x98))(param_1," [|%s]","n");
    lVar6 = 0;
  }
  else {
    memcpy(&uStack_8,param_3,8);
    FUN_00436a90(param_1,"n",local_7);
    pcVar8 = *(code **)(param_1 + 0x98);
    if ((4 < local_4) ||
       (lVar6 = *(long *)(&DAT_00484aa0 + (long)(int)(uint)local_4 * 8), lVar6 == 0)) {
      lVar6 = FUN_00436b24();
    }
    (*pcVar8)(param_1," prot_id=%s",lVar6);
    uVar2 = local_2 >> 8 | local_2 << 8;
    if (uVar2 == 0x25) {
      pcVar7 = "failed:cp_required";
      goto LAB_00437338;
    }
    if (uVar2 < 0x26) {
      if (uVar2 == 0xb) {
        pcVar7 = "invalid_spi";
      }
      else if (uVar2 < 0xc) {
        if (uVar2 == 5) {
          pcVar7 = "invalid_major_version";
          goto LAB_00437338;
        }
        if (uVar2 < 6) {
          if (uVar2 == 1) {
            pcVar7 = "unsupported_critical_payload";
            goto LAB_00437338;
          }
          if (uVar2 == 4) {
            pcVar7 = "invalid_ike_spi";
          }
          else {
LAB_004371d8:
            if (uVar2 < 0x2000) {
              pcVar7 = "error";
            }
            else if (uVar2 < 0x4000) {
              pcVar7 = "private-error";
            }
            else if (uVar2 < 0xa000) {
              pcVar7 = "status";
            }
            else {
              pcVar7 = "private-status";
            }
          }
        }
        else if (uVar2 == 7) {
          pcVar7 = "invalid_syntax";
        }
        else {
          if (uVar2 != 9) goto LAB_004371d8;
          pcVar7 = "invalid_message_id";
        }
      }
      else if (uVar2 == 0x18) {
        pcVar7 = "authentication_failed";
      }
      else {
        if (0x18 < uVar2) {
          if (uVar2 == 0x23) {
            pcVar7 = "no_additional_sas";
          }
          else {
            if (uVar2 < 0x24) {
              if (uVar2 != 0x22) goto LAB_004371d8;
              pcVar7 = "single_pair_required";
              goto LAB_00437328;
            }
            pcVar7 = "internal_address_failure";
          }
          goto LAB_00437338;
        }
        if (uVar2 == 0xe) {
          pcVar7 = "no_protocol_chosen";
        }
        else {
          if (uVar2 != 0x11) goto LAB_004371d8;
          pcVar7 = "invalid_ke_payload";
        }
      }
LAB_00437328:
      bVar4 = false;
LAB_00437424:
      bVar3 = true;
    }
    else {
      if (uVar2 == 0x4005) {
        pcVar7 = "nat_detection_destination_ip";
        goto LAB_00437328;
      }
      if (0x4005 < uVar2) {
        if (uVar2 == 0x4008) {
          pcVar7 = "http_cert_lookup_supported";
          goto LAB_00437338;
        }
        if (0x4008 < uVar2) {
          if (uVar2 == 0x400a) {
            pcVar7 = "tfc_padding_not_supported";
          }
          else {
            if (uVar2 < 0x400a) {
              pcVar7 = "rekey_sa";
              goto LAB_00437328;
            }
            if (uVar2 != 0x400b) goto LAB_004371d8;
            pcVar7 = "non_first_fragment_also";
          }
          goto LAB_00437338;
        }
        if (uVar2 != 0x4006) {
          if (uVar2 != 0x4007) goto LAB_004371d8;
          pcVar7 = "use_transport_mode";
          goto LAB_00437338;
        }
        pcVar7 = "cookie";
        bVar4 = true;
        goto LAB_00437424;
      }
      if (uVar2 == 0x4001) {
        pcVar7 = "set_window_size";
      }
      else if (uVar2 < 0x4002) {
        if (uVar2 == 0x27) {
          pcVar7 = "invalid_selectors";
        }
        else {
          if (uVar2 != 0x4000) goto LAB_004371d8;
          pcVar7 = "initial_contact";
        }
      }
      else if (uVar2 == 0x4003) {
        pcVar7 = "ipcomp_supported";
      }
      else {
        if (0x4003 < uVar2) {
          pcVar7 = "nat_detection_source_ip";
          goto LAB_00437328;
        }
        pcVar7 = "additional_ts_possible";
      }
LAB_00437338:
      bVar4 = false;
      bVar3 = false;
    }
    (**(code **)(param_1 + 0x98))(param_1," type=%u(%s)",uVar2,pcVar7);
    if ((bVar3) && (local_3 != 0)) {
      (**(code **)(param_1 + 0x98))(param_1," spi=");
      iVar5 = FUN_004365f0(param_1,(long)param_3 + 8,local_3);
      if (iVar5 == 0) goto LAB_004374b0;
    }
    uVar1 = (long)param_3 + (ulong)local_3 + 8;
    if (uVar1 < param_5) {
      if (*(int *)(param_1 + 0x28) < 4) {
        if (bVar4) {
          if ((long)(param_5 - uVar1) < 0x1e) goto LAB_004374ec;
          iVar5 = FUN_00436628(param_1,uVar1,param_5);
          if (iVar5 == 0) goto LAB_004374b0;
        }
      }
      else {
LAB_004374ec:
        (**(code **)(param_1 + 0x98))(param_1," data=(");
        iVar5 = FUN_004365f0(param_1,uVar1,param_5 - uVar1);
        if (iVar5 == 0) goto LAB_004374b0;
        (**(code **)(param_1 + 0x98))(param_1,")");
      }
    }
    lVar6 = (long)param_3 + (ulong)param_4;
  }
  return lVar6;
}

