// 功能：功能未能确认；函数体调用了 FUN_002b55a4、FUN_00361e30。
// rea decompile_all
// name: FUN_00361e30
// address: 0x361e30
// body: available
// range: 0x361e30-0x36213b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00361e30(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 ,uint param_6,uint *param_7,long param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  uint local_ec;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_ec = param_6;
  do {
    uVar4 = local_ec >> 1;
    lVar5 = (ulong)uVar4 * 8;
    bVar3 = *(byte *)(param_5 + lVar5);
    uVar1 = *(uint *)(param_5 + lVar5 + 4);
    if ((*param_7 < param_9) && (*(int *)(param_8 + (ulong)*param_7 * 4) < (int)(uint)bVar3)) {
      FUN_002b55a4(auStack_d8,param_1,10,param_2,bVar3);
      if (uVar4 != 0) {
        FUN_00361e30(param_1,param_2,param_3,param_4,param_5,uVar4,param_7,param_8,param_9);
      }
      while( true ) {
        if ((param_9 <= *param_7) ||
           (uVar2 = *(uint *)(param_8 + (ulong)*param_7 * 4), (int)(uint)bVar3 <= (int)uVar2))
        break;
        FUN_002b55a4(&local_c0,param_1,0,param_2,uVar2 & 0xffff);
        local_78 = local_c0;
        uStack_70 = uStack_b8;
        local_68 = local_b0;
        FUN_002b67b0(param_4,&local_78);
        *param_7 = *param_7 + 1;
      }
      uVar6 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      local_5c = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        local_5c = 0x45;
      }
      local_58 = 0xf;
      local_60 = uVar6;
      FUN_002b67b0(param_3,&local_60);
LAB_00361fbc:
      FUN_002b6e94(auStack_d8,param_1);
    }
    else {
      if (uVar4 != 0) {
        FUN_002b55a4(auStack_d8,param_1,10,param_2,bVar3);
        FUN_00361e30(param_1,param_2,param_3,param_4,param_5,(ulong)uVar4,param_7,param_8,param_9);
        uVar6 = FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        local_44 = 0x41;
        if (*(char *)(param_1 + 0x90) != '\0') {
          local_44 = 0x45;
        }
        local_40 = 0xf;
        local_48 = uVar6;
        FUN_002b67b0(param_3,&local_48);
        goto LAB_00361fbc;
      }
      FUN_002b55a4(&local_a8,param_1,0xb,param_2,bVar3);
      local_30 = local_a8;
      uStack_28 = uStack_a0;
      local_20 = local_98;
      FUN_002b67b0(param_3,&local_30);
    }
    while ((uVar2 = *param_7, uVar2 < param_9 &&
           (*(int *)(param_8 + (ulong)uVar2 * 4) <= (int)(uVar1 & 0xff)))) {
      *param_7 = uVar2 + 1;
    }
    FUN_002b55a4(&local_90,param_1,0xd,param_2);
    param_5 = param_5 + (long)(int)(uVar4 + 1) * 8;
    local_18 = local_90;
    uStack_10 = uStack_88;
    local_8 = local_80;
    FUN_002b67b0(param_4,&local_18);
    local_ec = local_ec - (uVar4 + 1);
    if (local_ec == 0) {
      return;
    }
  } while( true );
}

