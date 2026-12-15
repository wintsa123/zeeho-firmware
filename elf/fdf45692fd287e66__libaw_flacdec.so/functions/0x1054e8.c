// 功能：功能未能确认；可见对 AudioFLAC_bitreader_read_raw_uint32、AudioFLAC_bitreader_read_raw_int32 的调用。
// rea decompile_all
// name: FUN_001054e8
// address: 0x1054e8
// body: available
// range: 0x1054e8-0x10558b inclusive
// range: 0x105590-0x105633 inclusive
// range: 0x105638-0x105703 inclusive
// range: 0x105708-0x105753 inclusive
// range: 0x105758-0x10576b inclusive
// range: 0x105770-0x10579b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001054e8(undefined8 *param_1,uint param_2,uint param_3,long *param_4,long param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint local_24;
  uint local_18;
  undefined4 local_14;
  uint local_8;
  undefined4 local_4;
  
  lVar4 = param_1[1];
  if (param_3 == 0) {
    uVar6 = *(uint *)(lVar4 + 0x558) - param_2;
  }
  else {
    uVar6 = *(uint *)(lVar4 + 0x558) >> (ulong)(param_3 & 0x1f);
  }
  if (param_6 == 0) {
    local_14 = 4;
    local_18 = 0xf;
  }
  else {
    local_14 = 5;
    local_18 = 0x1f;
  }
  if (param_3 == 0) {
    if (param_2 <= *(uint *)(lVar4 + 0x558)) {
      iVar2 = AudioFLAC_format_entropy_coding_method_partitioned_rice_contents_ensure_size
                        (param_4,6);
      if (iVar2 == 0) {
LAB_00105770:
        *(undefined4 *)*param_1 = 8;
        return 0;
      }
      local_24 = 1;
LAB_00105608:
      lVar4 = 0;
      uVar7 = 0;
      do {
        iVar2 = AudioFLAC_bitreader_read_raw_uint32
                          (*(undefined8 *)(param_1[1] + 0x78),&local_8,local_14);
        if (iVar2 == 0) {
          return 0;
        }
        *(uint *)(*param_4 + lVar4 * 4) = local_8;
        iVar2 = (int)uVar7;
        if (local_8 < local_18) {
          uVar5 = uVar6 - param_2;
          if (param_3 == 0 || (int)lVar4 != 0) {
            uVar5 = uVar6;
          }
          *(undefined4 *)(param_4[1] + lVar4 * 4) = 0;
          iVar3 = (**(code **)(param_1[1] + 0x60))
                            (*(undefined8 *)(param_1[1] + 0x78),param_5 + uVar7 * 4,uVar5,local_8);
          if (iVar3 == 0) {
            return 0;
          }
          uVar7 = (ulong)(iVar2 + uVar5);
        }
        else {
          iVar3 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_8,5)
          ;
          if (iVar3 == 0) {
            return 0;
          }
          *(uint *)(param_4[1] + lVar4 * 4) = local_8;
          uVar5 = param_2;
          if (param_3 == 0 || (int)lVar4 != 0) {
            uVar5 = 0;
          }
          if (uVar5 < uVar6) {
            do {
              iVar3 = AudioFLAC_bitreader_read_raw_int32
                                (*(undefined8 *)(param_1[1] + 0x78),&local_4,local_8);
              if (iVar3 == 0) {
                return 0;
              }
              *(undefined4 *)(param_5 + uVar7 * 4) = local_4;
              uVar1 = (int)uVar7 + 1;
              uVar7 = (ulong)uVar1;
            } while ((uVar6 + iVar2) - uVar5 != uVar1);
          }
        }
        lVar4 = lVar4 + 1;
        if (local_24 <= (uint)lVar4) {
          return 1;
        }
      } while( true );
    }
  }
  else if (param_2 <= uVar6) {
    uVar5 = param_3;
    if (param_3 < 6) {
      uVar5 = 6;
    }
    iVar2 = AudioFLAC_format_entropy_coding_method_partitioned_rice_contents_ensure_size
                      (param_4,uVar5);
    if (iVar2 == 0) goto LAB_00105770;
    local_24 = 1 << (ulong)(param_3 & 0x1f);
    if (local_24 == 0) {
      return 1;
    }
    goto LAB_00105608;
  }
  if (*(int *)(lVar4 + 0x100c) == 0) {
    (**(code **)(lVar4 + 0x38))(param_1,0,*(undefined8 *)(lVar4 + 0x68));
  }
  *(undefined4 *)*param_1 = 2;
  return 1;
}

