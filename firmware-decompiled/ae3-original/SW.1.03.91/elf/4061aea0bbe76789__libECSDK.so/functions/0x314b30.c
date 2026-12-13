// 功能：功能未能确认；可见对 fopen、FileErrorAddResult 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileOpen
// address: 0x314b30
// body: available
// range: 0x314b30-0x315063 inclusive
// range: 0x315088-0x31509b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileOpen(ECSDK_MARKUP::MCD_CSTR) */

bool __thiscall ECSDK_MARKUP::FilePos::FileOpen(FilePos *this,char *param_2)

{
  undefined **ppuVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  FILE *__stream;
  undefined **ppuVar7;
  char *pcVar8;
  size_t sVar9;
  __off_t _Var10;
  size_t sVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  ulong uVar17;
  int iVar18;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  *(undefined8 *)(this + 0x38) = 0;
  **(undefined1 **)(this + 0x30) = 0;
  if ((*(uint *)(this + 8) >> 6 & 1) == 0) {
    *(undefined8 *)this = 0;
    pcVar8 = "wb";
    if ((*(uint *)(this + 8) & 0x20) == 0) {
      pcVar8 = "rb";
    }
    __stream = fopen(param_2,pcVar8);
    *(FILE **)this = __stream;
  }
  else {
    *(undefined8 *)this = 0;
    __stream = fopen(param_2,"ab");
    *(FILE **)this = __stream;
  }
  if (__stream == (FILE *)0x0) {
    uVar5 = FileErrorAddResult(this);
    return (bool)uVar5;
  }
  uVar14 = *(uint *)(this + 8);
  *(undefined4 *)(this + 0x28) = 1;
  if ((uVar14 >> 4 & 1) == 0) {
    if ((uVar14 >> 5 & 1) == 0) {
      if ((uVar14 & 0x40) != 0) {
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x18);
        return true;
      }
LAB_00314e48:
      *(undefined8 *)(this + 0x20) = 0;
      return true;
    }
    if ((uVar14 & 0x40) == 0) {
      if (BomTable == (undefined *)0x0) goto LAB_00314e48;
    }
    else {
      fseeko(__stream,0,2);
      _Var10 = ftello(*(FILE **)this);
      *(__off_t *)(this + 0x18) = _Var10;
      if (BomTable == (undefined *)0x0) {
        if ((*(uint *)(this + 8) >> 6 & 1) != 0) {
LAB_00314f74:
          *(__off_t *)(this + 0x20) = _Var10;
          return true;
        }
        goto LAB_00314e48;
      }
      uVar14 = *(uint *)(this + 8);
    }
    iVar12 = 0;
    ppuVar7 = &BomTable;
    if ((uVar14 & DAT_004f12e8) == 0) {
      do {
        iVar12 = iVar12 + 1;
        if (ppuVar7[4] == (undefined *)0x0) {
          if ((uVar14 >> 6 & 1) == 0) {
            *(undefined8 *)(this + 0x20) = 0;
            return true;
          }
          _Var10 = *(__off_t *)(this + 0x18);
          goto LAB_00314f74;
        }
        ppuVar1 = ppuVar7 + 7;
        ppuVar7 = ppuVar7 + 4;
      } while ((uVar14 & *(uint *)ppuVar1) == 0);
    }
    else {
      iVar12 = 0;
    }
    lVar13 = (long)iVar12;
    iVar18 = (&DAT_004f12d8)[lVar13 * 8];
    if (iVar18 == 2) {
      *(undefined4 *)(this + 0x28) = 2;
    }
    std::__cxx11::string::assign
              ((string *)(this + 0x50),(&PTR_s_UTF_8_003fce48_8_004f12e0)[lVar13 * 4]);
    if (*(long *)(this + 0x18) != 0) {
      if ((*(uint *)(this + 8) >> 6 & 1) == 0) {
        *(undefined8 *)(this + 0x20) = 0;
        return true;
      }
      *(long *)(this + 0x20) = *(long *)(this + 0x18);
      return true;
    }
    sVar11 = fwrite((&BomTable)[lVar13 * 4],(long)iVar18,1,*(FILE **)this);
    bVar4 = sVar11 == 1;
  }
  else {
    fseeko(__stream,0,2);
    _Var10 = ftello(*(FILE **)this);
    *(__off_t *)(this + 0x18) = _Var10;
    fseeko(*(FILE **)this,0,0);
    lVar13 = *(long *)(this + 0x18);
    if (lVar13 < 0x400) {
      iVar12 = (int)lVar13;
      if (iVar12 == 0) {
        if ((*(uint *)(this + 8) >> 6 & 1) == 0) {
          *(undefined8 *)(this + 0x20) = 0;
          return true;
        }
        *(long *)(this + 0x20) = lVar13;
        return true;
      }
      sVar11 = (size_t)iVar12;
      pcVar8 = operator_new__(sVar11);
    }
    else {
      sVar11 = 0x400;
      iVar12 = 0x400;
      pcVar8 = operator_new__(0x400);
    }
    sVar9 = fread(pcVar8,sVar11,1,*(FILE **)this);
    bVar4 = sVar9 == 1;
    if (bVar4) {
      uVar14 = *(uint *)(this + 8);
      *(uint *)(this + 8) = uVar14 & 0xfffffffa;
      if (BomTable != (undefined *)0x0) {
        uVar17 = 0;
        pcVar15 = BomTable;
        piVar16 = &DAT_004f12d8;
        do {
          iVar18 = *piVar16;
          if (iVar18 < 1 || iVar12 < 1) {
            iVar6 = 0;
LAB_00314d50:
            if (iVar18 == iVar6) {
              uVar17 = -(uVar17 >> 0x1f) & 0xffffffe000000000 | uVar17 << 5;
              pcVar15 = *(char **)((long)&PTR_s_UTF_8_003fce48_8_004f12e0 + uVar17);
              *(uint *)(this + 8) = *(uint *)((long)&DAT_004f12e8 + uVar17) | uVar14 & 0xfffffffa;
              if (iVar18 == 2) {
                *(undefined4 *)(this + 0x28) = 2;
                std::__cxx11::string::assign((string *)(this + 0x50),pcVar15);
                if (iVar12 < 3) goto LAB_00314df4;
LAB_00314fbc:
                fseeko(*(FILE **)this,(long)iVar18,0);
                iVar18 = iVar6;
              }
              else {
                std::__cxx11::string::assign((string *)(this + 0x50),pcVar15);
                if (iVar18 < iVar12) goto LAB_00314fbc;
              }
              if (iVar18 == 0) goto LAB_00314d80;
              goto LAB_00314df4;
            }
          }
          else if (*pcVar15 == *pcVar8) {
            lVar13 = 1;
            do {
              iVar6 = (int)lVar13;
              if (iVar18 <= iVar6 || iVar12 <= iVar6) break;
              pcVar3 = pcVar8 + lVar13;
              pcVar2 = pcVar15 + lVar13;
              lVar13 = lVar13 + 1;
            } while (*pcVar2 == *pcVar3);
            goto LAB_00314d50;
          }
          pcVar15 = *(char **)(piVar16 + 6);
          uVar17 = (ulong)((int)uVar17 + 1);
          piVar16 = piVar16 + 8;
        } while (pcVar15 != (char *)0x0);
      }
      if (0 < iVar12) {
        fseeko(*(FILE **)this,0,0);
      }
LAB_00314d80:
      local_30[0] = 0;
      local_40 = local_30;
      uStack_38 = 0;
                    /* try { // try from 00314da4 to 00314dbb has its CatchHandler @ 00315064 */
      std::__cxx11::string::_M_replace((string *)&local_40,0,0,pcVar8,sVar11);
      CMarkup::GetDeclaredEncoding_abi_cxx11_((CMarkup *)local_20,local_40);
      std::__cxx11::string::operator=((string *)(this + 0x50),(string *)local_20);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      iVar18 = 0;
LAB_00314df4:
      if ((*(long *)(this + 0x58) == 0) && (*pcVar8 == '<')) {
        std::__cxx11::string::assign((string *)(this + 0x50),"UTF-8");
      }
    }
    else {
      iVar18 = 0;
    }
    operator_delete__(pcVar8);
  }
  if (bVar4 == false) {
    uVar5 = FileErrorAddResult(this);
    return (bool)uVar5;
  }
  if ((*(uint *)(this + 8) >> 6 & 1) == 0) {
    *(long *)(this + 0x20) = (long)iVar18;
  }
  else {
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(this + 0x18);
  }
  if (iVar18 == 0) {
    return bVar4;
  }
  x_AddResult(this + 0x30,&DAT_00424158,0,0,0xffffffff);
  return bVar4;
}

