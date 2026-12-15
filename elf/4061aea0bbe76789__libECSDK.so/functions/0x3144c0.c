// 功能：功能未能确认；可见对 TokenPos::ParseNode、x_StrNCmp 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::GetDeclaredEncoding[abi:cxx11]
// address: 0x3144c0
// body: available
// range: 0x3144c0-0x314af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::GetDeclaredEncoding[abi:cxx11](ECSDK_MARKUP::MCD_CSTR) */

string * __thiscall
ECSDK_MARKUP::CMarkup::GetDeclaredEncoding_abi_cxx11_(string *param_1,CMarkup *this)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  CMarkup *pCVar6;
  uint uVar7;
  CMarkup *pCVar8;
  undefined1 *local_a0 [2];
  undefined1 auStack_90 [16];
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  int local_60;
  int iStack_5c;
  int local_58;
  CMarkup *local_50;
  uint local_48;
  undefined8 local_38;
  NodePos aNStack_30 [4];
  int local_2c;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  local_20 = local_10;
  param_1[0x10] = (string)0x0;
  local_10[0] = 0;
  bVar1 = false;
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  local_60 = 0;
  iStack_5c = -1;
  local_58 = 0;
  local_48 = 8;
  local_38 = 0;
  uStack_18 = 0;
  local_50 = this;
LAB_00314538:
                    /* try { // try from 00314540 to 00314ad3 has its CatchHandler @ 00314af8 */
  iVar4 = TokenPos::ParseNode((TokenPos *)&local_60,aNStack_30);
  iVar2 = local_58;
  if (iVar4 == 0x10) {
    local_58 = iVar2;
    if (local_2c != 0) goto LAB_00314538;
    local_58 = 2;
    if (((byte)local_50[2] - 9 & 0xff) < 0x18) {
      pCVar6 = local_50 + 3;
      iStack_5c = 2;
      if ((&DAT_00423c28)[(int)((byte)local_50[2] - 9)] == '\0') goto LAB_00314a70;
      while( true ) {
        local_58 = iStack_5c + 1;
        if ((0x17 < ((byte)*pCVar6 - 9 & 0xff)) ||
           ((&DAT_00423c28)[(int)((byte)*pCVar6 - 9)] == '\0')) break;
        pCVar6 = pCVar6 + 1;
        iStack_5c = local_58;
      }
    }
    else {
LAB_00314a70:
      pCVar6 = local_50 + 2;
      iStack_5c = 1;
    }
    local_60 = local_58;
    uVar7 = (uint)(byte)*pCVar6;
    if (*pCVar6 != (CMarkup)0x0) {
      pCVar8 = local_50 + local_58;
      do {
        if (((uVar7 - 9 & 0xff) < 0x54) && ((&DAT_00423c48)[(int)(uVar7 - 9)] != '\0')) break;
        local_58 = local_58 + 1;
        pCVar8 = pCVar8 + 1;
        uVar7 = (uint)(byte)*pCVar8;
      } while (uVar7 != 0);
      if (local_58 == local_60) {
        iVar4 = 1;
        iStack_5c = local_58;
        local_58 = local_58 + 1;
      }
      else {
        iVar4 = ((local_58 + -1) - local_60) + 1;
        iStack_5c = local_58 + -1;
      }
      iVar5 = x_StrNCmp((char *)pCVar6,"xml",iVar4,local_48 & 8);
      if ((iVar5 == 0) &&
         (((byte)(&DAT_00424108)[iVar4] == 0 ||
          ((uVar7 = (byte)(&DAT_00424108)[iVar4] - 0x20, (uVar7 & 0xff) < 0x3e &&
           ((&DAT_00423ca0)[(int)uVar7] != '\0')))))) {
        cVar3 = TokenPos::FindAttrib((TokenPos *)&local_60,"encoding",0,(string *)0x0);
        if (cVar3 != '\0') {
          local_a0[0] = auStack_90;
          FUN_0030b5f0((string *)local_a0,local_50 + local_60,
                       local_50 + local_60 + ((iStack_5c - local_60) + 1));
          std::__cxx11::string::operator=(param_1,(string *)local_a0);
          if (local_a0[0] != auStack_90) {
            operator_delete(local_a0[0]);
          }
        }
        goto LAB_00314564;
      }
    }
  }
  else if (iVar4 == 0) {
    local_58 = local_2c + 2;
    pCVar6 = local_50 + local_58;
    if ((((byte)local_50[local_58] - 9 & 0xff) < 0x18) &&
       ((&DAT_00423c28)[(int)((byte)local_50[local_58] - 9)] != '\0')) {
      pCVar8 = local_50 + (long)local_58 + 1;
      do {
        pCVar6 = pCVar8;
        local_58 = local_58 + 1;
        if (0x17 < ((byte)*pCVar6 - 9 & 0xff)) break;
        pCVar8 = pCVar6 + 1;
      } while ((&DAT_00423c28)[(int)((byte)*pCVar6 - 9)] != '\0');
    }
    local_60 = local_58;
    iStack_5c = local_58 + -1;
    uVar7 = (uint)(byte)*pCVar6;
    if (*pCVar6 != (CMarkup)0x0) {
      pCVar8 = local_50 + local_58;
      do {
        if (((uVar7 - 9 & 0xff) < 0x54) && ((&DAT_00423c48)[(int)(uVar7 - 9)] != '\0')) break;
        local_58 = local_58 + 1;
        pCVar8 = pCVar8 + 1;
        uVar7 = (uint)(byte)*pCVar8;
      } while (uVar7 != 0);
      if (local_60 == local_58) {
        iVar4 = 1;
        iStack_5c = local_58;
        local_58 = local_58 + 1;
      }
      else {
        iVar4 = ((local_58 + -1) - local_60) + 1;
        iStack_5c = local_58 + -1;
      }
      iVar5 = x_StrNCmp((char *)pCVar6,"head",iVar4,local_48 & 8);
      if (iVar5 != 0) goto LAB_00314690;
      if ((byte)(&DAT_00424110)[iVar4] == 0) goto LAB_00314564;
      uVar7 = (byte)(&DAT_00424110)[iVar4] - 0x20;
      if ((uVar7 & 0xff) < 0x3e) {
        if ((&DAT_00423ca0)[(int)uVar7] != '\0') goto LAB_00314564;
        local_58 = iVar2;
        goto LAB_00314538;
      }
    }
  }
  else {
    if (iVar4 != 1) {
      local_58 = iVar2;
      if (iVar4 < 0) goto LAB_00314564;
      goto LAB_00314538;
    }
    local_58 = local_2c + 1;
    pCVar6 = local_50 + local_58;
    if ((((byte)local_50[local_58] - 9 & 0xff) < 0x18) &&
       ((&DAT_00423c28)[(int)((byte)local_50[local_58] - 9)] != '\0')) {
      pCVar8 = local_50 + (long)local_58 + 1;
      do {
        pCVar6 = pCVar8;
        local_58 = local_58 + 1;
        if (0x17 < ((byte)*pCVar6 - 9 & 0xff)) break;
        pCVar8 = pCVar6 + 1;
      } while ((&DAT_00423c28)[(int)((byte)*pCVar6 - 9)] != '\0');
    }
    local_60 = local_58;
    iStack_5c = local_58 + -1;
    uVar7 = (uint)(byte)*pCVar6;
    if (*pCVar6 == (CMarkup)0x0) {
      iVar4 = 0;
    }
    else {
      pCVar8 = local_50 + local_58;
      do {
        if (((uVar7 - 9 & 0xff) < 0x54) && ((&DAT_00423c48)[(int)(uVar7 - 9)] != '\0')) break;
        local_58 = local_58 + 1;
        pCVar8 = pCVar8 + 1;
        uVar7 = (uint)(byte)*pCVar8;
      } while (uVar7 != 0);
      if (local_58 == local_60) {
        iVar4 = 1;
        iStack_5c = local_58;
        local_58 = local_58 + 1;
      }
      else {
        iVar4 = ((local_58 + -1) - local_60) + 1;
        iStack_5c = local_58 + -1;
      }
    }
    if (!bVar1) {
      iVar5 = x_StrNCmp((char *)pCVar6,"html",iVar4,local_48 & 8);
      if ((iVar5 != 0) ||
         (((byte)(&LAB_003f9a50)[iVar4] != 0 &&
          ((uVar7 = (byte)(&LAB_003f9a50)[iVar4] - 0x20, 0x3d < (uVar7 & 0xff) ||
           ((&DAT_00423ca0)[(int)uVar7] == '\0')))))) goto LAB_00314564;
      bVar1 = true;
      local_58 = iVar2;
      goto LAB_00314538;
    }
    iVar5 = x_StrNCmp((char *)pCVar6,"meta",iVar4,local_48 & 8);
    if ((iVar5 == 0) &&
       (((byte)(&DAT_00424118)[iVar4] == 0 ||
        ((uVar7 = (byte)(&DAT_00424118)[iVar4] - 0x20, (uVar7 & 0xff) < 0x3e &&
         ((&DAT_00423ca0)[(int)uVar7] != '\0')))))) {
      iVar4 = local_2c + 1;
      local_58 = iVar4;
      cVar3 = TokenPos::FindAttrib((TokenPos *)&local_60,"http-equiv",0,(string *)0x0);
      if ((cVar3 == '\0') ||
         (cVar3 = TokenPos::Match((TokenPos *)&local_60,"Content-Type"), cVar3 == '\0'))
      goto LAB_00314690;
      local_58 = iVar4;
      cVar3 = TokenPos::FindAttrib((TokenPos *)&local_60,"content",0,(string *)0x0);
      iVar2 = local_58;
      if ((cVar3 != '\0') && (local_58 = local_60, local_60 < iVar2)) goto LAB_0031499c;
      goto LAB_00314564;
    }
  }
LAB_00314690:
  local_58 = iVar2;
  goto LAB_00314538;
LAB_0031499c:
  cVar3 = TokenPos::FindName((TokenPos *)&local_60);
  if (cVar3 == '\0') {
LAB_00314564:
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    return param_1;
  }
  cVar3 = TokenPos::Match((TokenPos *)&local_60,"charset");
  if (((cVar3 != '\0') && (cVar3 = TokenPos::FindName((TokenPos *)&local_60), cVar3 != '\0')) &&
     (cVar3 = TokenPos::Match((TokenPos *)&local_60,&LAB_00416980), cVar3 != '\0')) {
    TokenPos::FindName((TokenPos *)&local_60);
    local_80[0] = auStack_70;
    FUN_0030b5f0((string *)local_80,local_50 + local_60,
                 local_50 + local_60 + ((iStack_5c - local_60) + 1));
    std::__cxx11::string::operator=(param_1,(string *)local_80);
    if (local_80[0] != auStack_70) {
      operator_delete(local_80[0]);
    }
    goto LAB_00314564;
  }
  if (iVar2 <= local_58) goto LAB_00314564;
  goto LAB_0031499c;
}

