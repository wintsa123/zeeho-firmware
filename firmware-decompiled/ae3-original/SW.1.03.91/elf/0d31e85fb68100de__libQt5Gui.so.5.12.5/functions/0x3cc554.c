// 功能：功能未能确认；可见对 availablePhysicalDevices、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QVulkanWindow::supportedSampleCounts
// address: 0x3cc554
// body: available
// range: 0x3cc554-0x3cc6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVulkanWindow::supportedSampleCounts() */

void QVulkanWindow::supportedSampleCounts(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  long in_x0;
  long *in_x8;
  long lVar8;
  long lVar9;
  char local_20 [24];
  char *local_8;
  
  lVar8 = *(long *)(in_x0 + 8);
  *in_x8 = (long)&QArrayData::shared_null;
  availablePhysicalDevices();
  FUN_003cf828(local_20);
  if (*(int *)(*(long *)(lVar8 + 0x180) + 4) == 0) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"QVulkanWindow: No physical devices found");
  }
  else {
    lVar9 = 0;
    lVar8 = *(long *)(lVar8 + 0x188) +
            *(long *)(*(long *)(lVar8 + 0x188) + 0x10) + (long)*(int *)(lVar8 + 0x178) * 0x338;
    uVar2 = *(uint *)(lVar8 + 0x2a0);
    uVar3 = *(uint *)(lVar8 + 0x2a4);
    uVar4 = *(uint *)(lVar8 + 0x2a8);
    do {
      uVar6 = *(uint *)((long)&DAT_0049d4f0 + lVar9);
      if ((((uVar6 & uVar2) != 0) && ((uVar6 & uVar3) != 0)) && ((uVar6 & uVar4) != 0)) {
        iVar1 = *(int *)(*in_x8 + 4);
        uVar6 = *(uint *)(*in_x8 + 8);
        cVar7 = FUN_001f4c20();
        lVar8 = *in_x8;
        if ((cVar7 == '\0') && (iVar1 + 1U <= (uVar6 & 0x7fffffff))) {
          *(undefined4 *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 4) =
               *(undefined4 *)((long)&DAT_0049d4f4 + lVar9);
        }
        else {
          uVar5 = *(undefined4 *)((long)&DAT_0049d4f4 + lVar9);
          FUN_0027ab48();
          lVar8 = *in_x8;
          *(undefined4 *)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 4) = uVar5;
        }
        *(int *)(*in_x8 + 4) = *(int *)(*in_x8 + 4) + 1;
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x38);
  }
  return;
}

