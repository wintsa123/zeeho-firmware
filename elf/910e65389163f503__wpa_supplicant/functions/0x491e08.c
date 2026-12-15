// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00491e08
// address: 0x491e08
// body: available
// range: 0x491e08-0x4920d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00491e08(long param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  void *__dest;
  code *pcVar8;
  long *plVar9;
  ushort uVar10;
  uint uVar11;
  size_t __n;
  char cVar12;
  char local_39;
  char local_38 [56];
  
  if (*(char *)(param_1 + 0xb1c) == '\0') {
    uVar4 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xb1c) = 0;
    if (((*(long *)(param_1 + 0x128) != 0) && (*(int *)(param_1 + 0x268) == 9)) &&
       ((lVar5 = FUN_00413710(*(long *)(param_1 + 0x128),7), lVar5 == 0 ||
        ((*(byte *)(lVar5 + 1) < 6 || (*(byte *)(lVar5 + 5) < 0xc9)))))) {
      plVar9 = *(long **)(param_1 + 0x1f0);
      local_38[0] = '\0';
      local_38[1] = '\0';
      local_38[2] = '\0';
      local_38[3] = '\0';
      local_38[4] = '\0';
      local_38[5] = '\0';
      local_38[6] = '\0';
      local_38[7] = '\0';
      local_38[8] = '\0';
      local_38[9] = '\0';
      local_38[10] = '\0';
      local_38[0xb] = '\0';
      local_38[0xc] = '\0';
      local_38[0xd] = '\0';
      local_38[0xe] = '\0';
      local_38[0xf] = '\0';
      local_38[0x10] = '\0';
      local_38[0x11] = '\0';
      local_38[0x12] = '\0';
      local_38[0x13] = '\0';
      local_38[0x14] = '\0';
      local_38[0x15] = '\0';
      local_38[0x16] = '\0';
      local_38[0x17] = '\0';
      local_38[0x18] = '\0';
      local_38[0x19] = '\0';
      local_38[0x1a] = '\0';
      local_38[0x1b] = '\0';
      local_38[0x1c] = '\0';
      local_38[0x1d] = '\0';
      local_38[0x1e] = '\0';
      local_38[0x1f] = '\0';
      cVar12 = '\0';
      local_38[0x20] = '\0';
      local_38[0x21] = '\0';
      local_38[0x22] = '\0';
      local_38[0x23] = '\0';
      local_38[0x24] = '\0';
      local_38[0x25] = '\0';
      local_38[0x26] = '\0';
      local_38[0x27] = '\0';
      local_38[0x28] = '\0';
      local_38[0x29] = '\0';
      local_38[0x2a] = '\0';
      local_38[0x2b] = '\0';
      local_38[0x2c] = '\0';
      local_38[0x2d] = '\0';
      local_38[0x2e] = '\0';
      local_38[0x2f] = '\0';
      __n = 0;
      local_38[0x30] = '\0';
      local_38[0x31] = '\0';
      for (; uVar11 = (uint)__n, plVar9 != (long *)(param_1 + 0x1f0); plVar9 = (long *)*plVar9) {
        uVar2 = FUN_00493190(*(undefined4 *)(plVar9 + 0xd),&local_39);
        if (uVar2 < 2) {
          lVar5 = FUN_00413710(plVar9,0x2d);
          if ((lVar5 == 0) || (*(char *)(lVar5 + 1) != '\x1a')) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(ushort *)(lVar5 + 2);
          }
          FUN_004161dc(2,
                       "SME OBSS scan BSS %02x:%02x:%02x:%02x:%02x:%02x freq=%u chan=%u ht_cap=0x%x"
                       ,*(undefined1 *)(plVar9 + 6),*(undefined1 *)((long)plVar9 + 0x31),
                       *(undefined1 *)((long)plVar9 + 0x32),*(undefined1 *)((long)plVar9 + 0x33),
                       *(undefined1 *)((long)plVar9 + 0x34),*(undefined1 *)((long)plVar9 + 0x35),
                       *(undefined4 *)(plVar9 + 0xd),local_39,uVar10);
          if (uVar10 != 0) {
            if ((uVar10 & 0x4000) == 0) goto LAB_004920a8;
            cVar12 = cVar12 + '\x01';
          }
          lVar5 = 0;
          do {
            uVar2 = (uint)lVar5 & 0xff;
            if (uVar11 <= uVar2) {
              if (uVar11 == uVar2) {
                local_38[(int)uVar11] = local_39;
                __n = (size_t)(uVar11 + 1 & 0xff);
              }
              break;
            }
            pcVar1 = local_38 + lVar5;
            lVar5 = lVar5 + 1;
          } while (*pcVar1 != local_39);
        }
LAB_004920a8:
      }
      FUN_004161dc(2,
                   "SME: Send 20/40 BSS Coexistence to %02x:%02x:%02x:%02x:%02x:%02x (num_channels=%u num_intol=%u)"
                   ,*(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
                   *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
                   *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105),uVar11,cVar12);
      FUN_004162a8(2,"SME: 20/40 BSS Intolerant Channels",local_38,__n);
      lVar5 = FUN_00416fcc(__n + 8);
      if (lVar5 != 0) {
        puVar6 = (undefined1 *)FUN_00417188(lVar5,1);
        *puVar6 = 4;
        puVar6 = (undefined1 *)FUN_00417188(lVar5,1);
        *puVar6 = 0;
        puVar7 = (undefined2 *)FUN_00417188(lVar5,3);
        *puVar7 = 0x148;
        if (cVar12 != '\0') {
          *(byte *)(puVar7 + 1) = *(byte *)(puVar7 + 1) | 4;
        }
        if (uVar11 != 0) {
          puVar6 = (undefined1 *)FUN_00417188(lVar5,3);
          puVar6[2] = 0;
          *puVar6 = 0x49;
          puVar6[1] = (char)__n + '\x01';
          __dest = (void *)FUN_00417188(lVar5,__n);
          memcpy(__dest,local_38,__n);
        }
        pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x220);
        if ((pcVar8 == (code *)0x0) ||
           (iVar3 = (*pcVar8)(*(undefined8 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x134),0,
                              param_1 + 0x100,param_1 + 0x48,param_1 + 0x100,
                              *(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 8),0), iVar3 < 0
           )) {
          FUN_0041654c(param_1,3,"SME: Failed to send 20/40 BSS Coexistence frame");
        }
        FUN_0041711c(lVar5);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

