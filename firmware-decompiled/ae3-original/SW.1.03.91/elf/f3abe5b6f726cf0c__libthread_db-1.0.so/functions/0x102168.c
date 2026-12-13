// 功能：功能未能确认；可见对 ps_pdread 的调用。
// rea decompile_all
// name: FUN_00102168
// address: 0x102168
// body: available
// range: 0x102168-0x1023ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102168(long param_1,code *param_2,undefined8 param_3,int param_4,int param_5,
                  long param_6,char param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_130 [128];
  long local_30;
  long local_28;
  long local_20;
  int local_18 [2];
  long local_10;
  long lStack_8;
  
  if (param_4 != 0) {
    return 0;
  }
  uVar4 = FUN_00104c78(param_1,param_1 + 0xb0,0xe,0,param_6,&local_30);
  if ((int)uVar4 == 0) {
    if (local_30 == 0 && param_7 != '\0') {
      lStack_8 = 0;
      local_10 = param_1;
      iVar2 = (*param_2)(&local_10,param_3);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = 0xf;
      }
      uVar4 = (ulong)uVar3;
    }
    else {
      local_28 = 0;
      uVar4 = FUN_00104b58(param_1,param_1 + 0x1c,1,0);
      if ((int)uVar4 == 0) {
        uVar3 = *(uint *)(param_1 + 0x18);
        if (uVar3 == 0) {
          uVar4 = FUN_00104ac0(param_1,param_1 + 0x18,0);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar3 = *(uint *)(param_1 + 0x18);
        }
        uVar4 = (ulong)uVar3;
        lVar1 = -(uVar4 + 0x1e & 0x1fffffff0);
        if (param_6 == local_30) {
          return 0;
        }
        lVar5 = local_30 - local_28;
        if (local_30 == 0 || lVar5 == 0) {
LAB_00102320:
          uVar4 = 0xf;
        }
        else {
          while (iVar2 = ps_pdread(*(undefined8 *)(param_1 + 0x10),lVar5,auStack_130 + lVar1 + 0x80,
                                   uVar4), iVar2 == 0) {
            uVar4 = FUN_00104ec0(param_1,param_1 + 0x58,6,0,auStack_130 + lVar1 + 0x80,&local_20);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar4 = FUN_00104ec0(param_1,param_1 + 100,7,0,auStack_130 + lVar1 + 0x80,local_18);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            iVar2 = local_18[0];
            if (local_20 == 0) {
              iVar2 = 0;
            }
            if ((param_5 <= iVar2) &&
               (local_10 = param_1, lStack_8 = lVar5, iVar2 = (*param_2)(&local_10,param_3),
               iVar2 != 0)) goto LAB_00102320;
            uVar4 = FUN_00104ec0(param_1,param_1 + 0xb0,0xe,0,auStack_130 + local_28 + lVar1 + 0x80,
                                 &local_30);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            if (param_6 == local_30) {
              return 0;
            }
            lVar5 = local_30 - local_28;
            if (lVar5 == 0 || local_30 == 0) goto LAB_00102320;
            uVar4 = (ulong)*(uint *)(param_1 + 0x18);
          }
          uVar4 = 1;
        }
      }
    }
  }
  return uVar4;
}

