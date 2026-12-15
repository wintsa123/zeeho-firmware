// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: inet_net_pton
// address: 0x108bf8
// body: available
// range: 0x108bf8-0x10904b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x108fb4 to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10901c to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109048 to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inet_net_pton(int __af,char *__cp,void *__buf,size_t __len)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort **ppuVar7;
  undefined *puVar8;
  __int32_t **pp_Var9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined4 uVar13;
  long lVar14;
  uint uVar15;
  byte *pbVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  byte *pbVar21;
  
  if (__af != 2) {
    puVar8 = PTR_00120fa8;
    lVar10 = tpidr_el0;
    *(undefined4 *)(puVar8 + lVar10) = 0x61;
    return -1;
  }
  pbVar16 = (byte *)(__cp + 1);
  bVar1 = *__cp;
  if (bVar1 == 0x30) {
    ppuVar7 = __ctype_b_loc();
    puVar17 = *ppuVar7;
    if (((__cp[1] & 0xdfU) != 0x58) || (__cp[2] < '\0')) goto LAB_00108c50;
    uVar11 = (ulong)(byte)__cp[2];
    uVar2 = puVar17[uVar11];
    if ((uVar2 >> 0xc & 1) == 0) goto LAB_00108c50;
    if (__len == 0) {
LAB_00108ec8:
      puVar8 = PTR_00120fa8;
      lVar10 = tpidr_el0;
      uVar13 = 0x5a;
      goto LAB_00108cd4;
    }
    pbVar16 = (byte *)(__cp + 2);
    bVar3 = false;
    puVar19 = __buf;
    uVar15 = 0;
    while (pbVar16 = pbVar16 + 1, (uVar2 & 0x1000) != 0) {
      pp_Var9 = __ctype_tolower_loc();
      iVar6 = __rawmemchr("0123456789abcdef",(*pp_Var9)[uVar11]);
      uVar5 = iVar6 - 0x10ecc0;
      if (0xf < uVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("n >= 0 && n <= 15","inet_net_pton.c",99,"inet_net_pton_ipv4");
      }
      if (bVar3) {
        if (__len == 0) goto LAB_00108ec8;
        uVar5 = uVar5 | uVar15 << 4;
        *puVar19 = (char)uVar5;
        __len = __len - 1;
        puVar19 = puVar19 + 1;
        puVar17 = *ppuVar7;
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar11 = (ulong)*pbVar16;
      uVar15 = uVar5;
      uVar2 = puVar17[uVar11];
    }
    if (bVar3) {
      if (__len == 0) goto LAB_00108ec8;
      *puVar19 = (char)((uVar15 & 0xf) << 4);
      puVar19 = puVar19 + 1;
      __len = __len - 1;
    }
LAB_00108e30:
    if ((int)uVar11 == 0x2f) {
      bVar1 = *pbVar16;
      uVar11 = (ulong)bVar1;
      uVar15 = bVar1 & 0xffffff80;
      if (-1 < (char)bVar1) {
        ppuVar7 = __ctype_b_loc();
        puVar17 = *ppuVar7;
        if ((puVar17[uVar11] & 0x800) != 0 && __buf < puVar19) {
          do {
            pbVar16 = pbVar16 + 1;
            iVar6 = __rawmemchr("0123456789abcdef",uVar11);
            if (9 < iVar6 - 0x10ecc0U) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("n >= 0 && n <= 9","inet_net_pton.c",0x96,"inet_net_pton_ipv4");
            }
            bVar1 = *pbVar16;
            uVar11 = (ulong)bVar1;
            uVar15 = (iVar6 - 0x10ecc0U) + uVar15 * 10;
            if ((char)bVar1 < '\0') goto LAB_00108cc4;
          } while ((puVar17[uVar11] >> 0xb & 1) != 0);
          if (bVar1 == 0) {
            if (0x20 < (int)uVar15) goto LAB_00108ec8;
            if (__buf != puVar19) {
              lVar10 = (long)puVar19 - (long)__buf;
              lVar12 = (long)(int)uVar15;
              lVar14 = lVar10 * 8;
              if (uVar15 == 0xffffffff) goto LAB_00108e48;
              goto LAB_00108e84;
            }
          }
        }
      }
    }
    else if ((int)uVar11 == 0 && __buf != puVar19) {
      lVar10 = (long)puVar19 - (long)__buf;
LAB_00108e48:
      bVar1 = *(byte *)__buf;
      lVar14 = lVar10 * 8;
      if (bVar1 < 0xf0) {
        if (bVar1 < 0xe0) {
          if (bVar1 < 0xc0) {
            if ((char)bVar1 < '\0') {
              lVar12 = 0x10;
              uVar15 = 0x10;
            }
            else {
              lVar12 = 8;
              uVar15 = 8;
            }
          }
          else {
            lVar12 = 0x18;
            uVar15 = 0x18;
          }
          goto LAB_00108e74;
        }
        lVar12 = 4;
        uVar15 = 4;
      }
      else {
        lVar12 = 0x20;
        uVar15 = 0x20;
LAB_00108e74:
        if (lVar12 < lVar14) {
          uVar15 = (int)lVar10 << 3;
          lVar12 = (long)(int)uVar15;
        }
      }
LAB_00108e84:
      if (lVar12 <= lVar14) {
        return uVar15;
      }
      if (__len != 0) {
        puVar18 = puVar19;
        do {
          puVar20 = puVar18 + 1;
          *puVar18 = 0;
          if (lVar12 <= ((long)puVar20 - (long)__buf) * 8) {
            return uVar15;
          }
          puVar18 = puVar20;
        } while (puVar20 != puVar19 + __len);
      }
      goto LAB_00108ec8;
    }
  }
  else {
    if ((char)bVar1 < '\0') goto LAB_00108cc4;
    ppuVar7 = __ctype_b_loc();
    puVar17 = *ppuVar7;
LAB_00108c50:
    uVar11 = (ulong)(uint)bVar1;
    if ((puVar17[bVar1] >> 0xb & 1) != 0) {
      puVar18 = __buf;
      while( true ) {
        __len = __len - 1;
        iVar6 = 0;
        pbVar21 = pbVar16;
        while( true ) {
          iVar4 = __rawmemchr("0123456789abcdef",uVar11);
          if (9 < iVar4 - 0x10ecc0U) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("n >= 0 && n <= 9","inet_net_pton.c",0x7b,"inet_net_pton_ipv4");
          }
          iVar6 = (iVar4 - 0x10ecc0U) + iVar6 * 10;
          if (0xff < iVar6) goto LAB_00108cc4;
          pbVar16 = pbVar21 + 1;
          bVar1 = *pbVar21;
          uVar11 = (ulong)bVar1;
          if (((char)bVar1 < '\0') || (((*ppuVar7)[uVar11] >> 0xb & 1) == 0)) break;
          pbVar21 = pbVar16;
        }
        if (__len == 0xffffffffffffffff) goto LAB_00108ec8;
        puVar19 = puVar18 + 1;
        *puVar18 = (char)iVar6;
        if (bVar1 == 0x2f || bVar1 == 0) goto LAB_00108e30;
        if (bVar1 != 0x2e) break;
        uVar11 = (ulong)pbVar21[1];
        pbVar16 = pbVar21 + 2;
        if (((char)pbVar21[1] < '\0') || (puVar18 = puVar19, ((*ppuVar7)[uVar11] >> 0xb & 1) == 0))
        break;
      }
    }
  }
LAB_00108cc4:
  puVar8 = PTR_00120fa8;
  lVar10 = tpidr_el0;
  uVar13 = 2;
LAB_00108cd4:
  *(undefined4 *)(puVar8 + lVar10) = uVar13;
  return -1;
}

