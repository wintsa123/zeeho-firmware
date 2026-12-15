// 功能：功能未能确认；可见对 MD5、sprintf 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::aesDecryptBase64String
// address: 0x2508d8
// body: available
// range: 0x2508d8-0x250bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x250bd8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::aesDecryptBase64String(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&) */

undefined8
CarbitECSDK::LicenseManager::aesDecryptBase64String(string *param_1,string *param_2,string *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  uchar *__s;
  uchar *__s_00;
  string *__dest;
  undefined8 uVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  uchar *out;
  uchar *in;
  uint local_14c;
  byte local_148 [16];
  byte *local_138;
  long local_130;
  byte local_128 [16];
  string *local_118;
  size_t local_110;
  undefined8 local_108 [2];
  AES_KEY AStack_f8;
  
  local_138 = local_128;
  local_14c = 0;
  local_148[0] = 0;
  local_148[1] = 0;
  local_148[2] = 0;
  local_148[3] = 0;
  local_148[4] = 0;
  local_148[5] = 0;
  local_148[6] = 0;
  local_148[7] = 0;
  local_148[8] = 0;
  local_148[9] = 0;
  local_148[10] = 0;
  local_148[0xb] = 0;
  local_148[0xc] = 0;
  local_148[0xd] = 0;
  local_148[0xe] = 0;
  local_148[0xf] = 0;
  local_130 = 0;
  local_128[0] = 0;
  memset(&AStack_f8,0,0xf4);
                    /* try { // try from 00250938 to 00250bdb has its CatchHandler @ 00250bdc */
  MD5(*(uchar **)param_1,*(size_t *)(param_1 + 8),local_148);
  lVar6 = 0;
  do {
    local_118 = (string *)((ulong)local_118 & 0xffffffffff000000);
    sprintf((char *)&local_118,"%02x",(ulong)local_148[lVar6]);
    sVar4 = strlen((char *)&local_118);
    if (0x7fffffffffffffffU - local_130 < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_138,(char *)&local_118,sVar4);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  pbVar1 = local_138 + local_130;
  if (pbVar1 != local_138) {
    pbVar7 = local_138;
    do {
      iVar3 = toupper((uint)*pbVar7);
      pbVar8 = pbVar7 + 1;
      *pbVar7 = (byte)iVar3;
      pbVar7 = pbVar8;
    } while (pbVar1 != pbVar8);
  }
  iVar3 = AES_set_decrypt_key(local_138,0x100,&AStack_f8);
  if (iVar3 < 0) {
    ecLog(1,4,"ERROR","[LicenseManager]aesDecryptBase64String:set key failed");
    uVar5 = 0xffffffff;
    goto LAB_00250b28;
  }
  __s = operator_new__(*(ulong *)(param_2 + 8));
  sVar4 = *(size_t *)(param_2 + 8);
  memset(__s,0,sVar4);
  base64Decode(*(void **)param_2,(int)sVar4,__s,(int *)&local_14c);
  __s_00 = operator_new__((long)(int)local_14c);
  uVar2 = local_14c;
  sVar4 = (size_t)(int)local_14c;
  memset(__s_00,0,sVar4);
  if ((uVar2 & 0xf) == 0) {
    if (0xf < (int)uVar2) {
      iVar3 = 0;
      out = __s_00;
      in = __s;
      do {
        AES_decrypt(in,out,&AStack_f8);
        iVar3 = iVar3 + 1;
        in = in + 0x10;
        out = out + 0x10;
        uVar2 = local_14c + 0xf;
        if (-1 < (int)local_14c) {
          uVar2 = local_14c;
        }
      } while (iVar3 < (int)uVar2 >> 4);
      sVar4 = (size_t)(int)local_14c;
    }
    local_118 = (string *)local_108;
    FUN_0024f5c8(&local_118,__s_00,__s_00 + sVar4);
    __dest = *(string **)param_3;
    if (local_118 == (string *)local_108) {
      if (local_110 != 0) {
        if (local_110 == 1) {
          *__dest = local_108[0]._0_1_;
          __dest = *(string **)param_3;
        }
        else {
          memcpy(__dest,local_118,local_110);
          __dest = *(string **)param_3;
        }
      }
      *(size_t *)(param_3 + 8) = local_110;
      __dest[local_110] = (string)0x0;
    }
    else {
      if (__dest == param_3 + 0x10) {
        *(string **)param_3 = local_118;
        *(size_t *)(param_3 + 8) = local_110;
        *(undefined8 *)(param_3 + 0x10) = local_108[0];
      }
      else {
        uVar5 = *(undefined8 *)(param_3 + 0x10);
        *(string **)param_3 = local_118;
        *(size_t *)(param_3 + 8) = local_110;
        *(undefined8 *)(param_3 + 0x10) = local_108[0];
        if (__dest != (string *)0x0) {
          local_118 = __dest;
          local_108[0] = uVar5;
          goto LAB_00250ad4;
        }
      }
      local_118 = (string *)local_108;
    }
LAB_00250ad4:
    local_110 = 0;
    *local_118 = (string)0x0;
    if (local_118 != (string *)local_108) {
      operator_delete(local_118);
    }
    uVar5 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[LicenseManager]aesDecryptBase64String: error data");
    uVar5 = 0xffffffff;
  }
  operator_delete__(__s_00);
  operator_delete__(__s);
LAB_00250b28:
  if (local_138 != local_128) {
    operator_delete(local_138);
  }
  return uVar5;
}

