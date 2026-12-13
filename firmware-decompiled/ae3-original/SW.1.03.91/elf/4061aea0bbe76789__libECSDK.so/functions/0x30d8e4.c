// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::reserve 的调用。
// rea decompile_all
// name: FUN_0030d8e4
// address: 0x30d8e4
// body: available
// range: 0x30d8e4-0x30d8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0030d8e4(string *param_1,char *param_2,int param_3,uint param_4)

{
  string *psVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  byte *pbVar10;
  string *psVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uStack_40;
  int iStack_1c;
  char acStack_18 [7];
  byte abStack_11 [17];
  
  psVar1 = param_1 + 0x10;
  *(string **)param_1 = psVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  if (param_3 == -1) {
    sVar9 = strlen(param_2);
    param_3 = (int)sVar9;
  }
  std::__cxx11::string::reserve(param_1,(long)param_3);
  uStack_40 = param_4 >> 9 & 1;
  iVar17 = 0;
  iVar20 = -1;
  if (param_3 < 1) {
    return param_1;
  }
  pbVar2 = abStack_11 + 1;
LAB_0030d984:
  uVar18 = (uint)(byte)param_2[iVar17];
  pcVar12 = param_2 + iVar17;
  if (param_2[iVar17] == 0x26) goto LAB_0030da98;
  do {
    if ((param_4 & 0x300) != 0) {
      if (((uVar18 - 9 & 0xff) < 0x18) && ((&DAT_00423c28)[(int)(uVar18 - 9)] != '\0')) break;
      iVar20 = 0;
    }
    iStack_1c = 1;
    if (*(long *)(param_1 + 8) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_1,pcVar12,1);
    iVar17 = iVar17 + iStack_1c;
    while( true ) {
      if (param_3 <= iVar17) goto LAB_0030da20;
      uVar18 = (uint)(byte)param_2[iVar17];
      pcVar12 = param_2 + iVar17;
      if (uVar18 != 0x26) break;
LAB_0030da98:
      bVar6 = pcVar12[1];
      if ((param_4 & 0x300) != 0) {
        iVar20 = 0;
      }
      if ((char)bVar6 < '\0') {
LAB_0030db08:
        psVar11 = *(string **)param_1;
        uVar15 = 0xf;
        if (psVar1 != psVar11) {
          uVar15 = *(ulong *)(param_1 + 0x10);
        }
        uVar16 = *(ulong *)(param_1 + 8);
        uVar13 = uVar16 + 1;
        if (uVar15 < uVar13) {
          std::__cxx11::string::_M_mutate(param_1,uVar16,0,(char *)0x0,1);
          psVar11 = *(string **)param_1;
        }
        psVar11[uVar16] = (string)0x26;
        *(ulong *)(param_1 + 8) = uVar13;
        iVar17 = iVar17 + 1;
        *(undefined1 *)(*(long *)param_1 + uVar13) = 0;
      }
      else {
        if (bVar6 == 0x3b) {
          iVar19 = 0;
        }
        else {
          lVar14 = 1;
          do {
            bVar4 = bVar6 + 0x20;
            if (0x19 < (byte)(bVar6 + 0xbf)) {
              bVar4 = bVar6;
            }
            iVar19 = (int)lVar14;
            abStack_11[lVar14] = bVar4;
            bVar6 = param_2[lVar14 + (iVar17 + 1)];
            if ((bVar6 & 0x80) != 0 || 8 < iVar19) {
              if (bVar6 != 0x3b) goto LAB_0030db08;
              break;
            }
            lVar14 = lVar14 + 1;
          } while (bVar6 != 0x3b);
        }
        pbVar2[iVar19] = 0;
        if (abStack_11[1] != '#') {
          iVar7 = ECSDK_MARKUP::x_Hash((char *)pbVar2,0x82);
          pbVar10 = (&ECSDK_MARKUP::PredefEntityTable)[iVar7];
          bVar6 = *pbVar10;
          while (bVar6 != 0) {
            iVar7 = bVar6 - 0x30;
            pbVar3 = pbVar10 + 5;
            if ((iVar7 == iVar19) &&
               (iVar8 = ECSDK_MARKUP::x_StrNCmp((char *)pbVar2,(char *)pbVar3,iVar19,0), iVar8 == 0)
               ) {
              lVar14 = strtol((char *)(pbVar10 + 1),(char **)0x0,10);
              iVar7 = (int)lVar14;
              if (iVar7 != 0) goto LAB_0030dbbc;
              break;
            }
            pbVar10 = pbVar3 + iVar7;
            bVar6 = pbVar3[iVar7];
          }
          goto LAB_0030db08;
        }
        lVar14 = 2;
        if (abStack_11[2] != 'x') {
          lVar14 = 1;
        }
        iVar7 = 0x10;
        if (abStack_11[2] != 'x') {
          iVar7 = 10;
        }
        lVar14 = strtol((char *)(pbVar2 + lVar14),(char **)0x0,iVar7);
        iVar7 = (int)lVar14;
        if (iVar7 == 0) goto LAB_0030db08;
LAB_0030dbbc:
        iStack_1c = 0;
        ECSDK_MARKUP::CMarkup::EncodeCharUTF8(iVar7,acStack_18,&iStack_1c);
        if (0x7fffffffffffffffU - *(long *)(param_1 + 8) < (ulong)(long)iStack_1c) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append(param_1,acStack_18,(long)iStack_1c);
        iVar17 = iVar17 + iVar19 + 2;
      }
    }
  } while( true );
  if (iVar20 == 0 && uStack_40 != 0) {
    psVar11 = *(string **)param_1;
    uVar13 = *(ulong *)(param_1 + 8);
    uVar16 = 0xf;
    iVar20 = (int)uVar13;
    uVar15 = uVar13 + 1;
    if (psVar1 != psVar11) {
      uVar16 = *(ulong *)(param_1 + 0x10);
    }
    if (uVar16 < uVar15) {
      std::__cxx11::string::_M_mutate(param_1,uVar13,0,(char *)0x0,1);
      psVar11 = *(string **)param_1;
    }
    psVar11[uVar13] = (string)0x20;
    *(ulong *)(param_1 + 8) = uVar15;
    *(undefined1 *)(*(long *)param_1 + uVar15) = 0;
  }
  else {
    uVar5 = uStack_40 ^ 1;
    if (iVar20 == -1) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      psVar11 = *(string **)param_1;
      uVar15 = *(ulong *)(param_1 + 8);
      uVar13 = 0xf;
      if (iVar20 == 0) {
        iVar20 = (int)uVar15;
      }
      uVar16 = uVar15 + 1;
      if (psVar1 != psVar11) {
        uVar13 = *(ulong *)(param_1 + 0x10);
      }
      if (uVar13 < uVar16) {
        std::__cxx11::string::_M_mutate(param_1,uVar15,0,(char *)0x0,1);
        psVar11 = *(string **)param_1;
      }
      psVar11[uVar15] = SUB41(uVar18,0);
      *(ulong *)(param_1 + 8) = uVar16;
      *(undefined1 *)(*(long *)param_1 + uVar16) = 0;
    }
  }
  iVar17 = iVar17 + 1;
  if (param_3 <= iVar17) {
LAB_0030da20:
    if (iVar20 < 1 || (param_4 & 0x300) == 0) {
      return param_1;
    }
    std::__cxx11::string::resize(param_1,(long)iVar20,'\0');
    return param_1;
  }
  goto LAB_0030d984;
}

