// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x330 处的操作。
// rea decompile_all
// name: FUN_004502f4
// address: 0x4502f4
// body: available
// range: 0x4502f4-0x45051b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004502f4(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(long *)(param_1 + 0xe0) == 0) {
    pcVar4 = "WPS: Own DH private key not available";
  }
  else {
    plVar1 = (long *)(param_1 + 0xe8);
    if (*(int *)(param_1 + 8) == 0) {
      plVar1 = (long *)(param_1 + 0xf0);
    }
    lVar3 = *plVar1;
    if (lVar3 == 0) {
      pcVar4 = "WPS: Peer DH public key not available";
    }
    else {
      FUN_004501d0(2,"WPS: DH Private Key");
      FUN_004162a8(2,"WPS: DH peer Public Key",*(undefined8 *)(lVar3 + 0x10),
                   *(undefined8 *)(lVar3 + 8));
      uVar2 = FUN_00486e74(*(undefined8 *)(param_1 + 0x330),lVar3,*(undefined8 *)(param_1 + 0xe0));
      FUN_00486f18(*(undefined8 *)(param_1 + 0x330));
      *(undefined8 *)(param_1 + 0x330) = 0;
      lVar3 = FUN_00417320(uVar2,0xc0);
      if (lVar3 != 0) {
        FUN_00417154(*(undefined8 *)(param_1 + 0xe0));
        *(undefined8 *)(param_1 + 0xe0) = 0;
        FUN_004501d0(2,"WPS: DH shared key",lVar3);
        local_c0 = *(long *)(lVar3 + 0x10);
        local_a8 = *(undefined8 *)(lVar3 + 8);
        FUN_004860b0(1,&local_c0,&local_a8,auStack_90);
        FUN_004162d4(2,"WPS: DHKey",auStack_90,0x20);
        FUN_00417154(lVar3);
        local_c0 = param_1 + 0x3a;
        local_b8 = param_1 + 0x34;
        local_a0 = 6;
        local_b0 = param_1 + 0x4a;
        local_a8 = 0x10;
        local_98 = 0x10;
        FUN_00487214(auStack_90,0x20,3,&local_c0,&local_a8,auStack_70);
        FUN_004162d4(2,"WPS: KDK",auStack_70,0x20);
        FUN_004501ec(auStack_70,0,0,"Wi-Fi Easy and Secure Key Derivation",&local_50,0x50);
        *(undefined8 *)(param_1 + 0xf8) = local_50;
        *(undefined8 *)(param_1 + 0x100) = uStack_48;
        *(undefined8 *)(param_1 + 0x108) = local_40;
        *(undefined8 *)(param_1 + 0x110) = uStack_38;
        *(undefined8 *)(param_1 + 0x118) = local_30;
        *(undefined8 *)(param_1 + 0x120) = uStack_28;
        *(undefined8 *)(param_1 + 0x128) = local_20;
        *(undefined8 *)(param_1 + 0x130) = uStack_18;
        *(undefined8 *)(param_1 + 0x138) = local_10;
        *(undefined8 *)(param_1 + 0x140) = uStack_8;
        FUN_004162d4(2,"WPS: AuthKey",param_1 + 0xf8,0x20);
        FUN_004162d4(2,"WPS: KeyWrapKey",param_1 + 0x118,0x10);
        FUN_004162d4(2,"WPS: EMSK",(undefined8 *)(param_1 + 0x128),0x20);
        return 0;
      }
      pcVar4 = "WPS: Failed to derive DH shared key";
    }
  }
  FUN_004161dc(2,pcVar4);
  return 0xffffffff;
}

