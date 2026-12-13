// 功能：功能未能确认；可见对 printf、puts 的调用。
// rea decompile_all
// name: FUN_0040e29c
// address: 0x40e29c
// body: available
// range: 0x40e29c-0x40e6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040e29c(undefined8 param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *__format;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  printf("MAL%d Registers\n",*(int *)(param_2 + 0x14));
  puts("-----------------");
  printf("CFG = 0x%08x ESR = 0x%08x IER = 0x%08x\nTX|CASR = 0x%08x CARR = 0x%08x EOBISR = 0x%08x DEIR = 0x%08x\nRX|CASR = 0x%08x CARR = 0x%08x EOBISR = 0x%08x DEIR = 0x%08x\n"
         ,*(uint *)(param_2 + 0x20),*(uint *)(param_2 + 0x24),*(uint *)(param_2 + 0x28),
         *(uint *)(param_2 + 0x2c),*(uint *)(param_2 + 0x30),*(uint *)(param_2 + 0x34),
         *(uint *)(param_2 + 0x38),*(uint *)(param_2 + 0x3c),*(uint *)(param_2 + 0x40),
         *(uint *)(param_2 + 0x44),*(uint *)(param_2 + 0x48));
  printf("TX|");
  for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_2 + 0x18); uVar8 = uVar8 + 1) {
    if ((uVar8 != 0) && ((uVar8 & 3) == 0)) {
      printf("\n   ");
    }
    printf("CTP%d = 0x%08x ",(uint)uVar8,*(uint *)(param_2 + uVar8 * 4 + 0x4c));
  }
  printf("\nRX|");
  for (uVar8 = 0; (uint)uVar8 < *(uint *)(param_2 + 0x1c); uVar8 = uVar8 + 1) {
    if ((uVar8 != 0) && ((uVar8 & 3) == 0)) {
      printf("\n   ");
    }
    printf("CTP%d = 0x%08x ",(uint)uVar8,*(uint *)(param_2 + uVar8 * 4 + 0xcc));
  }
  printf("\n   ");
  for (lVar9 = 0; uVar7 = (uint)lVar9, uVar7 < *(uint *)(param_2 + 0x1c); lVar9 = lVar9 + 1) {
    uVar2 = *(uint *)(param_2 + lVar9 * 4 + 0x14c);
    if ((lVar9 != 0) && (uVar7 == (uVar7 / 3) * 3)) {
      printf("\n   ");
    }
    printf("RCBS%d = 0x%08x (%d) ",uVar7,uVar2,uVar2 << 4);
  }
  puts("\n");
  if (2 < *(int *)(param_2 + 0x1cc) - 3U) {
    puts(
        "This driver version doesn\'t support information\n output for EMAC area, please update it or use older\n ethtool version"
        );
    goto LAB_0040e3d8;
  }
  printf("EMAC%d Registers\n",*(int *)(param_2 + 0x1d0));
  puts("-----------------");
  printf("MR0   = 0x%08x MR1  = 0x%08x RMR = 0x%08x\nISR   = 0x%08x ISER = 0x%08x\nTMR0  = 0x%08x TMR1 = 0x%08x\nTRTR  = 0x%08x RWMR = 0x%08x\nIAR   = %04x%08x\nLSA   = %04x%08x\nVTPID = 0x%04x VTCI = 0x%04x\nIPGVR = 0x%04x STACR = 0x%08x\nOCTX  = 0x%08x OCRX = 0x%08x\n"
         ,*(uint *)(param_2 + 0x1d4),*(uint *)(param_2 + 0x1d8),*(uint *)(param_2 + 0x1e4),
         *(uint *)(param_2 + 0x1e8),*(uint *)(param_2 + 0x1ec),*(uint *)(param_2 + 0x1dc),
         *(uint *)(param_2 + 0x1e0),*(uint *)(param_2 + 0x234),*(uint *)(param_2 + 0x238),
         *(uint *)(param_2 + 0x1f0),*(uint *)(param_2 + 500),*(uint *)(param_2 + 0x224),
         *(uint *)(param_2 + 0x228),*(uint *)(param_2 + 0x1f8),*(uint *)(param_2 + 0x1fc),
         *(uint *)(param_2 + 0x22c),*(uint *)(param_2 + 0x230),*(uint *)(param_2 + 0x23c),
         *(uint *)(param_2 + 0x240));
  iVar6 = *(int *)(param_2 + 0x1cc);
  if (iVar6 == 5) {
    printf("MAHR  = 0x%08x MALR  = 0x%08x MMAHR = 0x%08x\nMMALR  = 0x%08x REVID  = 0x%08x\n",
           *(uint *)(param_2 + 0x204),*(uint *)(param_2 + 0x208),*(uint *)(param_2 + 0x20c),
           *(uint *)(param_2 + 0x210),*(uint *)(param_2 + 0x248));
    printf("IAHT  = 0x%04x 0x%04x 0x%04x 0x%04x\n",*(uint *)(param_2 + 0x254),
           *(uint *)(param_2 + 600),*(uint *)(param_2 + 0x25c),*(uint *)(param_2 + 0x260));
    printf("        0x%04x 0x%04x 0x%04x 0x%04x\n",*(uint *)(param_2 + 0x264),
           *(uint *)(param_2 + 0x268),*(uint *)(param_2 + 0x26c),*(uint *)(param_2 + 0x270));
    printf("GAHT  = 0x%04x 0x%04x 0x%04x 0x%04x\n",*(uint *)(param_2 + 0x274),
           *(uint *)(param_2 + 0x278),*(uint *)(param_2 + 0x27c),*(uint *)(param_2 + 0x280));
    uVar7 = *(uint *)(param_2 + 0x284);
    uVar4 = *(uint *)(param_2 + 0x288);
    __format = "        0x%04x 0x%04x 0x%04x 0x%04x\n\n";
    uVar2 = *(uint *)(param_2 + 0x28c);
    uVar5 = *(uint *)(param_2 + 0x290);
  }
  else {
    if (iVar6 == 4) {
      printf("IAHT  = 0x%04x 0x%04x 0x%04x 0x%04x\n",*(uint *)(param_2 + 0x204),
             *(uint *)(param_2 + 0x208),*(uint *)(param_2 + 0x20c),*(uint *)(param_2 + 0x210));
      printf("GAHT  = 0x%04x 0x%04x 0x%04x 0x%04x\n",*(uint *)(param_2 + 0x214),
             *(uint *)(param_2 + 0x218),*(uint *)(param_2 + 0x21c),*(uint *)(param_2 + 0x220));
      printf(" IPCR = 0x%08x\n\n",*(uint *)(param_2 + 0x244));
      goto LAB_0040e3d8;
    }
    if (iVar6 != 3) goto LAB_0040e3d8;
    printf("IAHT  = 0x%04x 0x%04x 0x%04x 0x%04x\n",*(uint *)(param_2 + 0x204),
           *(uint *)(param_2 + 0x208),*(uint *)(param_2 + 0x20c),*(uint *)(param_2 + 0x210));
    __format = "GAHT  = 0x%04x 0x%04x 0x%04x 0x%04x\n";
    uVar7 = *(uint *)(param_2 + 0x214);
    uVar4 = *(uint *)(param_2 + 0x218);
    uVar2 = *(uint *)(param_2 + 0x21c);
    uVar5 = *(uint *)(param_2 + 0x220);
  }
  printf(__format,(ulong)uVar7,(ulong)uVar4,(ulong)uVar2,(ulong)uVar5);
LAB_0040e3d8:
  if ((*(uint *)(param_2 + 0xc) & 1) == 0) {
    lVar9 = param_2 + 0x298;
  }
  else {
    lVar9 = param_2 + 0x2ac;
    printf("ZMII%d Registers\n",*(int *)(param_2 + 0x29c));
    puts("-----------------");
    printf("FER    = %08x SSR = %08x\nSMIISR = %08x\n\n",*(uint *)(param_2 + 0x2a0),
           *(uint *)(param_2 + 0x2a4),*(uint *)(param_2 + 0x2a8));
  }
  if ((*(uint *)(param_2 + 0xc) >> 1 & 1) != 0) {
    printf("RGMII%d Registers\n",*(int *)(lVar9 + 4));
    puts("-----------------");
    puVar1 = (uint *)(lVar9 + 8);
    puVar3 = (uint *)(lVar9 + 0xc);
    lVar9 = lVar9 + 0x10;
    printf("FER    = %08x SSR = %08x\n\n",*puVar1,*puVar3);
  }
  if ((*(uint *)(param_2 + 0xc) >> 2 & 1) != 0) {
    printf("TAH%d Registers\n",*(int *)(lVar9 + 4));
    puts("-----------------");
    printf("REVID = %08x MR = %08x TSR = %08x\nSSR0  = %08x SSR1 = %08x SSR2 = %08x\nSSR3  = %08x SSR4 = %08x SSR5 = %08x\n\n"
           ,*(uint *)(lVar9 + 8),*(uint *)(lVar9 + 0x18),*(uint *)(lVar9 + 0x34),
           *(uint *)(lVar9 + 0x1c),*(uint *)(lVar9 + 0x20),*(uint *)(lVar9 + 0x24),
           *(uint *)(lVar9 + 0x28),*(uint *)(lVar9 + 0x2c),*(uint *)(lVar9 + 0x30));
  }
  return 0;
}

