// 功能：功能未能确认；可见对 operator_delete__、SavedPosMap 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps
// address: 0x30cf10
// body: available
// range: 0x30cf10-0x30d123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps(ECSDK_MARKUP::SavedPosMapArray*) */

void __thiscall
ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps(SavedPosMapArray *this,SavedPosMapArray *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  string *psVar5;
  string *psVar6;
  long lVar7;
  long lVar8;
  SavedPosMap *pSVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  string *psVar14;
  int iVar15;
  long lVar16;
  int local_14;
  SavedPosMap *local_8;
  
  plVar10 = *(long **)this;
  if (plVar10 == (long *)0x0) goto LAB_0030cf5c;
  pSVar9 = (SavedPosMap *)*plVar10;
  if (pSVar9 == (SavedPosMap *)0x0) {
LAB_0030d118:
    operator_delete__(plVar10);
  }
  else {
    do {
      SavedPosMap::~SavedPosMap(pSVar9);
      operator_delete(pSVar9);
      plVar10 = plVar10 + 1;
      pSVar9 = (SavedPosMap *)*plVar10;
    } while (pSVar9 != (SavedPosMap *)0x0);
    plVar10 = *(long **)this;
    if (plVar10 != (long *)0x0) goto LAB_0030d118;
  }
  *(undefined8 *)this = 0;
LAB_0030cf5c:
  if (*(undefined8 **)param_1 != (undefined8 *)0x0) {
    local_8 = (SavedPosMap *)0x0;
    plVar10 = (long *)**(undefined8 **)param_1;
    if (plVar10 != (long *)0x0) {
      lVar11 = 8;
      local_14 = 0;
      do {
        GetMap(this,&local_8,local_14,(int)plVar10[1]);
        if (0 < *(int *)(local_8 + 8)) {
          lVar12 = 0;
          iVar15 = 0;
          pSVar9 = local_8;
          do {
            psVar14 = *(string **)(*plVar10 + lVar12);
            if (psVar14 != (string *)0x0) {
              psVar6 = psVar14 + 0x24;
              lVar8 = 0;
              lVar7 = 1;
              lVar16 = 0;
              while( true ) {
                uVar1 = *(uint *)psVar6;
                lVar3 = lVar16 + 0x28;
                psVar6 = psVar6 + 0x28;
                if ((uVar1 >> 2 & 1) == 0) break;
                lVar8 = lVar8 + 1;
                if ((uVar1 >> 3 & 1) != 0) goto LAB_0030d078;
                lVar7 = lVar7 + 1;
                lVar16 = lVar3;
              }
              if ((int)lVar8 != 0) {
                lVar3 = lVar16;
                lVar7 = lVar8;
                lVar16 = lVar16 + -0x28;
LAB_0030d078:
                iVar2 = (int)lVar7;
                plVar4 = operator_new__(lVar3 + 8);
                psVar6 = (string *)(plVar4 + 1);
                *plVar4 = lVar7;
                if (lVar7 != 0) {
                  psVar5 = psVar6;
                  do {
                    lVar7 = lVar7 + -1;
                    *(string **)psVar5 = psVar5 + 0x10;
                    *(long *)(psVar5 + 8) = 0;
                    psVar5[0x10] = (string)0x0;
                    *(undefined4 *)(psVar5 + 0x20) = 0;
                    *(undefined4 *)(psVar5 + 0x24) = 0;
                    psVar5 = psVar5 + 0x28;
                  } while (lVar7 != 0);
                }
                iVar13 = 0;
                psVar5 = psVar6;
                do {
                  std::__cxx11::string::_M_assign(psVar5,psVar14);
                  *(undefined4 *)(psVar5 + 0x20) = *(undefined4 *)(psVar14 + 0x20);
                  iVar13 = iVar13 + 1;
                  *(undefined4 *)(psVar5 + 0x24) = *(undefined4 *)(psVar14 + 0x24);
                  psVar14 = psVar14 + 0x28;
                  psVar5 = psVar5 + 0x28;
                } while (iVar13 < iVar2);
                lVar8 = *(long *)local_8;
                *(uint *)(psVar6 + lVar16 + 0x24) = *(uint *)(psVar6 + lVar16 + 0x24) | 8;
                *(string **)(lVar8 + lVar12) = psVar6;
                pSVar9 = local_8;
              }
            }
            iVar15 = iVar15 + 1;
            lVar12 = lVar12 + 8;
          } while (iVar15 < *(int *)(pSVar9 + 8));
        }
        local_14 = local_14 + 1;
        plVar10 = *(long **)(*(long *)param_1 + lVar11);
        lVar11 = lVar11 + 8;
      } while (plVar10 != (long *)0x0);
    }
  }
  return;
}

