// 功能：功能未能确认；可见对 pwcache_get_user、sscanf 的调用。
// rea decompile_all
// name: FUN_00107b94
// address: 0x107b94
// body: available
// range: 0x107b94-0x107f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00107b94(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  iVar2 = FUN_0010b1d8(param_4,&DAT_0011e8c0);
  if (iVar2 == -1) {
LAB_00107bd4:
    param_3 = 0;
  }
  else {
    *(undefined4 *)(param_3 + 0x36c) = DAT_0011e8d8;
    *(undefined4 *)(param_3 + 0x370) = DAT_0011e8dc;
    if ((uVar1 >> 6 & 1) != 0) {
      iVar2 = FUN_00107060(param_4,"stat",&DAT_0011e940);
      if (iVar2 == -1) goto LAB_00107bd4;
      FUN_001065d8(DAT_0011e940,param_3);
    }
    if (((uVar1 & 1) != 0) && (iVar2 = FUN_00107060(param_4,"statm",&DAT_0011e940), iVar2 != -1)) {
      FUN_00106778(DAT_0011e940,param_3);
    }
    if ((((uVar1 >> 5 & 1) != 0) &&
        (iVar2 = FUN_00107060(param_4,"status",&DAT_0011e940), iVar2 != -1)) &&
       (FUN_001067bc(DAT_0011e940,param_3,0), (uVar1 >> 10 & 1) != 0)) {
      FUN_00106ce4(param_3);
    }
    if ((uVar1 >> 3 & 1) != 0) {
      puVar3 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_3 + 0x36c));
      uVar4 = puVar3[1];
      *(undefined8 *)(param_3 + 0x200) = *puVar3;
      *(undefined8 *)(param_3 + 0x208) = uVar4;
      uVar4 = puVar3[3];
      *(undefined8 *)(param_3 + 0x210) = puVar3[2];
      *(undefined8 *)(param_3 + 0x218) = uVar4;
      *(undefined1 *)(param_3 + 0x220) = *(undefined1 *)(puVar3 + 4);
      if ((uVar1 & 0x20) != 0) {
        puVar3 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_3 + 0x374));
        uVar4 = puVar3[1];
        *(undefined8 *)(param_3 + 0x221) = *puVar3;
        *(undefined8 *)(param_3 + 0x229) = uVar4;
        uVar4 = puVar3[3];
        *(undefined8 *)(param_3 + 0x231) = puVar3[2];
        *(undefined8 *)(param_3 + 0x239) = uVar4;
        *(undefined1 *)(param_3 + 0x241) = *(undefined1 *)(puVar3 + 4);
        puVar3 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_3 + 0x37c));
        uVar4 = puVar3[1];
        *(undefined8 *)(param_3 + 0x242) = *puVar3;
        *(undefined8 *)(param_3 + 0x24a) = uVar4;
        uVar4 = puVar3[3];
        *(undefined8 *)(param_3 + 0x252) = puVar3[2];
        *(undefined8 *)(param_3 + 0x25a) = uVar4;
        *(undefined1 *)(param_3 + 0x262) = *(undefined1 *)(puVar3 + 4);
        puVar3 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_3 + 900));
        uVar4 = puVar3[1];
        *(undefined8 *)(param_3 + 0x263) = *puVar3;
        *(undefined8 *)(param_3 + 0x26b) = uVar4;
        uVar4 = puVar3[3];
        *(undefined8 *)(param_3 + 0x273) = puVar3[2];
        *(undefined8 *)(param_3 + 0x27b) = uVar4;
        *(undefined1 *)(param_3 + 0x283) = *(undefined1 *)(puVar3 + 4);
      }
    }
    if ((uVar1 >> 4 & 1) != 0) {
      puVar3 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_3 + 0x370));
      uVar4 = puVar3[1];
      *(undefined8 *)(param_3 + 0x2a5) = *puVar3;
      *(undefined8 *)(param_3 + 0x2ad) = uVar4;
      uVar4 = puVar3[3];
      *(undefined8 *)(param_3 + 0x2b5) = puVar3[2];
      *(undefined8 *)(param_3 + 0x2bd) = uVar4;
      *(undefined1 *)(param_3 + 0x2c5) = *(undefined1 *)(puVar3 + 4);
      if ((uVar1 & 0x20) != 0) {
        puVar3 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_3 + 0x378));
        uVar4 = puVar3[1];
        *(undefined8 *)(param_3 + 0x284) = *puVar3;
        *(undefined8 *)(param_3 + 0x28c) = uVar4;
        uVar4 = puVar3[3];
        *(undefined8 *)(param_3 + 0x294) = puVar3[2];
        *(undefined8 *)(param_3 + 0x29c) = uVar4;
        *(undefined1 *)(param_3 + 0x2a4) = *(undefined1 *)(puVar3 + 4);
        puVar3 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_3 + 0x380));
        uVar4 = puVar3[1];
        *(undefined8 *)(param_3 + 0x2c6) = *puVar3;
        *(undefined8 *)(param_3 + 0x2ce) = uVar4;
        uVar4 = puVar3[3];
        *(undefined8 *)(param_3 + 0x2d6) = puVar3[2];
        *(undefined8 *)(param_3 + 0x2de) = uVar4;
        *(undefined1 *)(param_3 + 0x2e6) = *(undefined1 *)(puVar3 + 4);
        puVar3 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_3 + 0x388));
        uVar4 = puVar3[1];
        *(undefined8 *)(param_3 + 0x2e7) = *puVar3;
        *(undefined8 *)(param_3 + 0x2ef) = uVar4;
        uVar4 = puVar3[3];
        *(undefined8 *)(param_3 + 0x2f7) = puVar3[2];
        *(undefined8 *)(param_3 + 0x2ff) = uVar4;
        *(undefined1 *)(param_3 + 0x307) = *(undefined1 *)(puVar3 + 4);
      }
    }
    if ((uVar1 >> 2 & 1) != 0) {
      if ((uVar1 >> 0x12 & 1) == 0) {
        uVar4 = FUN_00106e10(param_4,"environ");
        *(undefined8 *)(param_3 + 0x1d0) = uVar4;
      }
      else {
        FUN_00107564(param_4,param_3 + 0x1d0);
      }
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 >> 0x11 & 1) == 0) {
        uVar4 = FUN_00106e10(param_4,"cmdline");
        *(undefined8 *)(param_3 + 0x1d8) = uVar4;
      }
      else {
        FUN_00107344(param_4,param_3);
      }
    }
    if ((uVar1 >> 9 & 1) != 0) {
      if ((uVar1 >> 0x10 & 1) == 0) {
        uVar4 = FUN_00106e10(param_4,"cgroup");
        *(undefined8 *)(param_3 + 0x1e0) = uVar4;
      }
      else {
        FUN_001073e0(param_4,param_3);
      }
    }
    if ((uVar1 >> 0x13 & 1) != 0) {
      FUN_00107180(param_3);
    }
    if ((uVar1 >> 0x17 & 1) != 0) {
      uVar4 = FUN_001075ec(param_4);
      *(undefined8 *)(param_3 + 0x408) = uVar4;
    }
    if ((uVar1 >> 0xb & 1) != 0) {
      iVar2 = FUN_00107060(param_4,"oom_score",&DAT_0011e940);
      if (iVar2 != -1) {
        sscanf(DAT_0011e940,"%d",(int *)(param_3 + 0x398));
      }
      iVar2 = FUN_00107060(param_4,"oom_adj",&DAT_0011e940);
      if (iVar2 != -1) {
        sscanf(DAT_0011e940,"%d",(int *)(param_3 + 0x39c));
      }
    }
    if ((uVar1 >> 0xf & 1) != 0) {
      FUN_001064ac(param_4,param_3);
    }
  }
  return param_3;
}

