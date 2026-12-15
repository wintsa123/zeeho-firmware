// 功能：功能未能确认；可见对 _mcount、wsm_read_mib 的调用。
// rea decompile_all
// name: atbm_get_mac_address
// address: 0x160668
// body: available
// range: 0x160668-0x1608cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_get_mac_address(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte local_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char local_1c;
  char cStack_1b;
  char local_18 [24];
  
  puVar3 = (undefined4 *)(param_1 + 0x526);
  _mcount();
  local_1c = '\0';
  cStack_1b = '\0';
  uVar1 = CONCAT22(uRam00000000002cc6b4,DAT_002cc6b0._2_2_);
  *(uint *)(param_1 + 0x520) = CONCAT22(DAT_002cc6b0._2_2_,(undefined2)DAT_002cc6b0);
  *(undefined4 *)(param_1 + 0x522) = uVar1;
  local_18[0x10] = '\0';
  local_18[0x11] = '\0';
  *puVar3 = CONCAT22(DAT_002cc6b6._2_2_,(undefined2)DAT_002cc6b6);
  local_18[0] = '\0';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  local_18[4] = '\0';
  local_18[5] = '\0';
  local_18[6] = '\0';
  local_18[7] = '\0';
  local_18[8] = '\0';
  local_18[9] = '\0';
  local_18[10] = '\0';
  local_18[0xb] = '\0';
  local_18[0xc] = '\0';
  local_18[0xd] = '\0';
  local_18[0xe] = '\0';
  local_18[0xf] = '\0';
  local_20 = 0;
  cStack_1f = '\0';
  cStack_1e = '\0';
  cStack_1d = '\0';
  *(uint *)(param_1 + 0x528) = CONCAT22(uRam00000000002cc6ba,DAT_002cc6b6._2_2_);
  iVar2 = wsm_read_mib(param_1,0x103a,&local_20,6,0xffffffff);
  if ((iVar2 == 0) &&
     (((cStack_1e != '\0' || cStack_1d != '\0') || (local_20 != 0 || cStack_1f != '\0')) ||
      (local_1c != '\0' || cStack_1b != '\0'))) {
    *(uint *)(param_1 + 0x520) =
         CONCAT13(cStack_1d,CONCAT12(cStack_1e,CONCAT11(cStack_1f,local_20))) & 0xfffffffc;
    *(uint *)(param_1 + 0x522) =
         CONCAT13(cStack_1b,CONCAT12(local_1c,CONCAT11(cStack_1d,cStack_1e)));
    *puVar3 = *(undefined4 *)(param_1 + 0x520);
    *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x522);
    *(byte *)(param_1 + 0x526) = *(byte *)(param_1 + 0x526) ^ 2;
    local_20 = local_20 & 0xfc;
  }
  iVar2 = atbm_access_file("/data/.mac.info",local_18,0x11,1);
  if (0 < iVar2) {
    sscanf(local_18,"%2X:%2X:%2X:%2X:%2X:%2X",(uint *)(param_1 + 0x520),(uint *)(param_1 + 0x521),
           (uint *)(param_1 + 0x522),(uint *)(param_1 + 0x523),(uint *)(param_1 + 0x524),
           (uint *)(param_1 + 0x525));
    *puVar3 = *(undefined4 *)(param_1 + 0x520);
    *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x522);
    *(byte *)(param_1 + 0x526) = *(byte *)(param_1 + 0x526) ^ 2;
  }
  if (DAT_002cc6c0 == -1) {
    printk(&DAT_002c16a0,atbm_log,&DAT_002cc6c0);
    snprintf(&DAT_002cc6c0,0x20,"%2X:%2X:%2X:%2X:%2X:%2X",(uint)*(byte *)(param_1 + 0x520),
             (uint)*(byte *)(param_1 + 0x521),(uint)*(byte *)(param_1 + 0x522),
             (uint)*(byte *)(param_1 + 0x523),(uint)*(byte *)(param_1 + 0x524),
             (uint)*(byte *)(param_1 + 0x525));
    printk(&DAT_002c16b8,atbm_log,&DAT_002cc6c0);
  }
  else {
    printk(&DAT_002c1688,atbm_log,&DAT_002cc6c0);
    sscanf(&DAT_002cc6c0,"%2X:%2X:%2X:%2X:%2X:%2X",(uint *)(param_1 + 0x520),
           (uint *)(param_1 + 0x521),(uint *)(param_1 + 0x522),(uint *)(param_1 + 0x523),
           (uint *)(param_1 + 0x524),(uint *)(param_1 + 0x525));
    *puVar3 = *(undefined4 *)(param_1 + 0x520);
    *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x522);
    *(byte *)(param_1 + 0x526) = *(byte *)(param_1 + 0x526) ^ 2;
  }
  if ((*(ulong *)(param_1 + 0x520) & 0xffffff000000) == 0) {
    get_random_bytes(param_1 + 0x523,3);
    *puVar3 = *(undefined4 *)(param_1 + 0x520);
    *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x522);
    *(byte *)(param_1 + 0x526) = *(byte *)(param_1 + 0x526) ^ 2;
  }
  puVar3 = *(undefined4 **)(*(long *)(param_1 + 0x518) + 0x20);
  *puVar3 = *(undefined4 *)(param_1 + 0x520);
  *(undefined4 *)((long)puVar3 + 2) = *(undefined4 *)(param_1 + 0x522);
  return;
}

