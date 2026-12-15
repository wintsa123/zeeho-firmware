// 功能：功能未能确认；可见对 asn1_get_length_der、asn1_get_tag_der 的调用。
// rea decompile_all
// name: FUN_00105e90
// address: 0x105e90
// body: available
// range: 0x105e90-0x10618f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00105e90(uint param_1,char *param_2,int param_3,undefined8 *param_4,undefined4 *param_5,
                  int *param_6,uint param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  byte local_35;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  void *local_20;
  ulong local_18;
  void *local_10;
  undefined8 local_8;
  
  local_2c = 0;
  local_20 = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = 0;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  if ((((param_2 == (char *)0x0 || param_3 == 0) || (param_1 == 0)) || (DAT_0011e180 < param_1)) ||
     (lVar7 = (ulong)param_1 * 0x10, *(long *)(&DAT_0011da18 + lVar7) == 0)) {
    return 7;
  }
  uVar1 = *(uint *)(&DAT_0011da14 + lVar7);
  local_35 = (byte)uVar1;
  if ((uVar1 & 0xff) != 0) {
    return 7;
  }
  if ((param_7 & 1) == 0) {
    pcVar6 = param_2;
    iVar4 = param_3;
LAB_00105f98:
    if ((((param_7 >> 1 & 1) == 0) && (local_35 != 0x20)) ||
       ((8 < param_1 - 0x1b && param_1 != 7 || ((param_7 >> 4 & 1) != 0)))) {
      if (uVar1 == local_35) {
        if (param_6 != (int *)0x0) {
          lVar7 = asn1_get_length_der(pcVar6,iVar4,&local_30);
          if (lVar7 < 0) goto LAB_00106048;
          *param_6 = *param_6 + local_30 + (int)lVar7;
        }
        iVar4 = FUN_00105d54(param_1,param_2,param_3,&local_8,&local_28,param_7);
        uVar5 = (ulong)iVar4;
        if (uVar5 == 0) {
          iVar4 = FUN_00105a24(&local_20,&local_2c,local_8,local_28);
          uVar5 = (ulong)iVar4;
          if (uVar5 == 0) {
LAB_001060f0:
            *param_4 = local_20;
            *param_5 = local_2c;
            return 0;
          }
        }
        goto LAB_001060b8;
      }
    }
    else {
      local_30 = 1;
      iVar4 = iVar4 + -1;
      if ((-1 < iVar4) && (*pcVar6 == -0x80)) {
        pcVar6 = pcVar6 + 1;
        if (param_6 != (int *)0x0) {
          *param_6 = *param_6 + 1;
        }
        do {
          if ((param_7 >> 2 & 1) == 0) {
            uVar2 = 5;
            if ((param_7 & 8) != 0) {
              uVar2 = 0x11;
            }
          }
          else {
            uVar2 = 9;
          }
          iVar3 = FUN_00105e90(param_1,pcVar6,iVar4,&local_10,&local_28,&local_24,uVar2);
          uVar5 = (ulong)iVar3;
          if (uVar5 != 0) goto LAB_001060b8;
          iVar4 = iVar4 - local_24;
          pcVar6 = pcVar6 + local_24;
          if (iVar4 < 0) break;
          if (param_6 != (int *)0x0) {
            *param_6 = *param_6 + local_24;
          }
          if (iVar4 < 2) break;
          if (local_28 != 0) {
            iVar3 = FUN_00105a24(&local_20,&local_2c,local_10);
            uVar5 = (ulong)iVar3;
            if (uVar5 != 0) goto LAB_001060b8;
          }
          free(local_10);
          local_10 = (void *)0x0;
          if ((*pcVar6 == '\0') && (pcVar6[1] == '\0')) {
            if (param_6 != (int *)0x0) {
              *param_6 = *param_6 + 2;
            }
            goto LAB_001060f0;
          }
        } while (iVar4 != 2);
      }
    }
  }
  else {
    uVar5 = asn1_get_tag_der(param_2,param_3,&local_35,&local_34,&local_18);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*(uint *)(&DAT_0011da10 + lVar7) != local_18) {
      return 4;
    }
    iVar4 = param_3 - local_34;
    if (-1 < iVar4) {
      pcVar6 = param_2 + local_34;
      if (param_6 != (int *)0x0) {
        *param_6 = *param_6 + local_34;
      }
      goto LAB_00105f98;
    }
  }
LAB_00106048:
  uVar5 = 4;
LAB_001060b8:
  free(local_10);
  free(local_20);
  return uVar5 & 0xffffffff;
}

