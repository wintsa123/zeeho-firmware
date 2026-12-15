// 功能：功能未能确认；可见对 fsm_16bit_run、CsrPmemFree 的调用。
// rea decompile_all
// name: SDS_Register_Request
// address: 0x4b7b4c
// body: available
// range: 0x4b7b4c-0x4b7dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b7bb8 to 0x23d430 Send_SDS_Register_Cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b7c90 to 0x241260 fsm_16bit_run (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SDS_Register_Request(long param_1)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  
  if (DAT_00720ba2 == '\0') {
    uVar2 = *(ushort *)(param_1 + 6);
    if (uVar2 != 0) {
      lVar18 = *(long *)(param_1 + 8);
      uVar13 = 0;
LAB_004b7bc4:
      do {
        uVar3 = (ushort)uVar13;
        uVar17 = (uint)uVar2;
        if (*(char *)(lVar18 + (ulong)uVar3) != '\t') {
LAB_004b7bd8:
          uVar14 = 0x2002;
          if (uVar17 == uVar13) goto LAB_004b7b84;
          goto LAB_004b7b88;
        }
        sVar6 = FUN_004b730c(lVar18 + (ulong)uVar3);
        uVar3 = uVar3 + 1 + sVar6;
        uVar13 = (uint)uVar3;
        uVar16 = (ulong)uVar3;
        cVar5 = FUN_004b72d0(*(undefined1 *)(lVar18 + uVar16));
        if (cVar5 == '\0') goto LAB_004b7bd8;
        if (cVar5 == '\x01') {
          uVar7 = FUN_004b730c(lVar18 + uVar16);
          uVar7 = (uVar7 & 0xffff) + 1;
          uVar8 = FUN_004b7230(*(undefined1 *)(lVar18 + uVar16));
          uVar15 = uVar7 & 0xffff;
          uVar9 = uVar15 - (uVar8 & 0xff);
          uVar16 = (ulong)(ushort)((short)(uVar8 & 0xff) + uVar3);
          lVar1 = lVar18 + uVar16;
          uVar7 = uVar7 & 0xffff;
          if ((*(byte *)(lVar18 + uVar16) & 0xf8) == 0x30) {
            uVar8 = 0;
            uVar9 = uVar9 & 0xffff;
            bVar4 = true;
            while ((uVar16 = (ulong)(ushort)uVar8, bVar4 && (uVar8 < uVar9))) {
              cVar5 = FUN_004b72d0(*(undefined1 *)(lVar1 + uVar16));
              if (cVar5 == '\0') {
                uVar15 = uVar15 + uVar13;
                bVar12 = false;
                bVar4 = false;
                goto LAB_004b7d4c;
              }
              if (cVar5 == '\x01') {
                uVar10 = FUN_004b730c(lVar1 + uVar16);
                uVar11 = FUN_004b7230(*(undefined1 *)(lVar1 + uVar16));
                uVar8 = (uVar11 & 0xff) + uVar8;
                uVar10 = ((uVar10 & 0xffff) + 1) - (uVar11 & 0xff);
                cVar5 = FUN_004b744c((short)uVar10,lVar1 + (ulong)(ushort)uVar8);
                bVar4 = cVar5 != '\0';
                uVar8 = (uVar10 & 0xffff) + (uVar8 & 0xffff) & 0xffff;
              }
              else {
                uVar10 = FUN_004b730c(lVar1 + uVar16);
                bVar4 = true;
                uVar8 = (uVar8 + 1 & 0xffff) + (uVar10 & 0xffff) & 0xffff;
              }
            }
            uVar15 = uVar7 + uVar13;
            bVar4 = (bool)((uVar9 != uVar8 | bVar4 ^ 1U) ^ 1);
            bVar12 = (bool)(bVar4 & ((uVar15 & 0xffff) <= (uint)uVar2 && uVar17 != (uVar15 & 0xffff)
                                    ));
LAB_004b7d4c:
            uVar13 = uVar15 & 0xffff;
            if (!bVar12) break;
          }
          else {
            cVar5 = FUN_004b744c(uVar9,lVar1);
            bVar4 = cVar5 != '\0';
            uVar13 = uVar7 + uVar13 & 0xffff;
            if (!bVar4 || uVar17 <= uVar13) break;
          }
          goto LAB_004b7bc4;
        }
        sVar6 = FUN_004b730c(lVar18 + uVar16);
        bVar4 = true;
        uVar13 = (uint)(ushort)(uVar3 + 1 + sVar6);
      } while (uVar13 < uVar17);
      uVar14 = 0x2002;
      if (uVar17 != uVar13) goto LAB_004b7b88;
      if (bVar4) {
        DAT_00720ba0 = *(undefined2 *)(param_1 + 2);
        fsm_16bit_run(&sds_fsm,&DAT_00720ba2,0,0,param_1);
        return;
      }
    }
LAB_004b7b84:
    uVar14 = 0x2002;
  }
  else {
    uVar14 = 0x2001;
  }
LAB_004b7b88:
  CsrPmemFree(*(undefined8 *)(param_1 + 8));
  Send_SDS_Register_Cfm(DAT_00720b9c,uVar14,*(undefined2 *)(param_1 + 2));
  return;
}

