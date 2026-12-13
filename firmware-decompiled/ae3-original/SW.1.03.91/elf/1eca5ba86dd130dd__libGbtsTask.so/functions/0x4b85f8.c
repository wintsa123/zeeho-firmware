// 功能：功能未能确认；可见对 sdp_uint16_r、writePtrValue 的调用。
// rea decompile_all
// name: FUN_004b85f8
// address: 0x4b85f8
// body: available
// range: 0x4b85f8-0x4b8a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004b85f8(long param_1,ushort param_2)

{
  undefined1 uVar1;
  bool bVar2;
  long *plVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  undefined1 *puVar22;
  undefined1 local_6c;
  long *local_58;
  long *local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_58 = DAT_00720b80;
  local_6c = 0;
  if (DAT_00720b80 != (long *)0x0) {
    do {
      uVar20 = 0;
      bVar2 = true;
      do {
        uVar21 = (ulong)(ushort)uVar20;
        local_38 = local_58;
        cVar6 = FUN_004b7524(param_1 + uVar21,1,&local_20);
        if (cVar6 == '\0') {
          bVar2 = false;
          uVar1 = *(undefined1 *)(param_1 + uVar21);
LAB_004b8690:
          uVar11 = FUN_004b7264(uVar1);
        }
        else {
          uVar11 = 0;
          uVar12 = sdp_uint16_r(local_38,8);
          writePtrValue(&local_38,(long)local_38 + 0x12);
          do {
            uVar13 = FUN_004b730c((long)local_38 + (ulong)(ushort)uVar11);
            plVar3 = local_38;
            uVar11 = uVar11 + (uVar13 & 0xffff);
            uVar18 = (ulong)(ushort)((short)uVar11 + 1);
            lVar19 = (long)local_38 + uVar18;
            cVar6 = FUN_004b72d0(*(undefined1 *)((long)local_38 + uVar18));
            lVar17 = sdscb;
            if (cVar6 == '\0') {
              *(undefined1 *)(sdscb + 0x86) = 1;
              *(undefined2 *)(lVar17 + 0x88) = 3;
LAB_004b8768:
              uVar1 = *(undefined1 *)(param_1 + uVar21);
              goto LAB_004b8690;
            }
            uVar13 = uVar11 & 0xffff;
            if (cVar6 == '\x01') {
              uVar14 = FUN_004b730c(lVar19);
              uVar8 = sdp_uint16_r(local_38,uVar13 - 1);
              plVar3 = local_38;
              if ((((uVar8 & 0xfff7) == 1) || ((ushort)(uVar8 - 4) < 2)) ||
                 (bVar4 = false, uVar8 == 0xd)) {
                lVar19 = uVar18 - 2;
                sVar7 = FUN_004b730c((long)local_38 + uVar18);
                uVar9 = FUN_004b7230(*(undefined1 *)((long)plVar3 + uVar18));
                uVar9 = (uVar9 & 0xff) + 3;
                uVar18 = (ulong)uVar9;
                cVar6 = *(char *)((long)plVar3 + uVar18 + lVar19 + -1);
                if ((1 < (byte)(cVar6 - 0x19U)) && (cVar6 != '\x1c')) {
                  uVar10 = FUN_004b7230();
                  uVar9 = uVar9 + (uVar10 & 0xff);
                  uVar18 = (ulong)uVar9;
                }
                bVar4 = false;
                if (uVar8 == 0xd) goto LAB_004b8984;
LAB_004b890c:
                do {
                  lVar17 = uVar18 - 1;
                  do {
                    puVar22 = (undefined1 *)((long)plVar3 + lVar17 + lVar19);
                    bVar5 = true;
                    cVar6 = FUN_004b7524(puVar22,0,&local_10);
                    if (((cVar6 != '\0') && (local_20 == local_10)) &&
                       ((local_1c == local_c &&
                        ((local_18 == local_8 && (bVar5 = local_14 != local_4, !bVar5)))))) {
                      bVar4 = true;
                    }
                    uVar10 = FUN_004b7264(*puVar22);
                    uVar9 = uVar9 + (uVar10 & 0xff) + 1;
                    if ((ushort)(sVar7 + 3U) <= uVar9) goto LAB_004b8898;
                    if ((*(byte *)((long)plVar3 + (ulong)uVar9 + lVar19 + -1) & 0xf8) == 0x30) {
                      uVar10 = FUN_004b7230();
                      uVar9 = uVar9 + (uVar10 & 0xff);
                    }
                    if (!bVar5) goto LAB_004b8898;
                    uVar18 = (ulong)uVar9;
                    if (uVar8 != 0xd) goto LAB_004b890c;
LAB_004b8984:
                    lVar17 = uVar18 - 1;
                  } while ((*(byte *)((long)plVar3 + lVar17 + lVar19) & 0xf8) != 0x30);
                  uVar10 = FUN_004b7230();
                  uVar9 = uVar9 + (uVar10 & 0xff);
                  uVar18 = (ulong)uVar9;
                } while( true );
              }
LAB_004b8898:
              uVar11 = ((uVar11 & 0xffff) + 2 & 0xffff) + (uVar14 & 0xffff);
            }
            else {
              sVar7 = sdp_uint16_r(plVar3,uVar13 - 1);
              if ((((sVar7 == 3) &&
                   (cVar6 = FUN_004b7524((long)local_38 + uVar18,0,&local_30), cVar6 != '\0')) &&
                  (local_20 == local_30)) && ((local_1c == local_2c && (local_18 == local_28)))) {
                bVar4 = local_14 == local_24;
              }
              else {
                bVar4 = false;
              }
              uVar11 = FUN_004b730c((long)local_38 + uVar18);
              uVar11 = uVar13 + 2 + (uVar11 & 0xffff);
            }
            uVar11 = uVar11 & 0xffff;
            if (bVar4) goto LAB_004b8768;
          } while (uVar11 < (uVar12 & 0xffff));
          uVar11 = FUN_004b7264(*(undefined1 *)(param_1 + uVar21));
          bVar2 = false;
        }
        uVar20 = uVar20 + (uVar11 & 0xff) + 1 & 0xffff;
      } while (uVar20 + param_2 + 3 < (uint)*(ushort *)(sdscb + 0x28));
      if (bVar2) {
        uVar15 = store_service_record_handle((long)local_58 + 0xe);
        puVar16 = (undefined4 *)CsrPmemAlloc(0x10);
        lVar19 = sdscb;
        sVar7 = *(short *)(sdscb + 0x48);
        if (sVar7 == 0) {
          *(undefined4 **)(sdscb + 0x40) = puVar16;
        }
        else {
          *(undefined4 **)(*(long *)(sdscb + 0x50) + 8) = puVar16;
        }
        *puVar16 = uVar15;
        *(undefined8 *)(puVar16 + 2) = 0;
        *(undefined4 **)(lVar19 + 0x50) = puVar16;
        *(short *)(lVar19 + 0x48) = sVar7 + 1;
        *(short *)(lVar19 + 0x4a) = sVar7 + 1;
        local_6c = 1;
        if (*(short *)(lVar19 + 0x58) == (short)(sVar7 + 1)) {
          return 1;
        }
      }
      local_58 = (long *)*local_58;
    } while (local_58 != (long *)0x0);
  }
  return local_6c;
}

