// 功能：功能未能确认；可见对 mDNS_SetupResourceRecord、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: FUN_0029c348
// address: 0x29c348
// body: available
// range: 0x29c348-0x29c5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029c348(long param_1,long *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ushort uVar6;
  char *pcVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  char local_50 [80];
  
  plVar10 = *(long **)(param_1 + 0x3048);
  if (plVar10 == (long *)0x0) {
LAB_0029c398:
    plVar10 = param_2;
  }
  else {
    cVar4 = *(char *)((long)plVar10 + 0x1916);
    while (cVar4 == '\0') {
      plVar10 = (long *)*plVar10;
      if (plVar10 == (long *)0x0) goto LAB_0029c398;
      cVar4 = *(char *)((long)plVar10 + 0x1916);
    }
  }
  mDNS_SetupResourceRecord(param_2 + 0x194,0,param_2[0x314],1,0x78,2,0,0x2a0870,param_2);
  mDNS_SetupResourceRecord(param_2 + 0x214,0,param_2[0x314],0xc,0x78,0x20,0,0,0);
  mDNS_SetupResourceRecord(param_2 + 0x294,0,param_2[0x314],0xd,0x78,2,0,0,0);
  uVar6 = DomainNameLengthLimit(param_1 + 0x2920,param_1 + 0x2a20);
  if (uVar6 < 0x101) {
    mDNSPlatformMemCopy(param_2 + 0x1d2,param_1 + 0x2920);
    iVar5 = (int)param_2[0x315];
  }
  else {
    iVar5 = (int)param_2[0x315];
    *(undefined1 *)(param_2 + 0x1d2) = 0;
  }
  if (iVar5 == 4) {
    *(undefined2 *)((long)param_2 + 0xcaa) = 1;
    *(undefined4 *)(param_2[0x19a] + 4) = *(undefined4 *)((long)param_2 + 0x18ac);
    mDNS_snprintf(local_50,0x4a,"%d.%d.%d.%d.in-addr.arpa.",*(undefined1 *)((long)param_2 + 0x18af),
                  *(undefined1 *)((long)param_2 + 0x18ae),*(undefined1 *)((long)param_2 + 0x18ad),
                  *(undefined1 *)((long)param_2 + 0x18ac));
  }
  else if (iVar5 == 6) {
    lVar8 = param_2[0x19a];
    *(undefined2 *)((long)param_2 + 0xcaa) = 0x1c;
    uVar2 = *(undefined8 *)((long)param_2 + 0x18b4);
    *(undefined8 *)(lVar8 + 4) = *(undefined8 *)((long)param_2 + 0x18ac);
    *(undefined8 *)(lVar8 + 0xc) = uVar2;
    pcVar7 = local_50;
    pbVar9 = (byte *)((long)param_2 + 0x18bb);
    do {
      bVar3 = *pbVar9;
      pcVar1 = pcVar7 + 4;
      pcVar7[1] = '.';
      pcVar7[3] = '.';
      cVar4 = "0123456789ABCDEF"[(int)(uint)(bVar3 >> 4)];
      *pcVar7 = "0123456789ABCDEF"[(int)(bVar3 & 0xf)];
      pcVar7[2] = cVar4;
      pcVar7 = pcVar1;
      pbVar9 = pbVar9 + -1;
    } while (local_50 + 0x40 != pcVar1);
    mDNS_snprintf(local_50 + 0x40,10,"ip6.arpa.");
  }
  MakeDomainNameFromDNSNameString(param_2 + 0x252,local_50);
  *(undefined1 *)(param_2 + 0x222) = 1;
  *(undefined1 *)((long)param_2 + 0x1112) = 1;
  param_2[0x19f] = (long)(plVar10 + 0x194);
  mDNS_Register_internal(param_1,param_2 + 0x194);
  mDNS_Register_internal(param_1,param_2 + 0x214);
  debugf_("Not creating HINFO record: platform support layer provided no information");
  *(undefined1 *)(param_2 + 0x295) = 0;
  return;
}

