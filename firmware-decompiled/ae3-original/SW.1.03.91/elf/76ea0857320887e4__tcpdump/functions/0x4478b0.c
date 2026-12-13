// 功能：功能未能确认；检查条件 param_3 < 8。
// rea decompile_all
// name: FUN_004478b0
// address: 0x4478b0
// body: available
// range: 0x4478b0-0x447c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004478b0(long param_1,char *param_2,uint param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar10;
  uint *puVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (param_3 < 8) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    if (((ulong)param_3 <= *(ulong *)(param_1 + 0x80)) &&
       (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - (ulong)param_3))) {
      return;
    }
  }
  else if ((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - 8))
          ) {
    if (*param_2 == '\x01') {
      cVar2 = param_2[2];
      puVar10 = &UNK_00493c98;
      if (cVar2 == '\0') {
        puVar10 = &UNK_00493cb8;
      }
      else if (cVar2 != '\x01') {
        if (cVar2 == '\x02') {
          puVar10 = &UNK_00493ce8;
        }
        else if (cVar2 == '\x03') {
          puVar10 = &UNK_00493d58;
        }
        else if (cVar2 == '\x04') {
          puVar10 = &UNK_00493dc8;
        }
        else {
          puVar10 = &UNK_00493e18;
          if (cVar2 != '\t') {
            puVar10 = (undefined *)0x0;
          }
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar7 = FUN_0046c6ac(&DAT_00493e78,"Unknown message class %i");
      (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494091,uVar7);
      if (puVar10 != (undefined *)0x0) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar7 = FUN_0046c6ac(puVar10,"Unknown (0x%02x)",param_2[3]);
        (*UNRECOVERED_JUMPTABLE)(param_1," %s Message",uVar7);
      }
      uVar3 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      if ((uVar3 >> 0x10 | uVar3 << 0x10) != param_3) {
                    /* WARNING: Could not recover jumptable at 0x00447a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t\t\t@@@@@@ Corrupted length %u of message @@@@@@");
        return;
      }
      puVar1 = (uint *)(param_2 + 8);
      uVar12 = (ulong)(param_3 - 8);
      for (puVar11 = puVar1; puVar11 < (uint *)((long)puVar1 + uVar12);
          puVar11 = (uint *)((long)puVar11 + uVar13)) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if ((uint *)((long)puVar1 + uVar12) < puVar11 + 1) {
LAB_00447c10:
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
          if ((uVar12 <= *(ulong *)(param_1 + 0x80)) &&
             (puVar1 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar12))) {
            return;
          }
LAB_00447a94:
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          goto LAB_004478f8;
        }
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar11)
           ) goto LAB_00447a94;
        sVar5 = CONCAT11((char)*puVar11,*(undefined1 *)((long)puVar11 + 1));
        uVar7 = FUN_0046c6ac(&DAT_00493ee8,"Unknown Parameter (0x%04x)",sVar5);
        (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004940ef,uVar7);
        uVar6 = CONCAT11(*(undefined1 *)((long)puVar11 + 2),*(undefined1 *)((long)puVar11 + 3));
        uVar3 = (uint)uVar6;
        if (uVar3 < 4) goto LAB_00447c10;
        uVar8 = (long)puVar11 + ((ulong)uVar6 - (long)puVar1);
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar13 = -uVar8;
        uVar8 = uVar8 & 3;
        if (-1 < (long)uVar13) {
          uVar8 = -(uVar13 & 3);
        }
        iVar4 = 4 - (int)uVar8;
        if (uVar8 == 0) {
          iVar4 = 0;
        }
        uVar8 = *(ulong *)(param_1 + 0x80);
        uVar13 = (ulong)(int)(uVar3 + iVar4);
        if ((uVar8 < uVar13) || ((uint *)(uVar8 - uVar13) < puVar11)) goto LAB_00447a94;
        uVar3 = uVar3 - 4 & 0xffff;
        uVar9 = (ulong)uVar3;
        if (((sVar5 == 0x13) || (sVar5 == 0x200)) || (sVar5 == 6)) {
          if (uVar3 < 4) {
            (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," (invalid)");
            goto LAB_00447bd8;
          }
          if ((uVar8 < uVar9) || ((uint *)(uVar8 - uVar9) < puVar11)) goto LAB_00447b7c;
          uVar3 = (*puVar11 & 0xff00ff00) >> 8 | (*puVar11 & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE)(param_1,"0x%08x",uVar3 >> 0x10 | uVar3 << 0x10);
        }
        else {
          (*UNRECOVERED_JUMPTABLE)(param_1,"(length %u)",uVar3 + 4);
LAB_00447bd8:
          if ((*(ulong *)(param_1 + 0x80) < uVar9) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - uVar9) < puVar11)) {
LAB_00447b7c:
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|m3ua]");
          }
        }
      }
    }
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_004478f8:
                    /* WARNING: Could not recover jumptable at 0x00447920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," [|m3ua]");
  return;
}

