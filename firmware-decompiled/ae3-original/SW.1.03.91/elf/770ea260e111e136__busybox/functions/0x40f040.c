// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0040f040
// address: 0x40f040
// body: available
// range: 0x40f040-0x40f4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40f470 to 0x406b50 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040f040(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  uint uVar12;
  
  uVar12 = 0;
  printf("\n Model=%.40s, FwRev=%.8s, SerialNo=%.20s\n Config={",(char *)(param_1 + 0x1b),
         (char *)(param_1 + 0x17),(char *)(param_1 + 10));
  do {
    if (((int)(uint)*param_1 >> (uVar12 & 0x1f) & 1U) != 0) {
      uVar10 = FUN_00407e88(&DAT_0049b142,uVar12);
      printf(" %s",uVar10);
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 != 0x10);
  uVar2 = param_1[0x14];
  uVar3 = param_1[1];
  uVar1 = uVar2;
  if (3 < uVar2) {
    uVar1 = 0;
  }
  uVar4 = param_1[3];
  uVar5 = param_1[6];
  uVar6 = param_1[4];
  uVar7 = param_1[5];
  uVar8 = param_1[0x16];
  pcVar11 = (char *)FUN_00407e88("unknown",uVar1);
  printf(" }\n RawCHS=%u/%u/%u, TrkSize=%u, SectSize=%u, ECCbytes=%u\n BuffType=(%u) %s, BuffSize=%ukB, MaxMultSect=%u"
         ,(uint)uVar3,(uint)uVar4,(uint)uVar5,(uint)uVar6,(uint)uVar7,(uint)uVar8,(uint)uVar2,
         pcVar11,(uint)(param_1[0x15] >> 1),(uint)(byte)param_1[0x2f]);
  if ((char)param_1[0x2f] != '\0') {
    printf(", MultSect=");
    if ((*(byte *)((long)param_1 + 0x77) & 1) == 0) {
      pcVar11 = "?%u?";
    }
    else {
      if ((char)param_1[0x3b] == '\0') {
        printf("off");
        goto LAB_0040f154;
      }
      pcVar11 = "%u";
    }
    printf(pcVar11);
  }
LAB_0040f154:
  putchar_unlocked(10);
  if ((param_1[0x35] & 1) == 0) {
    printf(" (maybe):");
  }
  pcVar11 = "yes";
  if ((*(byte *)((long)param_1 + 99) & 2) == 0) {
    pcVar11 = "no";
  }
  printf(" CurCHS=%u/%u/%u, CurSects=%lu, LBA=%s",(uint)param_1[0x36],(uint)param_1[0x37],
         (uint)param_1[0x38],(long)(int)((uint)param_1[0x3a] << 0x10) | (ulong)param_1[0x39],pcVar11
        );
  if ((*(byte *)((long)param_1 + 99) >> 1 & 1) != 0) {
    printf(", LBAsects=%u",*(uint *)(param_1 + 0x3c));
  }
  if ((*(byte *)((long)param_1 + 99) >> 3 & 1) == 0) {
    pcVar11 = "no";
  }
  else {
    pcVar11 = "yes";
    if ((*(byte *)((long)param_1 + 99) & 4) != 0) {
      pcVar11 = "on/off";
    }
  }
  printf("\n IORDY=%s",pcVar11);
  if ((((*(byte *)((long)param_1 + 99) >> 3 & 1) != 0) || ((param_1[0x35] >> 1 & 1) != 0)) &&
     ((param_1[0x35] >> 1 & 1) != 0)) {
    printf(", tPIO={min:%u,w/IORDY:%u}",(uint)param_1[0x43],(uint)param_1[0x44]);
  }
  if (((*(byte *)((long)param_1 + 99) & 1) != 0) && ((param_1[0x35] >> 1 & 1) != 0)) {
    printf(", tDMA={min:%u,rec:%u}",(uint)param_1[0x41],(uint)param_1[0x42]);
  }
  printf("\n PIO modes:  ");
  if (*(byte *)((long)param_1 + 0x67) < 6) {
    printf("pio0 ");
    if (*(char *)((long)param_1 + 0x67) != '\0') {
      printf("pio1 ");
    }
    if (1 < *(byte *)((long)param_1 + 0x67)) {
      printf("pio2 ");
    }
  }
  if ((param_1[0x35] >> 1 & 1) != 0) {
    FUN_00481dbc(&PTR_s_pio3_00487bb8,param_1[0x40]);
  }
  if (((*(byte *)((long)param_1 + 99) & 1) != 0) && (param_1[0x3e] != 0 || param_1[0x3f] != 0)) {
    printf("\n DMA modes:  ");
    FUN_00481d20(&DAT_0048974c,&DAT_0049af14,param_1[0x3e],0);
    FUN_00481d20(&DAT_0048974c,&DAT_0049af39,param_1[0x3f],0);
  }
  if ((((*(byte *)((long)param_1 + 99) >> 3 & 1) != 0) || ((param_1[0x35] >> 1 & 1) != 0)) &&
     ((param_1[0x35] >> 2 & 1) != 0)) {
    printf("\n UDMA modes: ");
    FUN_00481dbc(&PTR_DAT_00487bd0,param_1[0x58]);
    if ((param_1[0x5d] >> 0xd & 1) != 0) {
      FUN_00481dbc(&PTR_DAT_00487bf0,param_1[0x58]);
    }
  }
  pcVar11 = "yes";
  if ((param_1[0x53] & 8) == 0) {
    pcVar11 = "no";
  }
  printf("\n AdvancedPM=%s",pcVar11);
  if ((param_1[0x53] >> 3 & 1) != 0) {
    if ((param_1[0x56] >> 3 & 1) == 0) {
      pcVar11 = ": disabled (255)";
    }
    else {
      if ((param_1[0x5b] & 0xff00) == 0x4000) {
        uVar12 = param_1[0x5b] & 0xff;
        printf(": mode=0x%02X (%u)",uVar12,uVar12);
        goto LAB_0040f39c;
      }
      pcVar11 = ": unknown setting";
    }
    printf(pcVar11);
  }
LAB_0040f39c:
  if ((param_1[0x52] >> 5 & 1) != 0) {
    pcVar11 = "disabled";
    if ((param_1[0x55] & 0x20) != 0) {
      pcVar11 = "enabled";
    }
    printf(" WriteCache=%s",pcVar11);
  }
  if (((ushort)(param_1[0x51] - 1) < 0x1f) || ((param_1[0x50] != 0 && (param_1[0x51] < 0x20)))) {
    pcVar11 = (char *)FUN_00407e88("Unspecified");
    printf("\n Drive conforms to: %s: ",pcVar11);
    if ((ushort)(param_1[0x50] - 1) < 0xfffe) {
      uVar12 = 0;
      do {
        if (((int)(uint)param_1[0x50] >> (uVar12 & 0x1f) & 1U) != 0) {
          printf(" ATA/ATAPI-%u",uVar12);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0x10);
    }
  }
  iVar9 = puts("\n\n * current active mode\n");
  return iVar9;
}

