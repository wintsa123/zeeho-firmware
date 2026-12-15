// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: es_unescapeStr
// address: 0x10172c
// body: available
// range: 0x10172c-0x10198b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a325340c4be1c4267daf79d08c74afa2ad1187908f4e46324e08f9ccd0280a70
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void es_unescapeStr(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  ushort **ppuVar6;
  char cVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  uVar11 = 0;
  do {
    uVar9 = uVar11 & 0xffffffff;
    uVar10 = (uint)uVar11;
    if (*param_1 <= uVar10) {
      if (*param_1 == uVar10) {
        return;
      }
      goto LAB_001017a4;
    }
    lVar3 = uVar11 + 8;
    uVar11 = uVar11 + 1;
  } while (*(char *)((long)param_1 + lVar3) != '\\');
  uVar11 = uVar9;
  do {
    uVar10 = (uint)uVar11;
    uVar1 = *param_1;
    uVar8 = (uint)uVar9;
    if (uVar1 <= uVar8) {
LAB_001017a4:
      *param_1 = uVar10;
      return;
    }
    cVar5 = *(char *)((long)param_1 + uVar9 + 8);
    if (cVar5 == '\\') {
      uVar12 = uVar8 + 1;
      if (uVar1 == uVar12) {
        *(undefined1 *)((long)param_1 + uVar11 + 8) = 0x5c;
      }
      bVar2 = *(byte *)((long)param_1 + (ulong)uVar12 + 8);
      if (bVar2 == 0x61) {
        *(undefined1 *)((long)param_1 + uVar11 + 8) = 7;
      }
      else if (bVar2 < 0x62) {
        if (bVar2 == 0x30) {
          *(undefined1 *)((long)param_1 + uVar11 + 8) = 0;
        }
        else {
          if (bVar2 < 0x31) {
            if (bVar2 != 0x22) {
              bVar4 = bVar2 == 0x27;
              goto LAB_0010180c;
            }
          }
          else if (bVar2 != 0x3f) {
            bVar4 = bVar2 == 0x5c;
LAB_0010180c:
            if (!bVar4) goto LAB_00101810;
          }
          *(byte *)((long)param_1 + uVar11 + 8) = bVar2;
        }
      }
      else if (bVar2 == 0x6e) {
        *(undefined1 *)((long)param_1 + uVar11 + 8) = 10;
      }
      else if (bVar2 < 0x6f) {
        if (bVar2 == 0x62) {
          *(undefined1 *)((long)param_1 + uVar11 + 8) = 8;
        }
        else {
          if (bVar2 != 0x66) {
LAB_00101810:
            *(undefined1 *)((long)param_1 + uVar11 + 8) = 0x5c;
            goto LAB_00101814;
          }
          *(undefined1 *)((long)param_1 + uVar11 + 8) = 0xc;
        }
      }
      else if (bVar2 == 0x74) {
        *(undefined1 *)((long)param_1 + uVar11 + 8) = 9;
      }
      else if (bVar2 == 0x78) {
        if (uVar1 == uVar8 + 2) {
          uVar12 = uVar1;
        }
        else {
          if (uVar1 == uVar8 + 3) {
LAB_00101908:
            *(undefined1 *)((long)param_1 + uVar11 + 8) = 0x5c;
            uVar12 = uVar8;
          }
          else {
            ppuVar6 = __ctype_b_loc();
            if ((((*ppuVar6)[*(byte *)((long)param_1 + (ulong)(uVar8 + 2) + 8)] >> 0xc & 1) == 0) ||
               (((*ppuVar6)[*(byte *)((long)param_1 + (ulong)(uVar8 + 3) + 8)] >> 0xc & 1) == 0))
            goto LAB_00101908;
          }
          bVar2 = *(byte *)((long)param_1 + (ulong)(uVar12 + 1) + 8);
          if (bVar2 < 0x41) {
            cVar5 = bVar2 - 0x30;
          }
          else {
            cVar5 = bVar2 + 0xa9;
            if (bVar2 < 0x61) {
              cVar5 = bVar2 - 0x37;
            }
          }
          bVar2 = *(byte *)((long)param_1 + (ulong)(uVar12 + 2) + 8);
          if (bVar2 < 0x41) {
            cVar7 = bVar2 - 0x30;
          }
          else {
            cVar7 = bVar2 + 0xa9;
            if (bVar2 < 0x61) {
              cVar7 = bVar2 - 0x37;
            }
          }
          *(char *)((long)param_1 + uVar11 + 8) = cVar5 * '\x10' + cVar7;
          uVar12 = uVar12 + 2;
        }
      }
      else {
        if (bVar2 != 0x72) goto LAB_00101810;
        *(undefined1 *)((long)param_1 + uVar11 + 8) = 0xd;
      }
    }
    else {
      *(char *)((long)param_1 + uVar11 + 8) = cVar5;
LAB_00101814:
      uVar12 = uVar8;
    }
    uVar9 = (ulong)(uVar12 + 1);
    uVar11 = (ulong)(uVar10 + 1);
  } while( true );
}

