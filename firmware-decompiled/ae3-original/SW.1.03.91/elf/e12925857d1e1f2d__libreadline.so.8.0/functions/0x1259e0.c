// 功能：功能未能确认；可见对 rl_invoking_keyseqs_in_map、strlen 的调用。
// rea decompile_all
// name: rl_invoking_keyseqs_in_map
// address: 0x1259e0
// body: available
// range: 0x1259e0-0x125d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long rl_invoking_keyseqs_in_map(long param_1,long param_2)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  size_t sVar8;
  byte *param0;
  ushort **ppuVar9;
  ushort *puVar10;
  __int32_t **pp_Var11;
  __int32_t **pp_Var12;
  long lVar13;
  char *__src;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  __int32_t *p_Var23;
  char *local_40;
  
  uVar15 = 0;
  local_40 = "\\C-?";
  lVar16 = 0;
  uVar19 = 0;
  uVar20 = 0;
  do {
    lVar5 = uVar19 * 0x10;
    cVar1 = *(char *)(param_2 + lVar5);
    iVar14 = (int)uVar15;
    if (cVar1 == '\x01') {
      if ((*(long *)(param_2 + lVar5 + 8) != 0) &&
         (lVar5 = rl_invoking_keyseqs_in_map(param_1), lVar5 != 0)) {
        uVar18 = (uint)uVar19;
        bVar4 = (byte)uVar19;
        bVar3 = bVar4 | 0x40;
        lVar17 = (long)(char)bVar3;
        lVar21 = (long)iVar14 << 3;
        lVar7 = lVar5 + (long)iVar14 * -8;
        while (*(char **)(lVar7 + lVar21) != (char *)0x0) {
          sVar8 = strlen(*(char **)(lVar7 + lVar21));
          param0 = (byte *)xmalloc(sVar8 + 6);
          if (uVar19 == 0x1b) {
            if ((_rl_convert_meta_chars_to_ascii == 0) || (*(char *)(param_2 + 0x1b0) != '\x01')) {
              __src = "\\e";
            }
            else {
              __src = "\\M-";
            }
LAB_00125b74:
            strcpy((char *)param0,__src);
          }
          else if ((int)uVar18 < 0x20) {
            uVar22 = uVar18 | 0x40;
            if ((int)(char)bVar3 == uVar22) {
              ppuVar9 = __ctype_b_loc();
              puVar10 = *ppuVar9;
              uVar2 = puVar10[lVar17];
              if ((uVar2 >> 9 & 1) == 0) {
                lVar13 = lVar17 * 2;
LAB_00125c44:
                if ((*(ushort *)((long)puVar10 + lVar13) >> 8 & 1) != 0) {
                  pp_Var11 = __ctype_tolower_loc();
                  p_Var23 = *pp_Var11;
                  if ((uVar2 & 0x200) == 0) {
                    lVar13 = lVar17 * 4;
                  }
                  else {
                    pp_Var11 = __ctype_toupper_loc();
                    lVar13 = (ulong)*(byte *)(*pp_Var11 + lVar17) << 2;
                  }
                  uVar22 = *(uint *)((long)p_Var23 + lVar13);
                  goto LAB_00125c74;
                }
              }
              else {
                pp_Var11 = __ctype_toupper_loc();
                pp_Var12 = __ctype_toupper_loc();
                if ((*pp_Var12)[lVar17] == (uint)*(byte *)(*pp_Var11 + lVar17)) {
                  pp_Var11 = __ctype_toupper_loc();
                  lVar13 = (ulong)*(byte *)(*pp_Var11 + lVar17) << 1;
                  goto LAB_00125c44;
                }
              }
              ppuVar9 = __ctype_b_loc();
              uVar22 = (int)(char)bVar3;
              if (((*ppuVar9)[lVar17] >> 9 & 1) != 0) {
                pp_Var11 = __ctype_toupper_loc();
                uVar22 = (*pp_Var11)[lVar17];
              }
            }
LAB_00125c74:
            sprintf((char *)param0,"\\C-%c",(uchar)uVar22);
          }
          else {
            if (uVar18 == 0x7f) {
              __src = local_40;
              goto LAB_00125b74;
            }
            if (uVar18 == 0x5c || uVar18 == 0x22) {
              *param0 = 0x5c;
              param0[1] = bVar4;
              param0[2] = 0;
            }
            else {
              *param0 = bVar4;
              param0[1] = 0;
            }
          }
          uVar22 = (int)uVar15 + 1;
          uVar15 = (ulong)uVar22;
          strcat((char *)param0,*(char **)(lVar7 + lVar21));
          xfree(*(undefined8 *)(lVar7 + lVar21));
          if ((int)uVar20 <= (int)uVar22) {
            uVar22 = (int)uVar20 + 10;
            uVar20 = (ulong)uVar22;
            lVar16 = xrealloc(lVar16,-(ulong)(uVar22 >> 0x1f) & 0xfffffff800000000 | uVar20 << 3);
          }
          *(byte **)(lVar16 + lVar21) = param0;
          lVar21 = lVar21 + 8;
          *(undefined8 *)(lVar16 + lVar21) = 0;
        }
        xfree(lVar5);
      }
    }
    else if (((cVar1 == '\0') || (cVar1 == '\x02')) && (*(long *)(param_2 + lVar5 + 8) == param_1))
    {
      uVar6 = FUN_001224ac(uVar19 & 0xffffffff);
      if ((int)uVar20 <= (int)(iVar14 + 1U)) {
        uVar18 = (int)uVar20 + 10;
        uVar20 = (ulong)uVar18;
        lVar16 = xrealloc(lVar16,-(ulong)(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar20 << 3);
      }
      uVar15 = -(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3;
      *(undefined8 *)(lVar16 + uVar15) = uVar6;
      *(undefined8 *)(lVar16 + uVar15 + 8) = 0;
      uVar15 = (ulong)(iVar14 + 1U);
    }
    uVar19 = uVar19 + 1;
    if (uVar19 == 0x101) {
      return lVar16;
    }
  } while( true );
}

