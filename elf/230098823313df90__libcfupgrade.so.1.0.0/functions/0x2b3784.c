// 功能：功能未能确认；可见对 readString、clear 的调用。
// rea decompile_all
// name: mmi::upgrade::deserializeUpgradeDetailInfo
// address: 0x2b3784
// body: available
// range: 0x2b3784-0x2b3963 inclusive
// range: 0x2b3978-0x2b3983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::deserializeUpgradeDetailInfo(unsigned char const*&, unsigned long&,
   UpgradeDetailInfo&) */

undefined4
mmi::upgrade::deserializeUpgradeDetailInfo
          (uchar **param_1,ulong *param_2,UpgradeDetailInfo *param_3)

{
  char cVar1;
  bool bVar2;
  type *ptVar3;
  undefined4 unaff_w19;
  undefined4 uVar4;
  FirmInfo aFStack_b8 [172];
  uint local_c;
  int local_8;
  uint local_4;
  
  cVar1 = readString(param_1,param_2,(string *)param_3);
  if (cVar1 == '\x01') {
    bVar2 = readBasic<int>(param_1,param_2,&local_8);
    if (bVar2) {
      *(int *)(param_3 + 0x20) = local_8;
      bVar2 = readBasic<bool>(param_1,param_2,(bool *)(param_3 + 0x24));
      if (bVar2) {
        bVar2 = readBasic<bool>(param_1,param_2,(bool *)(param_3 + 0x25));
        if (bVar2) {
          bVar2 = readBasic<unsigned_int>(param_1,param_2,&local_c);
          if (bVar2) {
            std::vector<FirmInfo,std::allocator<FirmInfo>>::clear
                      ((vector<FirmInfo,std::allocator<FirmInfo>> *)(param_3 + 0x28));
            std::vector<FirmInfo,std::allocator<FirmInfo>>::reserve
                      ((vector<FirmInfo,std::allocator<FirmInfo>> *)(param_3 + 0x28),(ulong)local_c)
            ;
            for (local_4 = 0; local_4 < local_c; local_4 = local_4 + 1) {
              FirmInfo::FirmInfo(aFStack_b8);
                    /* try { // try from 002b38f0 to 002b392f has its CatchHandler @ 002b3964 */
              cVar1 = deserializeFirmInfo(param_1,param_2,aFStack_b8);
              if (cVar1 == '\x01') {
                ptVar3 = std::move<FirmInfo&>(aFStack_b8);
                std::vector<FirmInfo,std::allocator<FirmInfo>>::push_back
                          ((vector<FirmInfo,std::allocator<FirmInfo>> *)(param_3 + 0x28),
                           (FirmInfo *)ptVar3);
              }
              else {
                unaff_w19 = 0;
              }
              FirmInfo::~FirmInfo(aFStack_b8);
              if (cVar1 != '\x01') {
                return unaff_w19;
              }
            }
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

