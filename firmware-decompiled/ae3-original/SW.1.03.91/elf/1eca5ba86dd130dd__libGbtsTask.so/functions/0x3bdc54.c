// 功能：功能未能确认；可见对 CsrBtHfgOccupiedServerChannel、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHfgRecordUpdate
// address: 0x3bdc54
// body: available
// range: 0x3bdc54-0x3be077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtHfgRecordUpdate(long param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  
  iVar10 = *(int *)(param_1 + 0x284);
  if ((iVar10 != 3) && (iVar10 != 0)) {
    uVar5 = *(uint *)(param_1 + 0x14);
    bVar2 = uVar5 == 3;
    if (*(uint *)(param_1 + 0x154) == 3) {
      bVar2 = bVar2 + 1;
    }
    if ((bVar2 < *(byte *)(param_1 + 0x2dc)) && ((uVar5 < 3 || (*(uint *)(param_1 + 0x154) < 3)))) {
      pcVar7 = (char *)(param_1 + 0x308);
      uVar9 = 0;
      do {
        if ((((uVar5 - 3 & 0xfffffffd) == 0) &&
            (cVar3 = *(char *)(param_1 + 0x28), *pcVar7 == cVar3)) && (pcVar7[2] != '\0')) {
          lVar11 = 0;
LAB_003bdf2c:
          *(char *)(param_1 + 0x328) = (char)uVar9;
          if ((uVar5 == 3) &&
             (uVar5 = (uint)*(byte *)(param_1 + 0x346), *(byte *)(param_1 + 0x346) != 0))
          goto LAB_003bdf40;
          param_1 = param_1 + uVar9 * 8;
          goto LAB_003bdef0;
        }
        if ((((*(uint *)(param_1 + 0x154) - 3 & 0xfffffffd) == 0) &&
            (cVar3 = *(char *)(param_1 + 0x168), *pcVar7 == cVar3)) && (pcVar7[2] != '\0')) {
          lVar11 = 1;
          uVar5 = *(uint *)(param_1 + 0x154);
          goto LAB_003bdf2c;
        }
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar1;
        pcVar7 = pcVar7 + 8;
      } while (uVar1 != 4);
      if ((*(char *)(param_1 + 0x30a) == '\0') && (*(char *)(param_1 + 0x312) == '\0')) {
        lVar11 = 0;
        do {
          cVar3 = CsrBtHfgOccupiedServerChannel
                            (param_1,*(undefined1 *)(param_1 + lVar11 * 8 + 0x308));
          iVar10 = (int)lVar11;
          if (cVar3 == '\0') goto LAB_003bdd90;
          lVar11 = 1;
        } while (iVar10 != 1);
      }
      if ((*(char *)(param_1 + 0x31a) == '\0') && (lVar11 = 2, *(char *)(param_1 + 0x322) == '\0'))
      {
        do {
          iVar10 = (int)lVar11;
          cVar3 = CsrBtHfgOccupiedServerChannel
                            (param_1,*(undefined1 *)(param_1 + lVar11 * 8 + 0x308));
          if (cVar3 == '\0') {
LAB_003bdd90:
            if (*(char *)(param_1 + lVar11 * 8 + 0x309) == '\x02') {
              puVar8 = (undefined8 *)CsrPmemAlloc(0x44);
              *puVar8 = 0x1211190635010009;
              puVar8[1] = 0x1035040009031219;
              puVar8[2] = 0x35000100001a0535;
              puVar8[3] = 0x108030000001a07;
              puVar8[4] = 0x1a08350a35090009;
              puVar8[5] = 0x902010908110000;
              *(undefined4 *)(puVar8 + 8) = 0x2101903;
              puVar8[6] = 0x63696f5608250001;
              puVar8[7] = 0x3505000957472065;
              *(undefined1 *)((long)puVar8 + 0x1f) =
                   *(undefined1 *)(param_1 + (long)iVar10 * 8 + 0x308);
              *(char *)(param_1 + 0x328) = (char)iVar10;
              CsrBtCmSdsRegisterReqExtSend(CSR_BT_HFG_IFACEQUEUE,puVar8,0x44,0);
              return 1;
            }
            bVar4 = CsrUtf8StringLengthInBytes((void *)(param_1 + 0x2a8));
            puVar8 = (undefined8 *)CsrPmemAlloc(bVar4 + 0x41);
            uVar9 = (ulong)bVar4;
            puVar8[4] = 0x1091e1119063508;
            *(undefined8 *)((long)puVar8 + 0x26) = 0x25000109070109;
            *puVar8 = 0x1f11190635010009;
            puVar8[1] = 0xc35040009031219;
            puVar8[2] = 0x1905350001190335;
            puVar8[3] = 0x3509000900080300;
            memcpy((void *)((long)puVar8 + 0x2e),(void *)(param_1 + 0x2a8),uVar9);
            uVar5 = (uint)bVar4;
            *(undefined8 *)((long)puVar8 + uVar9 + 0x2e) = 0x1103090108010309;
            *(undefined8 *)((long)puVar8 + uVar9 + 0x36) = 0x335050009000009;
            *(undefined4 *)((long)puVar8 + uVar9 + 0x3d) = 0x2101903;
            *(undefined1 *)((long)puVar8 + 0x1b) =
                 *(undefined1 *)(param_1 + (long)iVar10 * 8 + 0x308);
            *(byte *)((long)puVar8 + 0x2d) = bVar4;
            *(byte *)((long)puVar8 + (long)(int)(uVar5 + 0x32)) =
                 (byte)(*(uint *)(param_1 + 0x29c) >> 5) & 1;
            bVar2 = (byte)*(undefined4 *)(param_1 + 0x29c) & 0x1f;
            *(byte *)((long)puVar8 + (long)(int)(uVar5 + 0x38)) = bVar2;
            if ((*(uint *)(param_1 + 0x29c) >> 9 & 1) != 0) {
              *(byte *)((long)puVar8 + (long)(int)(uVar5 + 0x38)) = bVar2 | 0x20;
            }
            *(undefined1 *)((long)puVar8 + (long)(int)(uVar5 + 0x37)) = 0;
            *(char *)(param_1 + 0x328) = (char)iVar10;
            CsrBtCmSdsRegisterReqExtSend(CSR_BT_HFG_IFACEQUEUE,puVar8,bVar4 + 0x41,0);
            return 1;
          }
          lVar11 = 3;
        } while (iVar10 != 3);
      }
      return 0;
    }
  }
  pcVar7 = (char *)(param_1 + 0x30a);
  uVar9 = 0;
  while( true ) {
    cVar3 = *pcVar7;
    pcVar7 = pcVar7 + 8;
    if (cVar3 != '\0') break;
    uVar5 = (int)uVar9 + 1;
    uVar9 = (ulong)uVar5;
    if (uVar5 == 4) {
      return 0;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x346);
  *(char *)(param_1 + 0x328) = (char)uVar9;
  if ((*(byte *)(param_1 + 0x346) == 0) || (iVar10 == 3)) {
    param_1 = param_1 + uVar9 * 8;
LAB_003bdef0:
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)(param_1 + 0x30c),0);
  }
  else {
    if ((*(int *)(param_1 + 0x14) == 3) &&
       (cVar3 = *(char *)(param_1 + uVar9 * 8 + 0x308), *(char *)(param_1 + 0x28) == cVar3)) {
      lVar11 = 0;
    }
    else {
      if ((*(int *)(param_1 + 0x154) != 3) ||
         (cVar3 = *(char *)(param_1 + uVar9 * 8 + 0x308), *(char *)(param_1 + 0x168) != cVar3)) {
        param_1 = param_1 + uVar9 * 8;
        goto LAB_003bdef0;
      }
      lVar11 = 1;
    }
LAB_003bdf40:
    uVar6 = CsrSchedTimerSet(uVar5 * 1000000,CsrBtHfgDeRegisterTimeout,cVar3,param_1);
    *(undefined4 *)(param_1 + lVar11 * 0x140 + 0x104) = uVar6;
  }
  return 1;
}

