// 功能：功能未能确认；可见对 gpg_strerror 的调用。
// rea decompile_all
// name: FUN_00143cb8
// address: 0x143cb8
// body: available
// range: 0x143cb8-0x143ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00143cb8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [48];
  code *local_10;
  
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar1 = FUN_00143a74(param_3);
  FUN_0011e014(auStack_40,3,uVar1);
  iVar2 = FUN_0011e06c(param_2,&local_58,auStack_40);
  if (iVar2 == 0) {
    iVar2 = FUN_0010fc48(1);
    if (iVar2 != 0) {
      FUN_0010e1fc("rsa_verify data",local_58);
    }
    if ((local_58 != 0) && ((*(uint *)(local_58 + 0xc) >> 2 & 1) != 0)) {
      uVar4 = 0;
      iVar2 = 0x4f;
      goto LAB_00143e40;
    }
    iVar2 = FUN_0011dc0c(param_1,&DAT_001a8cd8,&local_68,0);
    if ((iVar2 == 0) && (iVar2 = FUN_001128d8(local_68,0,&DAT_0018050a,&local_60,0), iVar2 == 0)) {
      iVar2 = FUN_0010fc48(1);
      if (iVar2 != 0) {
        FUN_0010e1fc("rsa_verify  sig",local_60);
      }
      iVar2 = FUN_001128d8(param_3,0,"ne",&local_50,&local_48,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0010fc48(1);
        if (iVar2 != 0) {
          FUN_0010e1fc("rsa_verify    n",local_50);
          FUN_0010e1fc("rsa_verify    e",local_48);
        }
        uVar4 = FUN_00168750(0);
        FUN_00143c54(uVar4,local_60,&local_50);
        iVar2 = FUN_0010fc48(1);
        if (iVar2 != 0) {
          FUN_0010e1fc("rsa_verify  cmp",uVar4);
        }
        if (local_10 == (code *)0x0) {
          iVar3 = FUN_00162fe4(uVar4,local_58);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = 8;
          }
        }
        else {
          iVar2 = (*local_10)(auStack_40,uVar4);
        }
        goto LAB_00143e40;
      }
    }
  }
  uVar4 = 0;
LAB_00143e40:
  FUN_00168768(uVar4);
  FUN_00168768(local_50);
  FUN_00168768(local_48);
  FUN_00168768(local_58);
  FUN_00168768(local_60);
  FUN_00110200(local_68);
  FUN_0011e064(auStack_40);
  iVar3 = FUN_0010fc48(1);
  if (iVar3 != 0) {
    if (iVar2 == 0) {
      puVar5 = &DAT_0018050c;
    }
    else {
      puVar5 = (undefined *)gpg_strerror(iVar2);
    }
    FUN_0010df58("rsa_verify    => %s\n",puVar5);
  }
  return iVar2;
}

