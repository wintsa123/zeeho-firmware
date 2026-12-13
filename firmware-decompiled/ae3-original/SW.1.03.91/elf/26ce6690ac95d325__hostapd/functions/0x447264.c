// 功能：功能未能确认；可见对 nla_put_u32、nla_put_flag 的调用。
// rea decompile_all
// name: FUN_00447264
// address: 0x447264
// body: available
// range: 0x447264-0x447503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00447264(long *param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *param_1;
  FUN_00427ff0(2,
               "nl80211: Channel switch request (cs_count=%u block_tx=%u freq=%d width=%d cf1=%d cf2=%d)"
               ,*param_2,param_2[1],*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x24),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
  if (-1 < (int)*(undefined8 *)(lVar9 + 0x88)) {
    FUN_00427ff0(2,"nl80211: Driver does not support channel switch command");
    return -0x5f;
  }
  if ((*(uint *)(lVar9 + 0x2e8) & 0xfffffffb) != 3 && *(uint *)(lVar9 + 0x2e8) != 9) {
    return -0x5f;
  }
  sVar1 = *(short *)(param_2 + 0xea);
  if (*(short *)(param_2 + 0xe8) == 0) {
    if (sVar1 == 0) {
      pcVar7 = "nl80211: No CSA counters provided";
      goto LAB_0044731c;
    }
    *(short *)(param_2 + 0xe8) = sVar1;
    uVar8 = 1;
    *(undefined2 *)(param_2 + 0xec) = *(undefined2 *)(param_2 + 0xee);
  }
  else {
    uVar8 = (sVar1 != 0) + 1;
  }
  if ((*(ushort *)(lVar9 + 0xf4) != 0) && (*(ushort *)(lVar9 + 0xf4) < uVar8)) {
    pcVar7 = "nl80211: Too many CSA counters provided";
LAB_0044731c:
    FUN_00427ff0(5,pcVar7);
    return -0x16;
  }
  if (*(long *)(param_2 + 0x30) == 0) {
    return -0x16;
  }
  puVar4 = (ushort *)(param_2 + 0xe8);
  do {
    if (*(ulong *)(param_2 + 0x60) <= (ulong)*puVar4) {
      return -0x16;
    }
    if (*param_2 != *(char *)(*(long *)(param_2 + 0x30) + (ulong)*puVar4)) {
      return -0x16;
    }
    if (*(long *)(param_2 + 0x50) != 0) {
      if (*(ulong *)(param_2 + 0x80) <= (ulong)puVar4[2]) {
        return -0x16;
      }
      if (*(char *)(*(long *)(param_2 + 0x50) + (ulong)puVar4[2]) != *param_2) {
        return -0x16;
      }
    }
    puVar4 = puVar4 + 1;
  } while (puVar4 != (ushort *)(param_2 + (ulong)(uVar8 - 1) * 2 + 0xea));
  lVar5 = FUN_0044704c(param_1,0,0x66);
  if ((lVar5 != 0) && (iVar2 = nla_put_u32(lVar5,0xb7,*param_2), iVar2 == 0)) {
    iVar2 = FUN_00440eb0(lVar5,param_2 + 4);
    if ((iVar2 != 0) ||
       (((param_2[1] != '\0' && (iVar3 = nla_put_flag(lVar5,0xb8), iVar3 != 0)) ||
        (iVar2 = FUN_0044143c(lVar5,param_2 + 0x88), iVar2 != 0)))) goto LAB_004474b0;
    lVar6 = nla_nest_start(lVar5,0xb9);
    if (lVar6 != 0) {
      iVar2 = FUN_0044143c(lVar5,param_2 + 0x28);
      if (iVar2 != 0) goto LAB_004474b0;
      iVar2 = nla_put(lVar5,0xba,uVar8 << 1,param_2 + 0xe8);
      if ((iVar2 == 0) &&
         ((*(long *)(param_2 + 0x50) == 0 ||
          (iVar2 = nla_put(lVar5,0xbb,uVar8 << 1,param_2 + 0xec), iVar2 == 0)))) {
        nla_nest_end(lVar5,lVar6);
        iVar2 = FUN_0044497c(lVar9,lVar5,0,0);
        if (iVar2 == 0) {
          return 0;
        }
        pcVar7 = strerror(-iVar2);
        FUN_00427ff0(2,"nl80211: switch_channel failed err=%d (%s)",iVar2,pcVar7);
        return iVar2;
      }
    }
  }
  iVar2 = -0x69;
LAB_004474b0:
  nlmsg_free(lVar5);
  FUN_00427ff0(2,"nl80211: Could not build channel switch request");
  return iVar2;
}

