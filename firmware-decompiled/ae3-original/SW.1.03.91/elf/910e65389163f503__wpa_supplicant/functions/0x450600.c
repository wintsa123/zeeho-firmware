// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00450600
// address: 0x450600
// body: available
// range: 0x450600-0x45073f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00450600(long param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  void *__dest;
  byte *pbVar7;
  char *pcVar8;
  ulong uVar9;
  size_t __n;
  
  if ((param_2 == 0 || param_3 < 0x20) || ((param_3 & 0xf) != 0)) {
    FUN_004161dc(2,"WPS: No Encrypted Settings received");
  }
  else {
    __n = param_3 - 0x10;
    lVar6 = FUN_00416fcc(__n);
    if (lVar6 == 0) {
      return 0;
    }
    FUN_004162a8(1,"WPS: Encrypted Settings",param_2,param_3);
    if ((void *)(param_2 + 0x10) != (void *)0x0) {
      __dest = (void *)FUN_00417188(lVar6,__n);
      memcpy(__dest,(void *)(param_2 + 0x10),__n);
    }
    iVar5 = FUN_0048664c(param_1 + 0x118,param_2,*(undefined8 *)(lVar6 + 0x10),
                         *(undefined8 *)(lVar6 + 8));
    if (iVar5 == 0) {
      FUN_004501d0(1,"WPS: Decrypted Encrypted Settings",lVar6);
      uVar2 = *(ulong *)(lVar6 + 8);
      pbVar1 = (byte *)(*(long *)(lVar6 + 0x10) + (uVar2 - 1));
      bVar4 = *(byte *)(*(long *)(lVar6 + 0x10) + (uVar2 - 1));
      uVar9 = (ulong)bVar4;
      if (uVar2 < uVar9) {
        pcVar8 = "WPS: Invalid PKCS#5 v2.0 pad value";
      }
      else {
        pbVar7 = pbVar1;
        do {
          if (pbVar7 == pbVar1 + -uVar9) {
            *(ulong *)(lVar6 + 8) = uVar2 - uVar9;
            return lVar6;
          }
          bVar3 = *pbVar7;
          pbVar7 = pbVar7 + -1;
        } while (bVar3 == bVar4);
        pcVar8 = "WPS: Invalid PKCS#5 v2.0 pad string";
      }
      FUN_004161dc(2,pcVar8);
    }
    FUN_00417154(lVar6);
  }
  return 0;
}

