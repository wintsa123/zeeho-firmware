// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_004660c0
// address: 0x4660c0
// body: available
// range: 0x4660c0-0x466417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004660c0(long param_1,undefined1 *param_2,uint param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  (**(code **)(param_1 + 0x98))(param_1," %d");
  if (((1 < param_3) && (1 < *(ulong *)(param_1 + 0x80))) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
    uVar1 = CONCAT11(*param_2,param_2[1]);
    pcVar5 = (char *)FUN_0046c6ac(&DAT_004a8670,"tftp-#%d",uVar1);
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,pcVar5);
    if (*pcVar5 == 't') {
      return;
    }
    pcVar5 = param_2 + 2;
    uVar3 = param_3 - 2;
    switch(uVar1) {
    case 1:
    case 2:
      if (uVar3 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        uVar2 = FUN_0046c074(param_1,pcVar5,uVar3,*(undefined8 *)(param_1 + 0x80));
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        if (uVar2 != 0) {
          pcVar5 = pcVar5 + uVar2;
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          iVar4 = uVar3 - uVar2;
          if (iVar4 != 0) {
            do {
              (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004809a6);
              do {
                uVar3 = FUN_0046c074(param_1,pcVar5,iVar4,*(undefined8 *)(param_1 + 0x80));
                if (uVar3 == 0) goto LAB_004663d0;
                pcVar5 = pcVar5 + uVar3;
                iVar4 = iVar4 - uVar3;
                if (iVar4 == 0) {
                  return;
                }
                if ((*(long *)(param_1 + 0x80) == 0) ||
                   ((char *)(*(long *)(param_1 + 0x80) + -1) < pcVar5)) goto LAB_004663d0;
              } while (*pcVar5 == '\0');
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            } while( true );
          }
        }
      }
      break;
    case 3:
    case 4:
      if (((1 < uVar3) && (1 < *(ulong *)(param_1 + 0x80))) &&
         (pcVar5 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
        pcVar5 = " block %d";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar1 = CONCAT11(param_2[2],param_2[3]);
        goto LAB_0046630c;
      }
      break;
    case 5:
      if (((1 < uVar3) && (1 < *(ulong *)(param_1 + 0x80))) &&
         (pcVar5 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar6 = FUN_0046c6ac(&DAT_004a86e0,"tftp-err-#%d \"",CONCAT11(param_2[2],param_2[3]));
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00475c00,uVar6);
        if (param_3 - 4 != 0) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
          iVar4 = FUN_0046c074(param_1,param_2 + 4,param_3 - 4,*(undefined8 *)(param_1 + 0x80));
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          if (iVar4 != 0) {
            return;
          }
        }
      }
      break;
    case 6:
      while( true ) {
        if (uVar3 == 0) {
          return;
        }
        if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < pcVar5))
        break;
        if (*pcVar5 != '\0') {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        }
        uVar2 = FUN_0046c074(param_1,pcVar5,uVar3,*(undefined8 *)(param_1 + 0x80));
        if (uVar2 == 0) break;
        pcVar5 = pcVar5 + uVar2;
        uVar3 = uVar3 - uVar2;
      }
      break;
    default:
      pcVar5 = "(unknown #%d)";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0046630c:
                    /* WARNING: Could not recover jumptable at 0x00466328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar5,uVar1);
      return;
    }
  }
LAB_004663d0:
                    /* WARNING: Could not recover jumptable at 0x00466400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_004a8770);
  return;
}

