// 功能：功能未能确认；可见对 pwcache_get_user、sscanf 的调用。
// rea decompile_all
// name: FUN_001076f0
// address: 0x1076f0
// body: available
// range: 0x1076f0-0x107a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001076f0(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  lVar1 = param_1 + 0x60;
  uVar2 = *(uint *)(param_1 + 0x50);
  iVar3 = FUN_0010b1d8(lVar1,&DAT_0011e828);
  if (iVar3 == -1) {
LAB_00107734:
    param_2 = 0;
  }
  else {
    if ((uVar2 >> 0xe & 1) != 0) {
      lVar4 = 0;
      do {
        if (*(int *)(param_1 + 0x48) <= (int)lVar4) goto LAB_00107734;
        lVar4 = lVar4 + 1;
      } while (*(int *)(*(long *)(param_1 + 0x40) + lVar4 * 4 + -4) != DAT_0011e840);
    }
    *(int *)(param_2 + 0x36c) = DAT_0011e840;
    *(undefined4 *)(param_2 + 0x370) = DAT_0011e844;
    if ((uVar2 >> 6 & 1) != 0) {
      iVar3 = FUN_00107060(lVar1,"stat",&DAT_0011e8a8);
      if (iVar3 == -1) goto LAB_00107734;
      FUN_001065d8(DAT_0011e8a8,param_2);
    }
    if (((uVar2 & 1) != 0) && (iVar3 = FUN_00107060(lVar1,"statm",&DAT_0011e8a8), iVar3 != -1)) {
      FUN_00106778(DAT_0011e8a8,param_2);
    }
    if ((((uVar2 >> 5 & 1) != 0) &&
        (iVar3 = FUN_00107060(lVar1,"status",&DAT_0011e8a8), iVar3 != -1)) &&
       (FUN_001067bc(DAT_0011e8a8,param_2,1), (uVar2 >> 10 & 1) != 0)) {
      FUN_00106ce4(param_2);
    }
    if (1 < *(int *)(param_2 + 0x360)) {
      *(undefined8 *)(param_2 + 0xd0) = 0xffffffffffffffff;
    }
    if ((uVar2 >> 3 & 1) != 0) {
      puVar5 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_2 + 0x36c));
      uVar6 = puVar5[1];
      *(undefined8 *)(param_2 + 0x200) = *puVar5;
      *(undefined8 *)(param_2 + 0x208) = uVar6;
      uVar6 = puVar5[3];
      *(undefined8 *)(param_2 + 0x210) = puVar5[2];
      *(undefined8 *)(param_2 + 0x218) = uVar6;
      *(undefined1 *)(param_2 + 0x220) = *(undefined1 *)(puVar5 + 4);
      if ((uVar2 & 0x20) != 0) {
        puVar5 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_2 + 0x374));
        uVar6 = puVar5[1];
        *(undefined8 *)(param_2 + 0x221) = *puVar5;
        *(undefined8 *)(param_2 + 0x229) = uVar6;
        uVar6 = puVar5[3];
        *(undefined8 *)(param_2 + 0x231) = puVar5[2];
        *(undefined8 *)(param_2 + 0x239) = uVar6;
        *(undefined1 *)(param_2 + 0x241) = *(undefined1 *)(puVar5 + 4);
        puVar5 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_2 + 0x37c));
        uVar6 = puVar5[1];
        *(undefined8 *)(param_2 + 0x242) = *puVar5;
        *(undefined8 *)(param_2 + 0x24a) = uVar6;
        uVar6 = puVar5[3];
        *(undefined8 *)(param_2 + 0x252) = puVar5[2];
        *(undefined8 *)(param_2 + 0x25a) = uVar6;
        *(undefined1 *)(param_2 + 0x262) = *(undefined1 *)(puVar5 + 4);
        puVar5 = (undefined8 *)pwcache_get_user(*(undefined4 *)(param_2 + 900));
        uVar6 = puVar5[1];
        *(undefined8 *)(param_2 + 0x263) = *puVar5;
        *(undefined8 *)(param_2 + 0x26b) = uVar6;
        uVar6 = puVar5[3];
        *(undefined8 *)(param_2 + 0x273) = puVar5[2];
        *(undefined8 *)(param_2 + 0x27b) = uVar6;
        *(undefined1 *)(param_2 + 0x283) = *(undefined1 *)(puVar5 + 4);
      }
    }
    if ((uVar2 >> 4 & 1) != 0) {
      puVar5 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_2 + 0x370));
      uVar6 = puVar5[1];
      *(undefined8 *)(param_2 + 0x2a5) = *puVar5;
      *(undefined8 *)(param_2 + 0x2ad) = uVar6;
      uVar6 = puVar5[3];
      *(undefined8 *)(param_2 + 0x2b5) = puVar5[2];
      *(undefined8 *)(param_2 + 0x2bd) = uVar6;
      *(undefined1 *)(param_2 + 0x2c5) = *(undefined1 *)(puVar5 + 4);
      if ((uVar2 & 0x20) != 0) {
        puVar5 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_2 + 0x378));
        uVar6 = puVar5[1];
        *(undefined8 *)(param_2 + 0x284) = *puVar5;
        *(undefined8 *)(param_2 + 0x28c) = uVar6;
        uVar6 = puVar5[3];
        *(undefined8 *)(param_2 + 0x294) = puVar5[2];
        *(undefined8 *)(param_2 + 0x29c) = uVar6;
        *(undefined1 *)(param_2 + 0x2a4) = *(undefined1 *)(puVar5 + 4);
        puVar5 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_2 + 0x380));
        uVar6 = puVar5[1];
        *(undefined8 *)(param_2 + 0x2c6) = *puVar5;
        *(undefined8 *)(param_2 + 0x2ce) = uVar6;
        uVar6 = puVar5[3];
        *(undefined8 *)(param_2 + 0x2d6) = puVar5[2];
        *(undefined8 *)(param_2 + 0x2de) = uVar6;
        *(undefined1 *)(param_2 + 0x2e6) = *(undefined1 *)(puVar5 + 4);
        puVar5 = (undefined8 *)FUN_00106238(*(undefined4 *)(param_2 + 0x388));
        uVar6 = puVar5[1];
        *(undefined8 *)(param_2 + 0x2e7) = *puVar5;
        *(undefined8 *)(param_2 + 0x2ef) = uVar6;
        uVar6 = puVar5[3];
        *(undefined8 *)(param_2 + 0x2f7) = puVar5[2];
        *(undefined8 *)(param_2 + 0x2ff) = uVar6;
        *(undefined1 *)(param_2 + 0x307) = *(undefined1 *)(puVar5 + 4);
      }
    }
    if ((uVar2 >> 2 & 1) != 0) {
      if ((uVar2 >> 0x12 & 1) == 0) {
        uVar6 = FUN_00106e10(lVar1,"environ");
        *(undefined8 *)(param_2 + 0x1d0) = uVar6;
      }
      else {
        FUN_00107564(lVar1,param_2 + 0x1d0);
      }
    }
    if ((uVar2 & 0x102) != 0) {
      if ((uVar2 >> 0x11 & 1) == 0) {
        uVar6 = FUN_00106e10(lVar1,"cmdline");
        *(undefined8 *)(param_2 + 0x1d8) = uVar6;
      }
      else {
        FUN_00107344(lVar1,param_2);
      }
    }
    if ((uVar2 >> 9 & 1) != 0) {
      if ((uVar2 >> 0x10 & 1) == 0) {
        uVar6 = FUN_00106e10(lVar1,"cgroup");
        *(undefined8 *)(param_2 + 0x1e0) = uVar6;
      }
      else {
        FUN_001073e0(lVar1,param_2);
      }
    }
    if ((uVar2 >> 0xb & 1) != 0) {
      iVar3 = FUN_00107060(lVar1,"oom_score",&DAT_0011e8a8);
      if (iVar3 != -1) {
        sscanf(DAT_0011e8a8,"%d",(int *)(param_2 + 0x398));
      }
      iVar3 = FUN_00107060(lVar1,"oom_adj",&DAT_0011e8a8);
      if (iVar3 != -1) {
        sscanf(DAT_0011e8a8,"%d",(int *)(param_2 + 0x39c));
      }
    }
    if ((uVar2 >> 0xf & 1) != 0) {
      FUN_001064ac(lVar1,param_2);
    }
    if ((uVar2 >> 0x13 & 1) != 0) {
      FUN_00107180(param_2);
    }
    if ((uVar2 >> 0x17 & 1) != 0) {
      uVar6 = FUN_001075ec(lVar1);
      *(undefined8 *)(param_2 + 0x408) = uVar6;
    }
  }
  return param_2;
}

