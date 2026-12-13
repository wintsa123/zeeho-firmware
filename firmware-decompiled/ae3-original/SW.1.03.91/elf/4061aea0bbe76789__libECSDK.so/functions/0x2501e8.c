// 功能：功能未能确认；可见对 MD5、sprintf 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::aesEncryptedBase64String
// address: 0x2501e8
// body: available
// range: 0x2501e8-0x25051f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25051c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::aesEncryptedBase64String(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&) */

undefined8
CarbitECSDK::LicenseManager::aesEncryptedBase64String
          (string *param_1,string *param_2,string *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  uchar *__s;
  uchar *__s_00;
  void *__s_01;
  string *__dest;
  undefined8 uVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  uchar *in;
  uchar *out;
  ulong __n;
  int local_14c;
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
                    /* try { // try from 00250248 to 0025051f has its CatchHandler @ 00250520 */
  MD5(*(uchar **)param_1,*(size_t *)(param_1 + 8),local_148);
  lVar8 = 0;
  do {
    local_118 = (string *)((ulong)local_118 & 0xffffffffff000000);
    sprintf((char *)&local_118,"%02x",(ulong)local_148[lVar8]);
    sVar6 = strlen((char *)&local_118);
    if (0x7fffffffffffffffU - local_130 < sVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_138,(char *)&local_118,sVar6);
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x10);
  pbVar1 = local_138 + local_130;
  if (pbVar1 != local_138) {
    pbVar9 = local_138;
    do {
      iVar4 = toupper((uint)*pbVar9);
      pbVar10 = pbVar9 + 1;
      *pbVar9 = (byte)iVar4;
      pbVar9 = pbVar10;
    } while (pbVar10 != pbVar1);
  }
  iVar4 = AES_set_encrypt_key(local_138,0x100,&AStack_f8);
  if (iVar4 < 0) {
    ecLog(1,4,"ERROR","[LicenseManager]aesEncryptedBase64String:set key failed");
    uVar7 = 0xffffffff;
    goto LAB_0025046c;
  }
  uVar5 = (uint)*(undefined8 *)(param_2 + 8);
  uVar2 = uVar5 & 0xf;
  if (-1 < (int)-uVar5) {
    uVar2 = -(-uVar5 & 0xf);
  }
  uVar3 = (uVar5 - uVar2) + 0x10;
  if ((int)uVar2 < 1) {
    uVar3 = uVar5;
  }
  __n = (ulong)(int)uVar3;
  __s = operator_new__(__n);
  __s_00 = operator_new__(__n);
  __s_01 = operator_new__((long)(int)(uVar3 << 1));
  memset(__s,0,__n);
  memset(__s_00,0,__n);
  memset(__s_01,0,(long)(int)(uVar3 << 1));
  memcpy(__s,*(void **)param_2,*(size_t *)(param_2 + 8));
  uVar2 = uVar3 + 0xf;
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (0 < (int)uVar2 >> 4) {
    in = __s;
    out = __s_00;
    do {
      AES_encrypt(in,out,&AStack_f8);
      in = in + 0x10;
      out = out + 0x10;
    } while (__s + (ulong)(((int)uVar2 >> 4) - 1) * 0x10 + 0x10 != in);
  }
  base64Encode(__s_00,uVar3,__s_01,&local_14c);
  local_118 = (string *)local_108;
  FUN_0024f5c8(&local_118,__s_01,(long)__s_01 + (long)local_14c);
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
      uVar7 = *(undefined8 *)(param_3 + 0x10);
      *(string **)param_3 = local_118;
      *(size_t *)(param_3 + 8) = local_110;
      *(undefined8 *)(param_3 + 0x10) = local_108[0];
      if (__dest != (string *)0x0) {
        local_118 = __dest;
        local_108[0] = uVar7;
        goto LAB_00250434;
      }
    }
    local_118 = (string *)local_108;
  }
LAB_00250434:
  local_110 = 0;
  *local_118 = (string)0x0;
  if (local_118 != (string *)local_108) {
    operator_delete(local_118);
  }
  operator_delete__(__s);
  uVar7 = 0;
  operator_delete__(__s_00);
  operator_delete__(__s_01);
LAB_0025046c:
  if (local_138 != local_128) {
    operator_delete(local_138);
  }
  return uVar7;
}

