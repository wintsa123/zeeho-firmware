// 功能：功能未能确认；可见对 ECSDK_MARKUP::SavedPosMapArray::GetMap、strlen 的调用。
// rea decompile_all
// name: FUN_0030f224
// address: 0x30f224
// body: available
// range: 0x30f224-0x30f227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0030f224(long param_1,char *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  string *psVar10;
  string *psVar11;
  string *psVar12;
  string *this;
  int iVar13;
  long lVar14;
  string *psVar15;
  SavedPosMap *pSStack_30;
  undefined1 *puStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  bVar2 = (*(uint *)(param_1 + 0x60) & 0x30) == 0;
  bVar1 = param_2 != (char *)0x0 && bVar2;
  if (param_2 == (char *)0x0 || !bVar2) {
    return false;
  }
  ECSDK_MARKUP::SavedPosMapArray::GetMap
            (*(SavedPosMapArray **)(param_1 + 0x70),&pSStack_30,param_3,7);
  auStack_18[0] = 0;
  puStack_28 = auStack_18;
  uStack_20 = 0;
  uStack_8 = 0;
  sVar6 = strlen(param_2);
  std::__cxx11::string::_M_replace((string *)&puStack_28,0,0,param_2,sVar6);
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x40);
    }
    else {
      uStack_8._4_4_ = uStack_8._4_4_ | 1;
    }
  }
  else {
    uStack_8._4_4_ = uStack_8._4_4_ | 2;
  }
  uStack_8 = CONCAT44(uStack_8._4_4_,iVar3) | 0x400000000;
  iVar3 = ECSDK_MARKUP::x_Hash(param_2,*(int *)(pSStack_30 + 8));
  lVar14 = (long)iVar3;
  psVar10 = *(string **)(*(long *)pSStack_30 + lVar14 * 8);
  if (psVar10 == (string *)0x0) {
    puVar8 = operator_new__(0x58);
    psVar12 = (string *)(puVar8 + 1);
    *puVar8 = 2;
    *(undefined1 *)(puVar8 + 3) = 0;
    *(undefined1 *)(puVar8 + 8) = 0;
    lVar9 = *(long *)pSStack_30;
    puVar8[5] = 0;
    puVar8[6] = puVar8 + 8;
    puVar8[10] = 0x800000000;
    puVar8[1] = puVar8 + 3;
    puVar8[2] = 0;
    puVar8[7] = 0;
    uVar5 = *(uint *)((long)puVar8 + 0x2c);
    *(string **)(lVar9 + lVar14 * 8) = psVar12;
  }
  else {
    uVar5 = *(uint *)(psVar10 + 0x24);
    psVar12 = psVar10;
    if ((uVar5 >> 2 & 1) != 0) {
      iVar3 = 0;
      psVar11 = psVar10;
      do {
        iVar4 = std::__cxx11::string::compare(psVar11,param_2);
        if (iVar4 == 0) {
          psVar12 = psVar10 + (long)iVar3 * 0x28;
          uVar5 = *(uint *)(psVar12 + 0x24);
          break;
        }
        if ((*(uint *)(psVar11 + 0x24) >> 3 & 1) != 0) {
          iVar4 = (iVar3 + 6) * 2;
          plVar7 = operator_new__((long)iVar4 * 0x28 + 8);
          lVar9 = (long)iVar4 + -1;
          psVar15 = (string *)(plVar7 + 1);
          *plVar7 = (long)iVar4;
          if (-1 < lVar9) {
            psVar12 = psVar15;
            do {
              *(string **)psVar12 = psVar12 + 0x10;
              *(long *)(psVar12 + 8) = 0;
              psVar12[0x10] = (string)0x0;
              lVar9 = lVar9 + -1;
              *(undefined4 *)(psVar12 + 0x20) = 0;
              *(undefined4 *)(psVar12 + 0x24) = 0;
              psVar12 = psVar12 + 0x28;
            } while (-1 < lVar9);
          }
          iVar13 = 0;
          psVar12 = psVar10;
          this = psVar15;
          do {
            std::__cxx11::string::_M_assign(this,psVar12);
            *(undefined4 *)(this + 0x20) = *(undefined4 *)(psVar12 + 0x20);
            iVar13 = iVar13 + 1;
            *(undefined4 *)(this + 0x24) = *(undefined4 *)(psVar12 + 0x24);
            psVar12 = psVar12 + 0x28;
            this = this + 0x28;
          } while (iVar13 <= iVar3);
          psVar12 = psVar10 + *(long *)(psVar10 + -8) * 0x28;
          *(uint *)(psVar15 + (long)(psVar11 + (0x24 - (long)psVar10))) =
               *(uint *)(psVar15 + (long)(psVar11 + (0x24 - (long)psVar10))) ^ 8;
          *(undefined4 *)(psVar15 + (long)iVar4 * 0x28 + -4) = 8;
          while (psVar11 = psVar12, psVar10 != psVar12) {
            while( true ) {
              psVar12 = psVar11 + -0x28;
              if (*(string **)psVar12 == psVar11 + -0x18) break;
              operator_delete(*(string **)psVar12);
              psVar11 = psVar12;
              if (psVar10 == psVar12) goto LAB_0030f4dc;
            }
          }
LAB_0030f4dc:
          operator_delete__(psVar10 + -8);
          psVar12 = psVar15 + (long)(iVar3 + 1) * 0x28;
          *(string **)(*(long *)pSStack_30 + lVar14 * 8) = psVar15;
          uVar5 = *(uint *)(psVar12 + 0x24);
          break;
        }
        psVar12 = psVar11 + 0x28;
        uVar5 = *(uint *)(psVar11 + 0x4c);
        iVar3 = iVar3 + 1;
        psVar11 = psVar12;
      } while ((uVar5 >> 2 & 1) != 0);
    }
  }
  if ((uVar5 >> 3 & 1) != 0) {
    uStack_8 = uStack_8 | 0x800000000;
  }
  std::__cxx11::string::_M_assign(psVar12,(string *)&puStack_28);
  *(undefined4 *)(psVar12 + 0x20) = (undefined4)uStack_8;
  *(uint *)(psVar12 + 0x24) = uStack_8._4_4_;
  if (puStack_28 == auStack_18) {
    return bVar1;
  }
  operator_delete(puStack_28);
  return bVar1;
}

