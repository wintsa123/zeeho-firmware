// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: _rl_untranslate_macro_value
// address: 0x123ab4
// body: available
// range: 0x123ab4-0x123d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * _rl_untranslate_macro_value(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  ushort **ppuVar7;
  __int32_t **pp_Var8;
  __int32_t **pp_Var9;
  ulong uVar10;
  uint uVar11;
  undefined2 *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ushort *puVar16;
  __int32_t *p_Var17;
  
  sVar4 = strlen((char *)param_1);
  puVar5 = (undefined2 *)xmalloc(sVar4 * 7 + 1);
  puVar6 = puVar5;
  do {
    bVar1 = *param_1;
    uVar11 = (uint)bVar1;
    if (bVar1 == 0) {
      *(undefined1 *)puVar6 = 0;
      return puVar5;
    }
    uVar14 = (uint)bVar1;
    if (bVar1 - 0x80 < 0x80) {
      uVar11 = uVar14 & 0xffffff7f;
      *puVar6 = 0x4d5c;
      *(undefined1 *)(puVar6 + 1) = 0x2d;
LAB_00123b54:
      puVar12 = (undefined2 *)((long)puVar6 + 3);
      if (uVar11 != 0x1b) goto LAB_00123b8c;
      *(undefined1 *)((long)puVar6 + 3) = 0x5c;
      puVar12 = puVar6 + 2;
      uVar11 = 0x65;
    }
    else {
      if (bVar1 == 0x1b) {
        *(undefined1 *)puVar6 = 0x5c;
        uVar11 = 0x65;
        puVar12 = (undefined2 *)((long)puVar6 + 1);
      }
      else if (bVar1 < 0x20) {
        uVar3 = (uint)(char)bVar1;
        puVar12 = (undefined2 *)((long)puVar6 + 1);
        if ((int)uVar3 < 0) {
LAB_00123d34:
          puVar12 = puVar6;
        }
        else {
          *(undefined1 *)puVar6 = 0x5c;
          if ((param_2 == 0) || (6 < uVar14 - 7)) {
            uVar2 = uVar3 | 0x40;
            uVar13 = (ulong)uVar2;
            *(undefined2 *)((long)puVar6 + 1) = 0x2d43;
            uVar11 = uVar14 | 0x40;
            uVar15 = uVar13 & 0xff;
            puVar12 = (undefined2 *)((long)puVar6 + 3);
            uVar14 = (uint)uVar15;
            if (uVar14 == uVar11) {
              ppuVar7 = __ctype_b_loc();
              puVar16 = *ppuVar7;
              if ((puVar16[uVar15] >> 9 & 1) == 0) {
                if (uVar2 == uVar14) goto LAB_00123d4c;
              }
              else {
                pp_Var8 = __ctype_toupper_loc();
                pp_Var9 = __ctype_toupper_loc();
                if ((uint)*(byte *)(*pp_Var8 + uVar15) == (*pp_Var9)[uVar15]) {
                  pp_Var8 = __ctype_toupper_loc();
                  uVar10 = (ulong)*(byte *)(*pp_Var8 + uVar15) << 1;
                  goto LAB_00123c7c;
                }
              }
LAB_00123cc4:
              ppuVar7 = __ctype_b_loc();
              if (((*ppuVar7)[uVar11] >> 9 & 1) != 0) {
                pp_Var8 = __ctype_toupper_loc();
                uVar11 = (*pp_Var8)[uVar11];
                goto LAB_00123b54;
              }
            }
            else if (uVar2 == uVar11) {
              ppuVar7 = __ctype_b_loc();
              puVar16 = *ppuVar7;
LAB_00123d4c:
              uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | uVar13 << 1;
LAB_00123c7c:
              if ((*(ushort *)((long)puVar16 + uVar10) >> 8 & 1) != 0) {
                pp_Var8 = __ctype_tolower_loc();
                p_Var17 = *pp_Var8;
                if ((uVar14 == uVar11) && ((puVar16[uVar15] >> 9 & 1) != 0)) {
                  pp_Var8 = __ctype_toupper_loc();
                  uVar13 = ((ulong)(uint)(*pp_Var8)[uVar15] & 0xff) << 2;
                }
                else {
                  uVar13 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
                }
                uVar11 = *(uint *)((long)p_Var17 + uVar13);
                goto LAB_00123b54;
              }
              if (uVar14 == uVar11) goto LAB_00123cc4;
            }
          }
          else {
            switch(uVar14) {
            case 8:
              uVar11 = 0x62;
              break;
            case 9:
              uVar11 = 0x74;
              break;
            case 10:
              uVar11 = 0x6e;
              break;
            case 0xb:
              uVar11 = 0x76;
              break;
            case 0xc:
              uVar11 = 0x66;
              break;
            case 0xd:
              uVar11 = 0x72;
              break;
            default:
              uVar11 = 0x61;
            }
          }
        }
      }
      else {
        if (uVar14 != 0x7f) goto LAB_00123d34;
        puVar12 = (undefined2 *)((long)puVar6 + 3);
        *puVar6 = 0x435c;
        uVar11 = 0x3f;
        *(undefined1 *)(puVar6 + 1) = 0x2d;
      }
LAB_00123b8c:
      if (uVar11 == 0x5c || uVar11 == 0x22) {
        *(undefined1 *)puVar12 = 0x5c;
        puVar12 = (undefined2 *)((long)puVar12 + 1);
      }
    }
    puVar6 = (undefined2 *)((long)puVar12 + 1);
    *(char *)puVar12 = (char)uVar11;
    param_1 = param_1 + 1;
  } while( true );
}

