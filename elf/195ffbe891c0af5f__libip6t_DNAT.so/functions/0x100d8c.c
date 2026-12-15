// 功能：功能未能确认；可见对 xtables_option_parse、strdup 的调用。
// rea decompile_all
// name: FUN_00100d8c
// address: 0x100d8c
// body: available
// range: 0x100d8c-0x101173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8955f68f87e46f7b4279fc617ee8db99128da94f1e46e5a4d1fbba76e40bc604
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100d8c(undefined8 *param_1,uint *param_2,int param_3)

{
  code *__nptr;
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  code *__s;
  undefined8 *puVar4;
  ushort extraout_w1;
  ushort uVar5;
  char *pcVar6;
  undefined8 uVar7;
  code *pcVar8;
  code *__s_00;
  uint *puVar9;
  code *pcVar10;
  code *unaff_x25;
  uint unaff_w26;
  uint unaff_w27;
  
  uVar5 = *(ushort *)(param_1[0xb] + 0x80);
  if (uVar5 == 0x84) {
    pcVar10 = (code *)0x1;
  }
  else {
    uVar1 = ~(uint)(0x200020042 >> ((ulong)uVar5 & 0x3f)) & 1;
    if (0x21 < uVar5) {
      uVar1 = 1;
    }
    pcVar10 = (code *)(ulong)(uVar1 ^ 1);
  }
  xtables_option_parse(param_1);
  if (*(int *)(param_1[2] + 0xc) != 0) {
    if (*(int *)(param_1[2] + 0xc) == 2) {
      *param_2 = *param_2 | 8;
    }
    return;
  }
  if ((*(uint *)(param_1 + 4) >> 3 & 1) == 0) {
    pcVar8 = (code *)strdup((char *)*param_1);
    unaff_x25 = pcVar8;
    if (pcVar8 != (code *)0x0) goto LAB_00100e80;
    pcVar6 = "strdup";
    pcVar8 = *(code **)(_xt_params + 0x28);
    uVar3 = 4;
    goto LAB_00100e7c;
  }
  pcVar6 = "DNAT: Multiple --to-destination not supported";
  pcVar8 = *(code **)(_xt_params + 0x28);
LAB_00100e48:
  uVar3 = 2;
LAB_00100e7c:
  pcVar8 = (code *)(*pcVar8)(uVar3,pcVar6);
LAB_00100e80:
  pcVar6 = strchr((char *)pcVar8,0x5b);
  puVar9 = param_2;
  if (pcVar6 == (char *)0x0) {
    __s = (code *)strchr((char *)unaff_x25,0x3a);
    pcVar8 = unaff_x25;
    if (__s == (code *)0x0) goto LAB_00100f18;
    pcVar6 = strchr((char *)(__s + 1),0x3a);
    if (pcVar6 != (char *)0x0) {
      __s = (code *)0x0;
      goto LAB_00100f18;
    }
  }
  else {
    pcVar8 = (code *)(pcVar6 + 1);
    pcVar6 = strchr((char *)pcVar8,0x5d);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "Invalid address format";
      pcVar8 = *(code **)(_xt_params + 0x28);
      goto LAB_00100e48;
    }
    *pcVar6 = '\0';
    __s = (code *)strchr(pcVar6 + 1,0x3a);
    if (__s == (code *)0x0) goto LAB_00100f18;
  }
  if ((int)pcVar10 == 0) {
    pcVar6 = "Need TCP, UDP, SCTP or DCCP with port specification";
    pcVar8 = *(code **)(_xt_params + 0x28);
    goto LAB_00100e48;
  }
  unaff_w26 = *param_2;
  pcVar10 = __s + 1;
  unaff_w27 = 0xfffe;
  *param_2 = unaff_w26 | 2;
  uVar1 = atoi((char *)pcVar10);
  if (0xfffe < uVar1 - 1) goto LAB_00100f7c;
  pcVar6 = strchr((char *)pcVar10,0x3a);
  if (pcVar6 != (char *)0x0) {
    pcVar6 = "Invalid port:port syntax - use dash\n";
    pcVar8 = *(code **)(_xt_params + 0x28);
    goto LAB_00100e48;
  }
  __s_00 = (code *)strchr((char *)__s,0x2d);
  uVar5 = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
  if (__s_00 == (code *)0x0) {
    *(ushort *)(param_2 + 9) = uVar5;
    *(ushort *)((long)param_2 + 0x26) = uVar5;
    goto LAB_00100fe0;
  }
  __nptr = __s_00 + 1;
  uVar2 = atoi((char *)__nptr);
  if (0xfffe < uVar2 - 1) {
    __s_00 = *(code **)(_xt_params + 0x28);
    pcVar10 = __nptr;
    goto LAB_00101044;
  }
  if ((int)uVar1 <= (int)uVar2) goto LAB_0010107c;
  pcVar6 = "Port range `%s\' funky\n";
  __s_00 = *(code **)(_xt_params + 0x28);
LAB_00101074:
  do {
    uVar2 = (*__s_00)(2,pcVar6,pcVar10);
    uVar5 = extraout_w1;
LAB_0010107c:
    *(ushort *)(param_2 + 9) = uVar5;
    *(ushort *)((long)param_2 + 0x26) =
         (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
    if ((param_3 == 2) && (pcVar6 = strchr((char *)__s_00,0x2f), pcVar6 != (char *)0x0)) {
      pcVar10 = (code *)(pcVar6 + 1);
      uVar1 = atoi((char *)pcVar10);
      if (unaff_w27 < uVar1 - 1) {
LAB_00100f7c:
        __s_00 = *(code **)(_xt_params + 0x28);
LAB_00101044:
        pcVar6 = "Port `%s\' not valid\n";
        goto LAB_00101074;
      }
      unaff_w26 = unaff_w26 | 0x22;
      *param_2 = unaff_w26;
      *(ushort *)(param_2 + 10) = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    }
LAB_00100fe0:
    if ((unaff_x25 == __s) || (__s == unaff_x25 + 2)) goto LAB_00100ff4;
    *__s = (code)0x0;
    puVar9 = param_2;
LAB_00100f18:
    *puVar9 = *puVar9 | 1;
    pcVar10 = (code *)strchr((char *)pcVar8,0x2d);
    if (__s == (code *)0x0 || pcVar10 == (code *)0x0) {
      if (pcVar10 != (code *)0x0) goto LAB_00100f48;
    }
    else if (__s < pcVar10) {
      pcVar10 = (code *)0x0;
    }
    else {
LAB_00100f48:
      *pcVar10 = (code)0x0;
    }
    puVar4 = (undefined8 *)xtables_numeric_to_ip6addr(pcVar8);
    if (puVar4 == (undefined8 *)0x0) {
      __s_00 = *(code **)(_xt_params + 0x28);
      pcVar10 = pcVar8;
      param_2 = puVar9;
    }
    else {
      param_2 = puVar9 + 5;
      uVar3 = *puVar4;
      uVar7 = puVar4[1];
      *(undefined8 *)(puVar9 + 1) = uVar3;
      *(undefined8 *)(puVar9 + 3) = uVar7;
      if (pcVar10 == (code *)0x0) goto LAB_0010115c;
      pcVar10 = pcVar10 + 1;
      puVar4 = (undefined8 *)xtables_numeric_to_ip6addr(pcVar10);
      if (puVar4 != (undefined8 *)0x0) {
        uVar3 = *puVar4;
        uVar7 = puVar4[1];
LAB_0010115c:
        *(undefined8 *)param_2 = uVar3;
        *(undefined8 *)(puVar9 + 7) = uVar7;
LAB_00100ff4:
        free(unaff_x25);
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
        return;
      }
      __s_00 = *(code **)(_xt_params + 0x28);
    }
    pcVar6 = "Bad IP address \"%s\"\n";
  } while( true );
}

