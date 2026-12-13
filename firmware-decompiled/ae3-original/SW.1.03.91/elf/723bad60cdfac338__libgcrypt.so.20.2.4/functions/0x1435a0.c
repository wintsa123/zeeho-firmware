// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001435a0
// address: 0x1435a0
// body: available
// range: 0x1435a0-0x143733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001435a0(undefined8 param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined1 auStack_208 [520];
  
  local_230 = 0;
  local_228 = 0;
  local_220 = 0;
  memcpy(auStack_208,
         "6252a19a11e1d5155ed9376036277193d644fa239397fff03e9b92d6f86415d6d30da9273775f290e580d038295ff8ff89522becccfa6ae870bf76b76df402a854f69347e3db3de8e1e7d4dada281ec556810c7a8ecd0b5f51f9b1c0e7aa755761aa2b8ba5f811304acc6af0eca41fe49baf33bf34eddaf44e21e036ac7f0b6803cdef1c60021fb7b5b97ebacdd88ab755ce29af568dbc5728cc6e6eff42618d62a0386ca8beed46402bdeeef29b6a3feded906bace411a06a39192bf516ae1067e4320fa8ea113968525f4574d022a3ceeaafdc41079efe1f22cc94bf59d8d3328085da9674857db56de5978a62394aab48aa3b72e23a1b16260cfd9daafe65"
         ,0x201);
  local_218 = 0;
  local_210 = 0;
  iVar2 = FUN_00111dfc(&local_230,0,
                       "(data (flags pkcs1) (hash sha256 #11223344556677889900aabbccddeeff102030405060708090a0b0c0d0f01121#))"
                       ,0x65);
  if ((iVar2 == 0) &&
     (iVar2 = FUN_00111dfc(&local_228,0,
                           "(data (flags pkcs1) (hash sha256 #11223344556677889900aabbccddeeff802030405060708090a0b0c0d0f01121#))"
                           ,0x65), iVar2 == 0)) {
    iVar2 = FUN_0011cdd8(&local_220,local_230,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_00165974(&local_218,4,auStack_208,0,0);
      if (iVar2 == 0) {
        iVar2 = FUN_001128d8(local_220,"sig-val!rsa",&DAT_0018050a,&local_210,0);
        if (iVar2 == 0) {
          iVar2 = FUN_00162fe4(local_210,local_218);
          if (iVar2 == 0) {
            iVar2 = FUN_0011ce50(local_220,local_230,param_1);
            if (iVar2 == 0) {
              sVar1 = FUN_0011ce50(local_220,local_228,param_1);
              pcVar3 = "bad signature not detected";
              if (sVar1 == 8) {
                pcVar3 = (char *)0x0;
              }
            }
            else {
              pcVar3 = "verify failed";
            }
          }
          else {
            pcVar3 = "signature does not match reference data";
          }
        }
        else {
          pcVar3 = "extracting signature data failed";
        }
      }
      else {
        pcVar3 = "converting ref_data to mpi failed";
      }
    }
    else {
      pcVar3 = "signing failed";
    }
  }
  else {
    pcVar3 = "converting data failed";
  }
  FUN_00110200(local_220);
  FUN_00110200(local_228);
  FUN_00110200(local_230);
  FUN_00168768(local_218);
  FUN_00168768(local_210);
  return pcVar3;
}

