// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012d018
// address: 0x12d018
// body: available
// range: 0x12d018-0x12d143 inclusive
// range: 0x12d148-0x12d1b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d018(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  long lVar4;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;
  size_t __n;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint local_c;
  char *local_8;
  
  _mcount();
  local_c = 0;
  local_8 = (char *)0x0;
  pcVar6 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar6 == (char *)0x0) {
    printk(&DAT_002b9568,atbm_log);
    return 0xffffffea;
  }
  uVar8 = *param_3;
  uVar10 = (ulong)(ushort)param_3[1];
  lVar4 = sp_el0;
  bVar5 = CARRY8(uVar8,uVar10);
  uVar1 = uVar8 + uVar10;
  uVar2 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar10;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) {
    __n = __arch_copy_from_user(pcVar6,uVar8,uVar10);
  }
  if ((__n == 0) || (memset(pcVar6 + (uVar10 - __n),0,__n), (int)__n == 0)) {
    pcVar6[(ushort)param_3[1]] = '\0';
    uVar3 = (ushort)param_3[1];
    if ((uVar3 == 0) || (*pcVar6 == ',')) {
LAB_0012d0cc:
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      pcVar7 = pcVar6;
      do {
        pcVar7 = pcVar7 + 1;
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar3) goto LAB_0012d0cc;
      } while (*pcVar7 != ',');
    }
    printk(&DAT_002b9b48,atbm_log,uVar3,pcVar6,uVar9);
    if ((int)uVar9 < (int)(uint)(ushort)param_3[1]) {
      local_8 = pcVar6 + (int)uVar9;
      printk(&DAT_002b9b70,atbm_log,local_8);
      atbm_CmdLine_GetSignInteger(&local_8,&local_c);
      if ((local_c == 0xff || local_c < 0x2f) || local_c == 0x2f) {
        tx_rate = local_c;
      }
      else {
        printk(&DAT_002b9be0,atbm_log);
      }
      atbm_mem_free(pcVar6);
      return 0;
    }
  }
  atbm_mem_free(pcVar6);
  return 0xffffffea;
}

