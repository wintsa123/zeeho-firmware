// 功能：功能未能确认；可见对 gpg_strerror 的调用。
// rea decompile_all
// name: FUN_00146704
// address: 0x146704
// body: available
// range: 0x146704-0x1469e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00146704(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar2 = FUN_00145d50(param_3);
  FUN_0011e014(auStack_40,1,uVar2);
  iVar3 = FUN_0011dd6c(param_2,&PTR_DAT_001a8d98,&local_88,auStack_40);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_001128d8(local_88,0,&DAT_00181e6e,&local_80,&local_78,0), iVar3 == 0)) {
    iVar3 = FUN_0010fc48(1);
    if (iVar3 != 0) {
      FUN_0010e1fc("elg_decrypt  d_a",local_80);
      FUN_0010e1fc("elg_decrypt  d_b",local_78);
    }
    if (((local_80 != 0) && ((*(uint *)(local_80 + 0xc) >> 2 & 1) != 0)) ||
       ((local_78 != 0 && ((*(uint *)(local_78 + 0xc) >> 2 & 1) != 0)))) {
      uVar5 = 0;
      iVar3 = 0x4f;
      goto LAB_001468e4;
    }
    iVar3 = FUN_001128d8(param_3,0,&DAT_00181d26,&local_60,&local_58,&local_50,&local_48,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0010fc48(1);
      if (iVar3 != 0) {
        FUN_0010e1fc("elg_decrypt    p",local_60);
        FUN_0010e1fc("elg_decrypt    g",local_58);
        FUN_0010e1fc("elg_decrypt    y",local_50);
        iVar3 = FUN_0011404c();
        if (iVar3 == 0) {
          FUN_0010e1fc("elg_decrypt    x",local_48);
        }
      }
      uVar5 = FUN_0016875c(local_3c);
      FUN_001465f0(uVar5,local_80,local_78,&local_60);
      iVar3 = FUN_0010fc48(1);
      if (iVar3 != 0) {
        FUN_0010e1fc("elg_decrypt  res",uVar5);
      }
      if (local_38 == 1) {
        iVar3 = FUN_00125928(&local_70,&local_68,local_3c,uVar5);
      }
      else {
        if (local_38 != 3) {
          pcVar1 = "%m";
          if ((local_34 & 8) == 0) {
            pcVar1 = "(value %m)";
          }
          iVar3 = FUN_00111c94(param_1,0,pcVar1,uVar5);
          goto LAB_001468e4;
        }
        iVar3 = FUN_00126030(&local_70,&local_68,local_3c,local_30,uVar5,local_28,uStack_20);
      }
      FUN_00167ed8(uVar5);
      if (iVar3 == 0) {
        iVar3 = FUN_00111c94(param_1,0,"(value %b)",local_68 & 0xffffffff,local_70);
      }
    }
  }
  uVar5 = 0;
LAB_001468e4:
  FUN_0010f0e4(local_70);
  FUN_00168768(uVar5);
  FUN_00168768(local_60);
  FUN_00168768(local_58);
  FUN_00168768(local_50);
  FUN_00168768(local_48);
  FUN_00168768(local_80);
  FUN_00168768(local_78);
  FUN_00110200(local_88);
  FUN_0011e064(auStack_40);
  iVar4 = FUN_0010fc48(1);
  if (iVar4 != 0) {
    uVar5 = gpg_strerror(iVar3);
    FUN_0010df58("elg_decrypt    => %s\n",uVar5);
  }
  return iVar3;
}

