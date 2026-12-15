// 功能：功能未能确认；可见对 CsrBtSdcGetAttribute、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmEirExtractServicesFromRecord
// address: 0x3ea9f0
// body: available
// range: 0x3ea9f0-0x3eaca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmEirExtractServicesFromRecord(long param_1,undefined2 param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ushort uVar16;
  byte local_48;
  int local_44;
  char local_d;
  uint local_c;
  uint local_8;
  uint local_4;
  
  lVar14 = *(long *)(param_1 + 0x118);
  if ((param_3 != 0) && (lVar14 != 0)) {
    cVar4 = CsrBtSdcGetAttribute(param_2,param_3,1,&local_d,&local_8,&local_c);
    uVar3 = local_8;
    if (cVar4 != '\0') {
      uVar16 = 0;
      uVar15 = 0;
      local_4 = 0;
      uVar7 = CsrPmemAlloc(local_8);
      *(undefined8 *)(lVar14 + 0x38) = uVar7;
      do {
        if (uVar3 <= uVar15) {
          *(ushort *)(lVar14 + 0x30) = uVar16;
          return;
        }
        do {
          cVar4 = CsrBtSdcGetTypeDescriptorInsideList
                            (param_2,param_3,local_c,&local_d,&local_8,&local_4);
        } while (cVar4 == '\0');
        if ((local_d != '0') && (local_4 = local_8 + local_4, local_d == '\x18')) {
          if (local_8 == 4) {
            if (*(short *)(param_3 + (ulong)local_c + 1) == 0) {
              uVar12 = 2;
              local_8 = 2;
              local_48 = 2;
            }
            else {
              local_48 = 0;
              uVar12 = 4;
            }
          }
          else {
            uVar12 = local_8 & 0xff;
            local_48 = 0;
          }
          if (*(char *)(lVar14 + 0x40) == '\0') {
            uVar1 = (ulong)local_4;
            local_44 = 0;
            uVar8 = (uint)*(ushort *)(*(long *)(param_1 + 0x118) + 0x10);
            lVar11 = *(long *)(*(long *)(param_1 + 0x118) + 8);
            if (uVar8 != 0) {
              do {
                lVar13 = (long)local_44;
                iVar10 = 6;
                uVar2 = (uint)CONCAT11(*(undefined1 *)(lVar11 + lVar13 + 1),
                                       *(undefined1 *)(lVar11 + lVar13));
                if (6 < uVar2) {
                  do {
                    uVar9 = (uint)*(byte *)(lVar11 + lVar13 + iVar10);
                    if ((uVar9 == uVar12) &&
                       (iVar6 = memcmp((void *)(param_3 + uVar1),(void *)(lVar11 + lVar13 + iVar10),
                                       (ulong)(byte)uVar12), iVar6 == 0)) goto LAB_003eab28;
                    iVar10 = iVar10 + uVar9 + 1;
                  } while (iVar10 < (int)uVar2);
                }
                local_44 = local_44 + uVar2;
              } while (local_44 < (int)uVar8);
            }
            *(undefined1 *)(lVar14 + 0x40) = 1;
          }
LAB_003eab28:
          *(byte *)(*(long *)(lVar14 + 0x38) + (ulong)uVar16) = (byte)uVar12;
          if (local_8 == 0) {
            uVar5 = 0;
          }
          else {
            uVar12 = 0;
            do {
              *(undefined1 *)
               (*(long *)(lVar14 + 0x38) + (ulong)(ushort)(uVar16 + 1) + (ulong)uVar12) =
                   *(undefined1 *)
                    (param_3 + (ulong)local_48 + (ulong)local_c + (ulong)(local_8 - uVar12));
              uVar12 = uVar12 + 1;
            } while (uVar12 < local_8);
            uVar5 = (ushort)(byte)local_8;
          }
          uVar16 = uVar5 + uVar16 + 1;
        }
        uVar15 = uVar15 + local_4;
        local_c = local_c + local_4;
      } while( true );
    }
  }
  return;
}

