// 功能：功能未能确认；可见对 MD5::MD5、fopen 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::computeFileMd5
// address: 0x260080
// body: available
// range: 0x260080-0x260287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::computeFileMd5(std::__cxx11::string const&, std::__cxx11::string&,
   long&) */

undefined8 __thiscall
CarbitECSDK::OTAManager::computeFileMd5
          (OTAManager *this,string *param_1,string *param_2,long *param_3)

{
  size_t __size;
  FILE *__stream;
  ulong uVar1;
  size_t sVar2;
  string *__dest;
  undefined8 uVar3;
  string *local_c890;
  size_t local_c888;
  undefined8 local_c880 [2];
  MD5 aMStack_c870 [112];
  undefined1 auStack_c800 [51200];
  
  MD5::MD5(aMStack_c870);
  __stream = fopen(*(char **)param_1,"rb");
  if (__stream == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[OTAManager]computeFileMd5: failed to open %s",*(undefined8 *)param_1);
    return 0xfffffffd;
  }
  fseek(__stream,0,2);
  uVar1 = ftell(__stream);
  *param_3 = uVar1;
  fseek(__stream,0,0);
  if (uVar1 == 0) {
    fclose(__stream);
    return 0;
  }
  if (0 < (long)uVar1) {
    do {
      __size = uVar1;
      if (0xc800 < uVar1) {
        __size = 0xc800;
      }
      sVar2 = fread(auStack_c800,__size,1,__stream);
      uVar1 = uVar1 - __size;
    } while ((sVar2 != 0) && (MD5::update(aMStack_c870,(ulong)auStack_c800), 0 < (long)uVar1));
  }
  fclose(__stream);
  MD5::toString_abi_cxx11_();
  __dest = *(string **)param_2;
  if (local_c890 == (string *)local_c880) {
    if (local_c888 != 0) {
      if (local_c888 == 1) {
        *__dest = local_c880[0]._0_1_;
        __dest = *(string **)param_2;
      }
      else {
        memcpy(__dest,local_c890,local_c888);
        __dest = *(string **)param_2;
      }
    }
    *(size_t *)(param_2 + 8) = local_c888;
    __dest[local_c888] = (string)0x0;
  }
  else {
    if (__dest == param_2 + 0x10) {
      *(string **)param_2 = local_c890;
      *(size_t *)(param_2 + 8) = local_c888;
      *(undefined8 *)(param_2 + 0x10) = local_c880[0];
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      *(string **)param_2 = local_c890;
      *(size_t *)(param_2 + 8) = local_c888;
      *(undefined8 *)(param_2 + 0x10) = local_c880[0];
      if (__dest != (string *)0x0) {
        local_c890 = __dest;
        local_c880[0] = uVar3;
        goto LAB_002601a8;
      }
    }
    local_c890 = (string *)local_c880;
  }
LAB_002601a8:
  *local_c890 = (string)0x0;
  if (local_c890 != (string *)local_c880) {
    operator_delete(local_c890);
  }
  return 0;
}

