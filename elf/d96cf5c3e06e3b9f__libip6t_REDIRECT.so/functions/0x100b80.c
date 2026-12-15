// 功能：功能未能确认；可见对 xtables_option_parse、xtables_strtoui 的调用。
// rea decompile_all
// name: FUN_00100b80
// address: 0x100b80
// body: available
// range: 0x100b80-0x100d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be51b1d876b5a9511cfa6272ece7e91bebe5e400ac423e9b23c78cb6721d5719
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100b80(undefined8 *param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint local_10;
  uint local_c;
  char *local_8;
  
  lVar5 = *(long *)param_1[10];
  uVar1 = *(ushort *)(param_1[0xb] + 0x80);
  if (uVar1 == 0x84) {
    uVar3 = 1;
  }
  else {
    uVar3 = ~(uint)(0x200020042 >> ((ulong)uVar1 & 0x3f)) & 1;
    if (0x21 < uVar1) {
      uVar3 = 1;
    }
    uVar3 = uVar3 ^ 1;
  }
  xtables_option_parse(param_1);
  if (*(int *)(param_1[2] + 0xc) == 0) {
    if (uVar3 == 0) {
      (**(code **)(_xt_params + 0x28))(2,"Need TCP, UDP, SCTP or DCCP with port specification");
    }
    local_8 = "";
    uVar4 = *param_1;
    *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 2;
    cVar2 = xtables_strtoui(uVar4,&local_8,&local_10,0,0xffff);
    if ((cVar2 == '\0') && (local_10 = xtables_service_to_port(uVar4,0), local_10 == 0xffffffff)) {
      xtables_param_act(7,"REDIRECT","--to-ports",uVar4);
    }
    if (*local_8 == '\0') {
      uVar1 = (ushort)(local_10 >> 8) & 0xff | (ushort)((local_10 & 0xff00ff) << 8);
      *(ushort *)(lVar5 + 0x44) = uVar1;
      *(ushort *)(lVar5 + 0x46) = uVar1;
    }
    else if ((*local_8 == '-') &&
            (((cVar2 = xtables_strtoui(local_8 + 1,0,&local_c,0,0xffff), cVar2 != '\0' ||
              (local_c = xtables_service_to_port(local_8 + 1,0), local_c != 0xffffffff)) &&
             (local_10 <= local_c)))) {
      *(ushort *)(lVar5 + 0x44) =
           (ushort)(local_10 >> 8) & 0xff | (ushort)((local_10 & 0xff00ff) << 8);
      *(ushort *)(lVar5 + 0x46) =
           (ushort)(local_c >> 8) & 0xff | (ushort)((local_c & 0xff00ff) << 8);
    }
    else {
      xtables_param_act(7,"REDIRECT","--to-ports",uVar4);
    }
    uVar3 = *(uint *)(param_1 + 4) >> 1;
  }
  else {
    if (*(int *)(param_1[2] + 0xc) != 1) {
      return;
    }
    uVar3 = *(uint *)(param_1 + 4);
  }
  if ((uVar3 & 1) != 0) {
    *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 4;
  }
  return;
}

