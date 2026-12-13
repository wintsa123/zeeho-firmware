// 功能：功能未能确认；可见对 std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: CarbitECSDK::Base64::base64_encode_http
// address: 0x2ffeb0
// body: available
// range: 0x2ffeb0-0x3003bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Base64::base64_encode_http(std::__cxx11::string const&) */

void CarbitECSDK::Base64::base64_encode_http(string *param_1)

{
  string *psVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  string sVar7;
  string *psVar8;
  ulong uVar9;
  ulong uVar10;
  long *in_x1;
  ulong uVar11;
  string *in_x8;
  byte *pbVar12;
  ulong uVar13;
  
  psVar1 = in_x8 + 0x10;
  uVar13 = 0;
  pbVar3 = (byte *)*in_x1;
  uVar9 = in_x1[1];
  *(string **)in_x8 = psVar1;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  psVar8 = psVar1;
  pbVar12 = pbVar3;
  uVar10 = 0;
  while( true ) {
    bVar4 = *pbVar12;
    bVar5 = pbVar12[1];
    uVar2 = uVar13 + 1;
    bVar6 = pbVar12[2];
    uVar11 = 0xf;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)(bVar4 >> 2 ^ 0x19) + 0x40);
    if (psVar1 != psVar8) {
      uVar11 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar11 < uVar2) {
                    /* try { // try from 0030003c to 003003b3 has its CatchHandler @ 003003bc */
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar2;
    uVar11 = 0xf;
    *(undefined1 *)(*(long *)in_x8 + uVar2) = 0;
    psVar8 = *(string **)in_x8;
    uVar2 = *(ulong *)(in_x8 + 8);
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)(((bVar4 ^ 0x66) & 3) << 4 | (uint)(bVar5 >> 4)) + 0x40);
    uVar13 = uVar2 + 1;
    if (psVar1 != psVar8) {
      uVar11 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar11 < uVar13) {
      std::__cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar2] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar13;
    uVar11 = 0xf;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)((bVar5 & 0xf) << 2 | (uint)(bVar6 >> 6)) + 0x40);
    *(undefined1 *)(*(long *)in_x8 + uVar13) = 0;
    psVar8 = *(string **)in_x8;
    uVar2 = *(ulong *)(in_x8 + 8);
    uVar13 = uVar2 + 1;
    if (psVar1 != psVar8) {
      uVar11 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar11 < uVar13) {
      std::__cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar2] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar13;
    uVar11 = 0xf;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)(bVar6 & 0x3f) + 0x40);
    *(undefined1 *)(*(long *)in_x8 + uVar13) = 0;
    psVar8 = *(string **)in_x8;
    uVar2 = *(ulong *)(in_x8 + 8);
    uVar13 = uVar2 + 1;
    if (psVar1 != psVar8) {
      uVar11 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar11 < uVar13) {
      std::__cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar2] = sVar7;
    uVar2 = uVar10 + 3;
    *(ulong *)(in_x8 + 8) = uVar13;
    pbVar12 = pbVar12 + 3;
    *(undefined1 *)(*(long *)in_x8 + uVar13) = 0;
    if (uVar9 - 3 < uVar2) break;
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    uVar10 = uVar2;
  }
  uVar9 = uVar9 % 3;
  if (uVar9 == 1) {
    uVar10 = 0xf;
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    bVar4 = pbVar3[uVar2];
    uVar9 = uVar13 + 1;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)(bVar4 >> 2 ^ 0x19) + 0x40);
    if (psVar1 != psVar8) {
      uVar10 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar10 < uVar9) {
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar9;
    uVar10 = 0xf;
    *(undefined1 *)(*(long *)in_x8 + uVar9) = 0;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)((bVar4 & 3) << 4 ^ 0x20) + 0x40);
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    uVar9 = uVar13 + 1;
    if (psVar1 != psVar8) {
      uVar10 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar10 < uVar9) {
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = sVar7;
    uVar10 = 0xf;
    *(ulong *)(in_x8 + 8) = uVar9;
    *(undefined1 *)(*(long *)in_x8 + uVar9) = 0;
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    uVar9 = uVar13 + 1;
    if (psVar1 != psVar8) {
      uVar10 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar10 < uVar9) {
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = (string)0x4c;
    *(ulong *)(in_x8 + 8) = uVar9;
  }
  else {
    if (uVar9 != 2) {
      return;
    }
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    bVar5 = pbVar3[uVar2];
    uVar9 = uVar13 + 1;
    bVar4 = pbVar3[uVar10 + 4];
    uVar10 = 0xf;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)(bVar5 >> 2 ^ 0x19) + 0x40);
    if (psVar1 != psVar8) {
      uVar10 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar10 < uVar9) {
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar9;
    uVar10 = 0xf;
    *(undefined1 *)(*(long *)in_x8 + uVar9) = 0;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)((bVar5 & 3) << 4 ^ 0x20 | (uint)(bVar4 >> 4)) + 0x40);
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    uVar9 = uVar13 + 1;
    if (psVar1 != psVar8) {
      uVar10 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar10 < uVar9) {
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar9;
    uVar10 = 0xf;
    *(undefined1 *)(*(long *)in_x8 + uVar9) = 0;
    sVar7 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (long)(int)((bVar4 & 0xf) << 2) + 0x40);
    psVar8 = *(string **)in_x8;
    uVar13 = *(ulong *)(in_x8 + 8);
    uVar9 = uVar13 + 1;
    if (psVar1 != psVar8) {
      uVar10 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar10 < uVar9) {
      std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
      psVar8 = *(string **)in_x8;
    }
    psVar8[uVar13] = sVar7;
    *(ulong *)(in_x8 + 8) = uVar9;
  }
  uVar10 = 0xf;
  *(undefined1 *)(*(long *)in_x8 + uVar9) = 0;
  psVar8 = *(string **)in_x8;
  uVar13 = *(ulong *)(in_x8 + 8);
  uVar9 = uVar13 + 1;
  if (psVar1 != psVar8) {
    uVar10 = *(ulong *)(in_x8 + 0x10);
  }
  if (uVar10 < uVar9) {
    std::__cxx11::string::_M_mutate(in_x8,uVar13,0,(char *)0x0,1);
    psVar8 = *(string **)in_x8;
  }
  psVar8[uVar13] = (string)0x4c;
  *(ulong *)(in_x8 + 8) = uVar9;
  *(undefined1 *)(*(long *)in_x8 + uVar9) = 0;
  return;
}

