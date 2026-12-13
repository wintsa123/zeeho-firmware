// 功能：功能未能确认；可见对 fprintf 的调用。
// rea decompile_all
// name: FUN_00419000
// address: 0x419000
// body: available
// range: 0x419000-0x41918b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419000(undefined8 param_1,long param_2)

{
  fprintf(stdout,"0x0000: OWNER_EPID    (Owner EPID)                       0x%08X\n",
          *(uint *)(param_2 + 0xc));
  fprintf(stdout,"0x0004: MAX_EP        (Maximum EP)                       0x%08X\n",
          *(uint *)(param_2 + 0x10));
  fprintf(stdout,"0x0010: DCTL          (Device Control)                   0x%08X\n",
          *(uint *)(param_2 + 0x1c));
  fprintf(stdout,"0x0020: CR            (Command request)                  0x%08X\n",
          *(uint *)(param_2 + 0x2c));
  fprintf(stdout,"0x0024: CS            (Command status)                   0x%08X\n",
          *(uint *)(param_2 + 0x30));
  fprintf(stdout,"0x0028: SHSTSAL       (Share status address Low)         0x%08X\n",
          *(uint *)(param_2 + 0x34));
  fprintf(stdout,"0x002C: SHSTSAH       (Share status address High)        0x%08X\n",
          *(uint *)(param_2 + 0x38));
  fprintf(stdout,"0x0034: REQBL         (Request Buffer length)            0x%08X\n",
          *(uint *)(param_2 + 0x40));
  fprintf(stdout,"0x0038: REQBAL        (Request Buffer Address Low)       0x%08X\n",
          *(uint *)(param_2 + 0x44));
  fprintf(stdout,"0x003C: REQBAH        (Request Buffer Address High)      0x%08X\n",
          *(uint *)(param_2 + 0x48));
  fprintf(stdout,"0x0044: RESPBL        (Response Buffer Length)           0x%08X\n",
          *(uint *)(param_2 + 0x50));
  fprintf(stdout,"0x0048: RESPBAL       (Response Buffer Address Low)      0x%08X\n",
          *(uint *)(param_2 + 0x54));
  fprintf(stdout,"0x004C: RESPBAH       (Response Buffer Address High)     0x%08X\n",
          *(uint *)(param_2 + 0x58));
  fprintf(stdout,"0x0080: IS            (Interrupt status)                 0x%08X\n",
          *(uint *)(param_2 + 0x8c));
  fprintf(stdout,"0x0084: IMS           (Interrupt mask set)               0x%08X\n",
          *(uint *)(param_2 + 0x90));
  fprintf(stdout,"0x0088: IMC           (Interrupt mask clear)             0x%08X\n",
          *(uint *)(param_2 + 0x94));
  fprintf(stdout,"0x008C: IG            (Interrupt generator)              0x%08X\n",
          *(uint *)(param_2 + 0x98));
  fprintf(stdout,"0x0090: ICTL          (Interrupt control)                0x%08X\n",
          *(uint *)(param_2 + 0x9c));
  return 0;
}

