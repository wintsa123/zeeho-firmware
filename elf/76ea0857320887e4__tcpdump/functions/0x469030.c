// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00469030
// address: 0x469030
// body: available
// range: 0x469030-0x469387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469030(long param_1,char *param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint *puVar6;
  ulong uVar7;
  char cVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - 8))) &&
     (7 < param_3)) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (*param_2 != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004690b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"VQP version %u packet not supported",*param_2);
      return;
    }
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar4 = FUN_0046c6ac(&DAT_004a9548,"unknown (%u)",param_2[1]);
      uVar5 = FUN_0046c6ac(&DAT_004a9598,"unknown (%u)",param_2[2]);
                    /* WARNING: Could not recover jumptable at 0x0046913c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"VQPv%u %s Message, error-code %s (%u), length %u",1,uVar4,uVar5,param_2[2]
                 ,param_3);
      return;
    }
    cVar8 = param_2[3];
    uVar4 = FUN_0046c6ac(&DAT_004a9548,"unknown (%u)",param_2[1]);
    puVar6 = (uint *)(param_2 + 8);
    uVar5 = FUN_0046c6ac(&DAT_004a9598,"unknown (%u)",param_2[2]);
    uVar2 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"\n\tVQPv%u, %s Message, error-code %s (%u), seq 0x%08x, items %u, length %u"
               ,1,uVar4,uVar5,param_2[2],uVar2 >> 0x10 | uVar2 << 0x10,cVar8,param_3);
    param_3 = param_3 - 8;
    while( true ) {
      if (cVar8 == '\0' || param_3 == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (((*(ulong *)(param_1 + 0x80) < 6) || ((uint *)(*(ulong *)(param_1 + 0x80) - 6) < puVar6))
         || (param_3 < 6)) break;
      uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
      uVar3 = uVar2 >> 0x10 | uVar2 << 0x10;
      uVar1 = (long)puVar6 + 6;
      uVar2 = (uint)CONCAT11((char)puVar6[1],*(undefined1 *)((long)puVar6 + 5));
      uVar7 = (ulong)uVar2;
      uVar4 = FUN_0046c6ac(&DAT_004a95e8,"Unknown",uVar3);
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"\n\t  %s Object (0x%08x), length %u, value: ",uVar4,uVar3,uVar7);
      if (uVar3 == 0 || uVar2 == 0) {
        return;
      }
      if (((*(ulong *)(param_1 + 0x80) < uVar7) || (*(ulong *)(param_1 + 0x80) - uVar7 < uVar1)) ||
         (param_3 - 6 < uVar2)) break;
      switch(uVar3) {
      case 0xc01:
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if (uVar2 != 4) goto LAB_00469358;
        uVar4 = FUN_00410814(param_1,uVar1);
        uVar3 = (*(uint *)((long)puVar6 + 6) & 0xff00ff00) >> 8 |
                (*(uint *)((long)puVar6 + 6) & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s (0x%08x)",uVar4,uVar3 >> 0x10 | uVar3 << 0x10);
        break;
      case 0xc02:
      case 0xc03:
      case 0xc04:
      case 0xc05:
        FUN_0046c9ec(param_1,uVar1,uVar2);
        break;
      case 0xc06:
      case 0xc08:
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if (uVar2 != 6) goto LAB_00469358;
        uVar4 = FUN_004101c0(param_1,uVar1);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,uVar4);
        break;
      default:
        if (*(int *)(param_1 + 0x28) < 2) {
          FUN_0046c5d8(param_1,uVar1,"\n\t    ",uVar2);
        }
      }
      cVar8 = cVar8 + -1;
      puVar6 = (uint *)(uVar1 + uVar7);
      param_3 = (param_3 - 6) - uVar2;
    }
  }
LAB_00469358:
                    /* WARNING: Could not recover jumptable at 0x00469384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_004a9732);
  return;
}

