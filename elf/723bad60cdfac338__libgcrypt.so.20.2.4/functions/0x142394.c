// 功能：功能未能确认；可见对 gpg_strerror 的调用。
// rea decompile_all
// name: FUN_00142394
// address: 0x142394
// body: available
// range: 0x142394-0x1425a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00142394(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [64];
  
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar1 = FUN_00141c2c(param_3);
  FUN_0011e014(auStack_40,3,uVar1);
  iVar2 = FUN_0011e06c(param_2,&local_68,auStack_40);
  if (iVar2 == 0) {
    iVar2 = FUN_0010fc48(1);
    if (iVar2 != 0) {
      FUN_0010e1fc("dsa_verify data",local_68);
    }
    iVar2 = FUN_0011dc0c(param_1,&PTR_s_dsa_00180779_8_001a8c20,&local_80,0);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_001128d8(local_80,0,&DAT_001823bf,&local_78,&local_70,0), iVar2 == 0)) {
      iVar2 = FUN_0010fc48(1);
      if (iVar2 != 0) {
        FUN_0010e1fc("dsa_verify  s_r",local_78);
        FUN_0010e1fc("dsa_verify  s_s",local_70);
      }
      iVar2 = FUN_001128d8(param_3,0,&DAT_00180541,&local_60,&local_58,&local_50,&local_48,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0010fc48(1);
        if (iVar2 != 0) {
          FUN_0010e1fc("dsa_verify    p",local_60);
          FUN_0010e1fc("dsa_verify    q",local_58);
          FUN_0010e1fc("dsa_verify    g",local_50);
          FUN_0010e1fc("dsa_verify    y",local_48);
        }
        iVar2 = FUN_00142188(local_78,local_70,local_68,&local_60);
      }
    }
  }
  FUN_00168768(local_60);
  FUN_00168768(local_58);
  FUN_00168768(local_50);
  FUN_00168768(local_48);
  FUN_00168768(local_68);
  FUN_00168768(local_78);
  FUN_00168768(local_70);
  FUN_00110200(local_80);
  FUN_0011e064(auStack_40);
  iVar3 = FUN_0010fc48(1);
  if (iVar3 != 0) {
    if (iVar2 == 0) {
      puVar4 = &DAT_0018050c;
    }
    else {
      puVar4 = (undefined *)gpg_strerror(iVar2);
    }
    FUN_0010df58("dsa_verify    => %s\n",puVar4);
  }
  return iVar2;
}

