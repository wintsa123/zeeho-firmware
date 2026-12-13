// 功能：功能未能确认；可见对 CsrMblkMallocCreateMeta、CsrBtWriteUint8Val 的调用。
// rea decompile_all
// name: FUN_004103b8
// address: 0x4103b8
// body: available
// range: 0x4103b8-0x410637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004103b8(long param_1,char param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong local_10;
  ulong local_8;
  
  sVar1 = *(short *)(param_1 + 2);
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  if (sVar1 == 1) {
    lVar6 = FUN_0040fc14(param_1 + 6);
    if (lVar6 != 0) {
      sVar1 = *(short *)(lVar6 + 0x10);
      goto joined_r0x00410568;
    }
    if (((*(short *)(param_1 + 6) != bnep_local_addr) || (*(short *)(param_1 + 8) != DAT_00720b6a))
       || (*(short *)(param_1 + 10) != DAT_00720b6c)) {
      if (DAT_00710b40 != 0x1115) goto LAB_00410420;
      sVar1 = *(short *)(DAT_00710b38 + 0x10);
      goto joined_r0x00410568;
    }
  }
  else {
joined_r0x00410568:
    if (sVar1 != 0) {
      for (plVar8 = (long *)DAT_00710b38; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        if (*(short *)(plVar8 + 2) == sVar1) {
          if ((*(byte *)(plVar8 + 3) & 7) == 1) {
            bVar3 = true;
            if (*(short *)(param_1 + 6) == *(short *)((long)plVar8 + 0x1a)) {
              bVar3 = *(int *)(param_1 + 8) != *(int *)((long)plVar8 + 0x1c);
            }
            bVar2 = true;
            if ((*(short *)(param_1 + 0xc) == bnep_local_addr) &&
               (*(short *)(param_1 + 0xe) == DAT_00720b6a)) {
              bVar2 = *(short *)(param_1 + 0x10) != DAT_00720b6c;
            }
            local_10 = local_10 & 0xffffffffffffff00;
            uVar5 = CsrMblkMallocCreateMeta(&local_8,(bVar3 + bVar2) * '\x06' + '\x03',&local_10,1);
            local_10 = local_8;
            uVar7 = 0;
            if (param_2 != '\0') {
              uVar7 = 0x80;
            }
            if (bVar3 == false) {
              if (bVar2 == false) {
                CsrBtWriteUint8Val(&local_10,uVar7 | 2);
              }
              else {
                CsrBtWriteUint8Val(&local_10,uVar7 | 3);
                CsrBtWriteBnepAddr(&local_10,param_1 + 0xc);
              }
            }
            else if (bVar2 == false) {
              CsrBtWriteUint8Val(&local_10,uVar7 | 4);
              CsrBtWriteBnepAddr(&local_10,param_1 + 6);
            }
            else {
              CsrBtWriteUint8Val(&local_10,uVar7);
              CsrBtWriteBnepAddr(&local_10,param_1 + 6);
              CsrBtWriteBnepAddr(&local_10,param_1 + 0xc);
            }
            CsrBtWriteUint16Val(&local_10,*(undefined2 *)(param_1 + 4));
            uVar9 = CsrMblkJoinChain(uVar5,uVar9);
            cVar4 = FUN_0040ffe4(uVar9,plVar8);
            if (cVar4 == '\0') {
              CsrMblkDestroy(uVar9);
              return;
            }
            return;
          }
          break;
        }
      }
      goto LAB_00410420;
    }
  }
  if ((DAT_00710b81 & 1) == 0) {
    cVar4 = FUN_0040fdec(*(undefined2 *)(param_1 + 4),param_1 + 6,uVar9);
    if (cVar4 == '\0') {
      CsrMblkDestroy(uVar9);
      return;
    }
    return;
  }
LAB_00410420:
  CsrMblkDestroy(uVar9);
  return;
}

