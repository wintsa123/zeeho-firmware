// 功能：功能未能确认；检查 uVar5 与掩码 0xc00022 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00466418
// address: 0x466418
// body: available
// range: 0x466418-0x46660b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466418(long param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
    if (*param_2 < 0x19) {
      (**(code **)(param_1 + 0x98))
                (param_1,"TSP_%s",(&PTR_s_ANY_00498338_5_004a8808)[(int)(uint)*param_2]);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,"(tsp_type %#x)");
    }
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 1 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      (**(code **)(param_1 + 0x98))(param_1," vers %u",param_2[1]);
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
        (**(code **)(param_1 + 0x98))(param_1," seq %u",*(undefined2 *)(param_2 + 2));
        if (*param_2 < 0x19) {
          uVar5 = 1L << ((ulong)*param_2 & 0x3f);
          uVar4 = *(ulong *)(param_1 + 0x80);
          if ((uVar5 & 0xc00022) == 0) {
            if (((uint)uVar5 >> 0x18 & 1) != 0) {
              if ((uVar4 == 0) || ((byte *)(uVar4 - 1) < param_2 + 4)) goto LAB_00466438;
              (**(code **)(param_1 + 0x98))(param_1," hopcnt %u",(long)(char)param_2[4]);
            }
          }
          else {
            if ((uVar4 < 8) || ((byte *)(uVar4 - 8) < param_2 + 4)) goto LAB_00466438;
            uVar1 = *(uint *)(param_2 + 4);
            uVar2 = *(uint *)(param_2 + 8);
            (**(code **)(param_1 + 0x98))(param_1," time ");
            uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%ld.%06ld",uVar1 >> 0x10 | uVar1 << 0x10,
                       uVar2 >> 0x10 | uVar2 << 0x10);
          }
        }
        if ((0xff < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 0xc <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x100))) {
          (**(code **)(param_1 + 0x98))(param_1," name ");
          iVar3 = FUN_0046bfb0(param_1,param_2 + 0xc,param_2 + 0x10c);
          if (iVar3 == 0) {
            return;
          }
        }
      }
    }
  }
LAB_00466438:
                    /* WARNING: Could not recover jumptable at 0x0046645c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,&UNK_004a87f8);
  return;
}

