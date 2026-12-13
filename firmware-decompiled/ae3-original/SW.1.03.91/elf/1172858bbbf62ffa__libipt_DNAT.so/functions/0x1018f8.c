// 功能：功能未能确认；可见对 xtables_option_parse、get_kernel_version 的调用。
// rea decompile_all
// name: FUN_001018f8
// address: 0x1018f8
// body: available
// range: 0x1018f8-0x101c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5216c62ce9ea192412996d3f847e40ff1e9f576759abe20cac58b33b6bfc513a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001018f8(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *__s;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  char *pcVar9;
  long lVar10;
  char *__s_00;
  undefined8 *unaff_x25;
  char *unaff_x26;
  uint unaff_w27;
  uint unaff_w28;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar10 = *(long *)param_1[10];
  uVar1 = *(ushort *)(param_1[0xb] + 0x50);
  if (uVar1 == 0x84) {
    pcVar9 = (char *)0x1;
  }
  else {
    uVar2 = ~(uint)(0x200020042 >> ((ulong)uVar1 & 0x3f)) & 1;
    if (0x21 < uVar1) {
      uVar2 = 1;
    }
    pcVar9 = (char *)(ulong)(uVar2 ^ 1);
  }
  xtables_option_parse(param_1);
  if (*(int *)(param_1[2] + 0xc) != 0) {
    if (*(int *)(param_1[2] + 0xc) == 2) {
      *(uint *)(lVar10 + 0x24) = *(uint *)(lVar10 + 0x24) | 8;
    }
    return;
  }
  if ((*(uint *)(param_1 + 4) >> 3 & 1) != 0) {
    __s_00 = (char *)0x112000;
    if (_kernel_version == 0) {
      get_kernel_version();
    }
    if (0x2060a < _kernel_version) {
      pcVar6 = "DNAT: Multiple --to-destination not supported";
      pcVar8 = *(code **)(_xt_params + 0x28);
      goto LAB_001019e4;
    }
  }
  unaff_x25 = (undefined8 *)param_1[10];
  pcVar6 = strdup((char *)*param_1);
  __s_00 = pcVar6;
  if (pcVar6 != (char *)0x0) goto LAB_00101a20;
  pcVar6 = "strdup";
  pcVar8 = *(code **)(_xt_params + 0x28);
  uVar4 = 4;
  while( true ) {
    pcVar6 = (char *)(*pcVar8)(uVar4,pcVar6);
LAB_00101a20:
    local_10 = 0;
    local_8 = 0;
    __s = strchr(pcVar6,0x3a);
    pcVar6 = unaff_x26;
    if (__s == (char *)0x0) goto LAB_00101b94;
    if ((int)pcVar9 != 0) break;
    pcVar6 = "Need TCP, UDP, SCTP or DCCP with port specification";
    pcVar8 = *(code **)(_xt_params + 0x28);
LAB_001019e4:
    uVar4 = 2;
  }
  unaff_x26 = __s + 1;
  pcVar9 = (char *)0x2;
  local_10 = CONCAT44(local_10._4_4_,2);
  unaff_w27 = atoi(unaff_x26);
  unaff_w28 = 0xfffe;
  if (unaff_w27 - 1 < 0xffff) goto LAB_00101aa4;
  pcVar8 = *(code **)(_xt_params + 0x28);
  pcVar7 = unaff_x26;
  pcVar6 = unaff_x26;
LAB_00101a94:
  unaff_x26 = pcVar7;
  pcVar7 = "Port `%s\' not valid\n";
LAB_00101a9c:
  do {
    (*pcVar8)(2,pcVar7,unaff_x26);
    unaff_x26 = pcVar6;
LAB_00101aa4:
    pcVar6 = strchr(unaff_x26,0x3a);
    if (pcVar6 != (char *)0x0) {
      pcVar6 = "Invalid port:port syntax - use dash\n";
      pcVar8 = *(code **)(_xt_params + 0x28);
      goto LAB_001019e4;
    }
    pcVar7 = strchr(__s,0x2d);
    uVar1 = (ushort)(unaff_w27 >> 8) & 0xff | (ushort)((unaff_w27 & 0xff00ff) << 8);
    pcVar6 = unaff_x26;
    if (pcVar7 == (char *)0x0) {
      local_8._0_6_ = CONCAT24(uVar1,(undefined4)local_8);
      local_8 = CONCAT26(uVar1,(undefined6)local_8);
    }
    else {
      uVar2 = atoi(pcVar7 + 1);
      if (unaff_w28 < uVar2 - 1) break;
      if ((int)uVar2 < (int)unaff_w27) {
        pcVar7 = "Port range `%s\' funky\n";
        pcVar8 = *(code **)(_xt_params + 0x28);
        goto LAB_00101a9c;
      }
      local_8._0_6_ = CONCAT24(uVar1,(undefined4)local_8);
      local_8 = CONCAT26((ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8),
                         (undefined6)local_8);
    }
    if (__s_00 == __s) goto LAB_00101af4;
    *__s = '\0';
LAB_00101b94:
    local_10 = local_10 | 1;
    pcVar9 = strchr(__s_00,0x2d);
    if (__s == (char *)0x0 || pcVar9 == (char *)0x0) {
      if (pcVar9 != (char *)0x0) goto LAB_00101bc4;
    }
    else if (__s < pcVar9) {
      pcVar9 = (char *)0x0;
    }
    else {
LAB_00101bc4:
      *pcVar9 = '\0';
    }
    puVar5 = (undefined4 *)xtables_numeric_to_ipaddr(__s_00);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = *puVar5;
      local_10 = CONCAT44(uVar3,(undefined4)local_10);
      if (pcVar9 != (char *)0x0) {
        unaff_x26 = pcVar9 + 1;
        puVar5 = (undefined4 *)xtables_numeric_to_ipaddr(unaff_x26);
        if (puVar5 == (undefined4 *)0x0) {
          pcVar8 = *(code **)(_xt_params + 0x28);
          pcVar9 = unaff_x26;
          goto LAB_00101bf0;
        }
        uVar3 = *puVar5;
      }
      local_8 = CONCAT44(local_8._4_4_,uVar3);
LAB_00101af4:
      free(__s_00);
      uVar4 = FUN_00101880(lVar10,&local_10);
      *unaff_x25 = uVar4;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
      return;
    }
    pcVar8 = *(code **)(_xt_params + 0x28);
    unaff_x26 = __s_00;
LAB_00101bf0:
    pcVar7 = "Bad IP address \"%s\"\n";
  } while( true );
  pcVar8 = *(code **)(_xt_params + 0x28);
  pcVar7 = pcVar7 + 1;
  goto LAB_00101a94;
}

