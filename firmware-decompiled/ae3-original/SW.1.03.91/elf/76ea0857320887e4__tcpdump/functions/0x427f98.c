// 功能：功能未能确认；根据 (int)sVar2 分派处理分支。
// rea decompile_all
// name: FUN_00427f98
// address: 0x427f98
// body: available
// range: 0x427f98-0x4281af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427f98(long param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  ulong uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_3 == 0) || (*(long *)(param_1 + 0x80) == 0)) ||
     ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < param_2)) {
LAB_0042819c:
    pcVar4 = " [|dtp]";
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_00428174:
                    /* WARNING: Could not recover jumptable at 0x00428198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,pcVar4);
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1,"DTPv%u, length %u",*param_2,param_3);
  if (0 < *(int *)(param_1 + 0x28)) {
    for (puVar5 = param_2 + 1; puVar5 < param_2 + param_3; puVar5 = puVar5 + uVar6) {
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5)) goto LAB_0042819c;
      sVar2 = CONCAT11(*puVar5,puVar5[1]);
      uVar1 = (uint)CONCAT11(puVar5[2],puVar5[3]);
      uVar6 = (ulong)uVar1;
      if (sVar2 == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar3 = FUN_0046c6ac(&DAT_0047e278,"Unknown",sVar2);
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t%s (0x%04x) TLV, length %u",uVar3,sVar2,uVar6);
      if (uVar1 < 4) goto LAB_00428168;
      if ((*(ulong *)(param_1 + 0x80) < uVar6) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar6) < puVar5)) goto LAB_0042819c;
      if ((int)sVar2 - 1U < 4) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        switch((int)sVar2) {
        case 1:
          (*UNRECOVERED_JUMPTABLE)(param_1,", ");
          FUN_0046c214(param_1,puVar5 + 4,uVar1 - 4,param_2 + param_3);
          break;
        default:
          if (uVar1 == 4) {
LAB_00428168:
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            pcVar4 = " (invalid)";
            goto LAB_00428174;
          }
          (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_0047e2ff,puVar5[4]);
          break;
        case 4:
          if (uVar1 < 10) goto LAB_00428168;
          uVar3 = FUN_004101c0(param_1,puVar5 + 4);
          (*UNRECOVERED_JUMPTABLE)(param_1,", %s",uVar3);
        }
      }
    }
  }
  return;
}

