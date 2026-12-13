// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: Json::OurReader::decodeString
// address: 0x2eeb30
// body: available
// range: 0x2eeb30-0x2ef163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeString(Json::OurReader::Token&, std::__cxx11::string&) */

undefined1 __thiscall Json::OurReader::decodeString(OurReader *this,Token *param_1,string *param_2)

{
  string *psVar1;
  ulong uVar2;
  ulong uVar3;
  string sVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  string *psVar9;
  byte bVar10;
  ulong uVar11;
  string *psVar12;
  uint local_2c;
  string *local_28;
  byte *local_20;
  ulong uStack_18;
  byte local_10 [16];
  
  psVar1 = param_2 + 0x10;
  std::__cxx11::string::reserve(param_2,(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) - 2);
  psVar12 = (string *)(*(long *)(param_1 + 0x10) + -1);
  psVar9 = (string *)(*(long *)(param_1 + 8) + 1);
joined_r0x002eeb98:
  while( true ) {
    while( true ) {
      if (psVar12 == psVar9) {
        return 1;
      }
      local_28 = psVar9 + 1;
      sVar4 = *psVar9;
      if (sVar4 == (string)0x22) {
        return 1;
      }
      if (sVar4 == (string)0x5c) break;
      psVar9 = *(string **)param_2;
      uVar3 = *(ulong *)(param_2 + 8);
      uVar11 = 0xf;
      uVar2 = uVar3 + 1;
      if (psVar9 != psVar1) {
        uVar11 = *(ulong *)(param_2 + 0x10);
      }
      if (uVar11 < uVar2) {
        std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
        psVar9 = *(string **)param_2;
      }
      psVar9[uVar3] = sVar4;
      *(ulong *)(param_2 + 8) = uVar2;
      *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
      psVar9 = local_28;
    }
    if (local_28 == psVar12) {
      local_20 = local_10;
      FUN_002e82a0((string *)&local_20,"Empty escape sequence in string","");
                    /* try { // try from 002ef0e0 to 002ef0e3 has its CatchHandler @ 002ef188 */
      uVar7 = addError(this,(string *)&local_20,param_1,(char *)local_28);
      goto LAB_002ef018;
    }
    local_28 = psVar9 + 2;
    sVar4 = psVar9[1];
    if (sVar4 != (string)0x66) break;
    psVar9 = *(string **)param_2;
    uVar3 = *(ulong *)(param_2 + 8);
    uVar11 = 0xf;
    uVar2 = uVar3 + 1;
    if (psVar9 != psVar1) {
      uVar11 = *(ulong *)(param_2 + 0x10);
    }
    if (uVar11 < uVar2) {
      std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
      psVar9 = *(string **)param_2;
    }
    psVar9[uVar3] = (string)0xc;
    *(ulong *)(param_2 + 8) = uVar2;
    *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
    psVar9 = local_28;
  }
  if ((byte)sVar4 < 0x67) {
    if (sVar4 == (string)0x2f) {
      psVar9 = *(string **)param_2;
      uVar3 = *(ulong *)(param_2 + 8);
      uVar11 = 0xf;
      uVar2 = uVar3 + 1;
      if (psVar9 != psVar1) {
        uVar11 = *(ulong *)(param_2 + 0x10);
      }
      if (uVar11 < uVar2) {
        std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
        psVar9 = *(string **)param_2;
      }
      psVar9[uVar3] = (string)0x2f;
      *(ulong *)(param_2 + 8) = uVar2;
      *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
      psVar9 = local_28;
      goto joined_r0x002eeb98;
    }
    if ((byte)sVar4 < 0x30) {
      if (sVar4 == (string)0x22) {
        psVar9 = *(string **)param_2;
        uVar3 = *(ulong *)(param_2 + 8);
        uVar11 = 0xf;
        uVar2 = uVar3 + 1;
        if (psVar9 != psVar1) {
          uVar11 = *(ulong *)(param_2 + 0x10);
        }
        if (uVar11 < uVar2) {
          std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
          psVar9 = *(string **)param_2;
        }
        psVar9[uVar3] = (string)0x22;
        *(ulong *)(param_2 + 8) = uVar2;
        *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
        psVar9 = local_28;
        goto joined_r0x002eeb98;
      }
    }
    else {
      if (sVar4 == (string)0x5c) {
        psVar9 = *(string **)param_2;
        uVar3 = *(ulong *)(param_2 + 8);
        uVar11 = 0xf;
        uVar2 = uVar3 + 1;
        if (psVar9 != psVar1) {
          uVar11 = *(ulong *)(param_2 + 0x10);
        }
        if (uVar11 < uVar2) {
          std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
          psVar9 = *(string **)param_2;
        }
        psVar9[uVar3] = (string)0x5c;
        *(ulong *)(param_2 + 8) = uVar2;
        *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
        psVar9 = local_28;
        goto joined_r0x002eeb98;
      }
      if (sVar4 == (string)0x62) {
        psVar9 = *(string **)param_2;
        uVar3 = *(ulong *)(param_2 + 8);
        uVar11 = 0xf;
        uVar2 = uVar3 + 1;
        if (psVar9 != psVar1) {
          uVar11 = *(ulong *)(param_2 + 0x10);
        }
        if (uVar11 < uVar2) {
          std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
          psVar9 = *(string **)param_2;
        }
        psVar9[uVar3] = (string)0x8;
        *(ulong *)(param_2 + 8) = uVar2;
        *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
        psVar9 = local_28;
        goto joined_r0x002eeb98;
      }
    }
  }
  else {
    if (sVar4 == (string)0x72) {
      psVar9 = *(string **)param_2;
      uVar3 = *(ulong *)(param_2 + 8);
      uVar11 = 0xf;
      uVar2 = uVar3 + 1;
      if (psVar9 != psVar1) {
        uVar11 = *(ulong *)(param_2 + 0x10);
      }
      if (uVar11 < uVar2) {
        std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
        psVar9 = *(string **)param_2;
      }
      psVar9[uVar3] = (string)0xd;
      *(ulong *)(param_2 + 8) = uVar2;
      *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
      psVar9 = local_28;
      goto joined_r0x002eeb98;
    }
    if (0x72 < (byte)sVar4) {
      if (sVar4 == (string)0x74) {
        psVar9 = *(string **)param_2;
        uVar3 = *(ulong *)(param_2 + 8);
        uVar11 = 0xf;
        uVar2 = uVar3 + 1;
        if (psVar9 != psVar1) {
          uVar11 = *(ulong *)(param_2 + 0x10);
        }
        if (uVar11 < uVar2) {
          std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
          psVar9 = *(string **)param_2;
        }
        psVar9[uVar3] = (string)0x9;
        *(ulong *)(param_2 + 8) = uVar2;
        *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
        psVar9 = local_28;
      }
      else {
        if (sVar4 != (string)0x75) goto LAB_002eefe0;
        cVar6 = decodeUnicodeCodePoint(this,param_1,(char **)&local_28,(char *)psVar12,&local_2c);
        uVar5 = local_2c;
        if (cVar6 == '\0') {
          return 0;
        }
        uStack_18 = 0;
        local_10[0] = 0;
        bVar8 = (byte)local_2c;
        local_20 = local_10;
        if (local_2c < 0x80) {
          std::__cxx11::string::resize((string *)&local_20,1,'\0');
          *local_20 = bVar8;
        }
        else {
          if (local_2c < 0x800) {
                    /* try { // try from 002ef060 to 002ef09b has its CatchHandler @ 002ef18c */
            std::__cxx11::string::resize((string *)&local_20,2,'\0');
            bVar10 = bVar8 & 0x3f | 0x80;
            bVar8 = (byte)(uVar5 >> 6) | 0xc0;
          }
          else if (local_2c < 0x10000) {
                    /* try { // try from 002ef0f4 to 002ef12b has its CatchHandler @ 002ef18c */
            std::__cxx11::string::resize((string *)&local_20,3,'\0');
            bVar10 = (byte)(uVar5 >> 6) & 0x3f | 0x80;
            local_20[2] = bVar8 & 0x3f | 0x80;
            bVar8 = (byte)(uVar5 >> 0xc) | 0xe0;
          }
          else {
            if (0x10ffff < local_2c) goto LAB_002eed48;
            std::__cxx11::string::resize((string *)&local_20,4,'\0');
            local_20[3] = bVar8 & 0x3f | 0x80;
            bVar10 = (byte)(uVar5 >> 0xc) & 0x3f | 0x80;
            bVar8 = (byte)(uVar5 >> 0x12) | 0xf0;
            local_20[2] = (byte)(uVar5 >> 6) & 0x3f | 0x80;
          }
          local_20[1] = bVar10;
          *local_20 = bVar8;
        }
LAB_002eed48:
                    /* try { // try from 002eed4c to 002eed4f has its CatchHandler @ 002ef1b0 */
        std::__cxx11::string::_M_append(param_2,(char *)local_20,uStack_18);
        psVar9 = local_28;
        if (local_20 != local_10) {
          operator_delete(local_20);
          psVar9 = local_28;
        }
      }
      goto joined_r0x002eeb98;
    }
    if (sVar4 == (string)0x6e) {
      psVar9 = *(string **)param_2;
      uVar3 = *(ulong *)(param_2 + 8);
      uVar11 = 0xf;
      uVar2 = uVar3 + 1;
      if (psVar9 != psVar1) {
        uVar11 = *(ulong *)(param_2 + 0x10);
      }
      if (uVar11 < uVar2) {
        std::__cxx11::string::_M_mutate(param_2,uVar3,0,(char *)0x0,1);
        psVar9 = *(string **)param_2;
      }
      psVar9[uVar3] = (string)0xa;
      *(ulong *)(param_2 + 8) = uVar2;
      *(undefined1 *)(*(long *)param_2 + uVar2) = 0;
      psVar9 = local_28;
      goto joined_r0x002eeb98;
    }
  }
LAB_002eefe0:
  local_20 = local_10;
  FUN_002e82a0((string *)&local_20,"Bad escape sequence in string","");
                    /* try { // try from 002ef014 to 002ef017 has its CatchHandler @ 002ef164 */
  uVar7 = addError(this,(string *)&local_20,param_1,(char *)local_28);
LAB_002ef018:
  if (local_20 == local_10) {
    return uVar7;
  }
  operator_delete(local_20);
  return uVar7;
}

