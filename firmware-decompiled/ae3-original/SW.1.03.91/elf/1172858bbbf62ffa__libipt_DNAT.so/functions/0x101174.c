// 功能：功能未能确认；可见对 xtables_option_parse、strdup 的调用。
// rea decompile_all
// name: FUN_00101174
// address: 0x101174
// body: available
// range: 0x101174-0x1014d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5216c62ce9ea192412996d3f847e40ff1e9f576759abe20cac58b33b6bfc513a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101174(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint *puVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  uint *puVar9;
  char *pcVar10;
  char *unaff_x22;
  uint unaff_w24;
  char *unaff_x25;
  uint unaff_w28;
  
  puVar9 = (uint *)param_1[3];
  uVar1 = *(ushort *)(param_1[0xb] + 0x50);
  if (uVar1 == 0x84) {
    pcVar10 = (char *)0x1;
  }
  else {
    uVar2 = ~(uint)(0x200020042 >> ((ulong)uVar1 & 0x3f)) & 1;
    if (0x21 < uVar1) {
      uVar2 = 1;
    }
    pcVar10 = (char *)(ulong)(uVar2 ^ 1);
  }
  xtables_option_parse(param_1);
  if (*(int *)(param_1[2] + 0xc) != 0) {
    if (*(int *)(param_1[2] + 0xc) == 2) {
      *puVar9 = *puVar9 | 8;
    }
    return;
  }
  if ((*(uint *)(param_1 + 4) >> 3 & 1) == 0) {
    pcVar6 = strdup((char *)*param_1);
    unaff_x22 = pcVar6;
    if (pcVar6 != (char *)0x0) goto LAB_00101264;
    pcVar6 = "strdup";
    pcVar8 = *(code **)(_xt_params + 0x28);
    uVar4 = 4;
    goto LAB_00101260;
  }
  pcVar6 = "DNAT: Multiple --to-destination not supported";
  pcVar8 = *(code **)(_xt_params + 0x28);
  while( true ) {
    while( true ) {
      uVar4 = 2;
LAB_00101260:
      pcVar6 = (char *)(*pcVar8)(uVar4,pcVar6);
LAB_00101264:
      pcVar6 = strchr(pcVar6,0x3a);
      if (pcVar6 == (char *)0x0) goto LAB_00101400;
      if ((int)pcVar10 != 0) break;
      pcVar6 = "Need TCP, UDP, SCTP or DCCP with port specification";
      pcVar8 = *(code **)(_xt_params + 0x28);
    }
    unaff_w24 = *puVar9;
    pcVar10 = pcVar6 + 1;
    *puVar9 = unaff_w24 | 2;
    uVar2 = atoi(pcVar10);
    if (0xfffe < uVar2 - 1) goto LAB_001012c0;
    pcVar7 = strchr(pcVar10,0x3a);
    if (pcVar7 == (char *)0x0) break;
    pcVar6 = "Invalid port:port syntax - use dash\n";
    pcVar8 = *(code **)(_xt_params + 0x28);
  }
  unaff_w28 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  unaff_x25 = strchr(pcVar6,0x2d);
  if (unaff_x25 == (char *)0x0) {
    *(short *)(puVar9 + 9) = (short)unaff_w28;
    *(short *)((long)puVar9 + 0x26) = (short)unaff_w28;
    goto LAB_00101324;
  }
  uVar3 = atoi(unaff_x25 + 1);
  if (0xfffe < uVar3 - 1) {
    pcVar8 = *(code **)(_xt_params + 0x28);
    pcVar10 = unaff_x25 + 1;
    goto LAB_00101374;
  }
  if ((int)uVar2 <= (int)uVar3) goto LAB_001013ac;
  pcVar7 = "Port range `%s\' funky\n";
  pcVar8 = *(code **)(_xt_params + 0x28);
  do {
    while( true ) {
      uVar3 = (*pcVar8)(2,pcVar7,pcVar10);
LAB_001013ac:
      *(short *)(puVar9 + 9) = (short)unaff_w28;
      *(ushort *)((long)puVar9 + 0x26) =
           (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
      pcVar10 = strchr(unaff_x25,0x2f);
      if (pcVar10 == (char *)0x0) break;
      pcVar10 = pcVar10 + 1;
      uVar2 = atoi(pcVar10);
      if (uVar2 - 1 < 0xffff) {
        unaff_w24 = unaff_w24 | 0x22;
        *puVar9 = unaff_w24;
        *(ushort *)(puVar9 + 10) = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
        break;
      }
LAB_001012c0:
      pcVar8 = *(code **)(_xt_params + 0x28);
LAB_00101374:
      pcVar7 = "Port `%s\' not valid\n";
    }
LAB_00101324:
    if (unaff_x22 == pcVar6) goto LAB_0010132c;
    *pcVar6 = '\0';
LAB_00101400:
    *puVar9 = *puVar9 | 1;
    pcVar10 = strchr(unaff_x22,0x2d);
    if (pcVar6 == (char *)0x0 || pcVar10 == (char *)0x0) {
      if (pcVar10 != (char *)0x0) goto LAB_00101430;
    }
    else if (pcVar6 < pcVar10) {
      pcVar10 = (char *)0x0;
    }
    else {
LAB_00101430:
      *pcVar10 = '\0';
    }
    puVar5 = (uint *)xtables_numeric_to_ipaddr(unaff_x22);
    if (puVar5 == (uint *)0x0) {
      pcVar8 = *(code **)(_xt_params + 0x28);
      pcVar10 = unaff_x22;
    }
    else {
      puVar9[1] = *puVar5;
      if (pcVar10 == (char *)0x0) {
        *(undefined8 *)(puVar9 + 5) = *(undefined8 *)(puVar9 + 1);
        *(undefined8 *)(puVar9 + 7) = *(undefined8 *)(puVar9 + 3);
        goto LAB_0010132c;
      }
      pcVar10 = pcVar10 + 1;
      puVar5 = (uint *)xtables_numeric_to_ipaddr(pcVar10);
      if (puVar5 != (uint *)0x0) {
        puVar9[5] = *puVar5;
LAB_0010132c:
        free(unaff_x22);
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
        return;
      }
      pcVar8 = *(code **)(_xt_params + 0x28);
    }
    pcVar7 = "Bad IP address \"%s\"\n";
  } while( true );
}

