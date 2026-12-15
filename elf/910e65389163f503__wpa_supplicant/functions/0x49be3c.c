// 功能：功能未能确认；可见对 random 的调用。
// rea decompile_all
// name: FUN_0049be3c
// address: 0x49be3c
// body: available
// range: 0x49be3c-0x49bfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049be3c(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long local_10 [2];
  
  lVar6 = *(long *)(param_1 + 0x118);
  if (lVar6 == 0) {
    FUN_004161dc(2,"Authentication failure but no known SSID block");
    return;
  }
  if (*(uint *)(lVar6 + 0xc0) == 0x200) {
    return;
  }
  uVar1 = *(int *)(lVar6 + 0x3ec) + 1;
  *(uint *)(lVar6 + 0x3ec) = uVar1;
  if (*(int *)(lVar6 + 0x3d0) != 0) {
    if (*(int *)(param_1 + 0xc58) != 0) {
      return;
    }
    if (*(int *)(param_1 + 0xc68) != 0) {
      return;
    }
  }
  if (uVar1 < 0x33) {
    if (uVar1 < 0xb) {
      if (uVar1 < 6) {
        if (uVar1 < 4) {
          if (uVar1 == 3) {
            iVar7 = 0x1e;
          }
          else {
            if (uVar1 != 2) {
              iVar7 = 10;
              goto LAB_0049bee4;
            }
            iVar7 = 0x14;
          }
          goto LAB_0049beec;
        }
        iVar7 = 0x3c;
      }
      else {
        iVar7 = 0x5a;
      }
LAB_0049bee4:
      if (uVar1 < 2) goto LAB_0049bf18;
    }
    else {
      iVar7 = 0x78;
    }
  }
  else {
    iVar7 = 300;
  }
LAB_0049beec:
  if ((*(uint *)(lVar6 + 0xc0) & 0x13fc0a1) != 0) {
    uVar4 = random();
    uVar1 = *(int *)(lVar6 + 0x3ec) * 10;
    iVar3 = 0;
    if ((ulong)uVar1 != 0) {
      iVar3 = (int)(uVar4 / uVar1);
    }
    iVar7 = iVar7 + ((int)uVar4 - iVar3 * uVar1);
  }
LAB_0049bf18:
  FUN_0041af0c(local_10);
  if (*(long *)(lVar6 + 0x3f0) < local_10[0] + iVar7) {
    *(long *)(lVar6 + 0x3f0) = local_10[0] + iVar7;
    uVar2 = *(undefined4 *)(lVar6 + 0x10);
    uVar5 = FUN_004151ec(*(undefined8 *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20));
    FUN_0041654c(param_1,3,
                 "CTRL-EVENT-SSID-TEMP-DISABLED id=%d ssid=\"%s\" auth_failures=%u duration=%d reason=%s"
                 ,uVar2,uVar5,*(undefined4 *)(lVar6 + 0x3ec),iVar7,param_2);
  }
  return;
}

