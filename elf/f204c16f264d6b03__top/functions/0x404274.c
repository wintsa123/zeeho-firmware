// 功能：功能未能确认；可见对 procps_linux_version、look_up_our_self 的调用。
// rea decompile_all
// name: FUN_00404274
// address: 0x404274
// body: available
// range: 0x404274-0x404483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404274(char *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  _union_1457 local_4a8;
  sigset_t sStack_4a0;
  undefined4 local_420;
  undefined1 auStack_410 [1040];
  
  iVar2 = procps_linux_version();
  FUN_0040f208(FUN_0040f11c);
  look_up_our_self(auStack_410);
  pcVar4 = strrchr(param_1,0x2f);
  if (pcVar4 != (char *)0x0) {
    param_1 = pcVar4 + 1;
  }
  DAT_004243c0 = param_1;
  FUN_0040e574();
  xalloc_err_handler = FUN_00406e80;
  DAT_004243c8 = (undefined4)smp_num_cpus;
  DAT_004243d0 = DAT_0044b788;
  if (((0x20529 < iVar2) && (DAT_004243d0 = DAT_0044b790, 0x205ff < iVar2)) &&
     (DAT_004243d0 = DAT_0044b798, 0x2060a < iVar2)) {
    DAT_004243d0 = DAT_0044b7a0;
  }
  bVar1 = false;
  iVar3 = DAT_004243d8;
  for (iVar2 = page_bytes; 0x400 < iVar2; iVar2 = iVar2 >> 1) {
    bVar1 = true;
    iVar3 = iVar3 + 1;
  }
  if (bVar1) {
    DAT_004243d8 = iVar3;
  }
  lVar5 = 0;
  do {
    (&DAT_0044707c)[lVar5] = 0xffffffff;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x400);
  memcpy(&DAT_0044907c,&DAT_0044707c,0x1000);
  memcpy(&DAT_0044807c,&DAT_0044707c,0x1000);
  numa_init();
  iVar2 = (*numa_max_node)();
  DAT_004243dc = iVar2 + 1;
  memset(&local_4a8,0,0x98);
  sigemptyset(&sStack_4a0);
  local_420 = 0;
  iVar2 = __libc_current_sigrtmax();
  do {
    if (iVar2 == 0) {
      return;
    }
    switch(iVar2 + -1) {
    case 0:
    case 1:
    case 2:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      local_4a8.sa_handler = FUN_00406e48;
      break;
    default:
      local_4a8.sa_handler = FUN_00405bb8;
      break;
    case 8:
    case 0x10:
    case 0x12:
      goto switchD_00404444_caseD_8;
    case 0x11:
    case 0x1b:
      local_4a8.sa_handler = FUN_00404484;
      break;
    case 0x13:
    case 0x14:
    case 0x15:
      local_4a8.sa_handler = FUN_00406f24;
    }
    sigaction(iVar2,(sigaction *)&local_4a8,(sigaction *)0x0);
switchD_00404444_caseD_8:
    iVar2 = iVar2 + -1;
  } while( true );
}

