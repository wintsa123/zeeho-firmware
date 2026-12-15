// 功能：功能未能确认；可见对 xtables_option_parse、strdup 的调用。
// rea decompile_all
// name: FUN_00100eac
// address: 0x100eac
// body: available
// range: 0x100eac-0x10123b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e89783092a520daa67e4e43094d5b1c5dfb4f4c28baa14bdef871a063b3f3c8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100eac(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 uVar9;
  code *pcVar10;
  uint *puVar11;
  uint *puVar12;
  char *pcVar13;
  char *unaff_x24;
  char *unaff_x25;
  uint unaff_w26;
  uint unaff_w27;
  
  puVar11 = (uint *)param_1[3];
  uVar1 = *(ushort *)(param_1[0xb] + 0x80);
  if (uVar1 == 0x84) {
    pcVar13 = (char *)0x1;
  }
  else {
    uVar2 = ~(uint)(0x200020042 >> ((ulong)uVar1 & 0x3f)) & 1;
    if (0x21 < uVar1) {
      uVar2 = 1;
    }
    pcVar13 = (char *)(ulong)(uVar2 ^ 1);
  }
  xtables_option_parse(param_1);
  if (*(int *)(param_1[2] + 0xc) != 0) {
    if (*(int *)(param_1[2] + 0xc) == 3) {
      *puVar11 = *puVar11 | 8;
    }
    return;
  }
  if ((*(uint *)(param_1 + 4) >> 4 & 1) == 0) {
    pcVar8 = strdup((char *)*param_1);
    unaff_x24 = pcVar8;
    if (pcVar8 != (char *)0x0) goto LAB_00100f9c;
    pcVar8 = "strdup";
    pcVar10 = *(code **)(_xt_params + 0x28);
    uVar3 = 4;
    goto LAB_00100f98;
  }
  pcVar8 = "SNAT: Multiple --to-source not supported";
  pcVar10 = *(code **)(_xt_params + 0x28);
LAB_00100f64:
  do {
    uVar3 = 2;
LAB_00100f98:
    pcVar8 = (char *)(*pcVar10)(uVar3,pcVar8);
LAB_00100f9c:
    pcVar8 = strchr(pcVar8,0x5b);
    puVar12 = puVar11;
    pcVar6 = unaff_x25;
    if (pcVar8 == (char *)0x0) {
      pcVar4 = strchr(unaff_x24,0x3a);
      pcVar8 = unaff_x24;
      if (pcVar4 == (char *)0x0) goto LAB_00101034;
      pcVar5 = strchr(pcVar4 + 1,0x3a);
      if (pcVar5 != (char *)0x0) {
        pcVar4 = (char *)0x0;
        goto LAB_00101034;
      }
LAB_00100fd0:
      if ((int)pcVar13 != 0) {
        unaff_x25 = pcVar4 + 1;
        unaff_w27 = 0xfffe;
        *puVar11 = *puVar11 | 2;
        unaff_w26 = atoi(unaff_x25);
        if (unaff_w26 - 1 < 0xffff) goto LAB_001010bc;
        pcVar10 = *(code **)(_xt_params + 0x28);
        pcVar5 = unaff_x25;
        pcVar6 = unaff_x25;
LAB_001010ac:
        unaff_x25 = pcVar5;
        pcVar5 = "Port `%s\' not valid\n";
        do {
          while( true ) {
            (*pcVar10)(2,pcVar5,unaff_x25);
            unaff_x25 = pcVar6;
LAB_001010bc:
            pcVar6 = strchr(unaff_x25,0x3a);
            if (pcVar6 != (char *)0x0) {
              pcVar8 = "Invalid port:port syntax - use dash\n";
              pcVar10 = *(code **)(_xt_params + 0x28);
              goto LAB_00100f64;
            }
            uVar1 = (ushort)(unaff_w26 >> 8) & 0xff | (ushort)((unaff_w26 & 0xff00ff) << 8);
            pcVar13 = strchr(pcVar4,0x2d);
            pcVar6 = unaff_x25;
            if (pcVar13 != (char *)0x0) break;
            *(ushort *)(puVar11 + 9) = uVar1;
            *(ushort *)((long)puVar11 + 0x26) = uVar1;
LAB_00101104:
            if ((unaff_x24 == pcVar4) || (pcVar4 == unaff_x24 + 2)) goto LAB_00101118;
            *pcVar4 = '\0';
            puVar12 = puVar11;
LAB_00101034:
            *puVar12 = *puVar12 | 1;
            pcVar13 = strchr(pcVar8,0x2d);
            if (pcVar4 == (char *)0x0 || pcVar13 == (char *)0x0) {
              if (pcVar13 != (char *)0x0) goto LAB_00101064;
            }
            else if (pcVar4 < pcVar13) {
              pcVar13 = (char *)0x0;
            }
            else {
LAB_00101064:
              *pcVar13 = '\0';
            }
            puVar7 = (undefined8 *)xtables_numeric_to_ip6addr(pcVar8);
            if (puVar7 != (undefined8 *)0x0) {
              puVar11 = puVar12 + 5;
              uVar3 = *puVar7;
              uVar9 = puVar7[1];
              *(undefined8 *)(puVar12 + 1) = uVar3;
              *(undefined8 *)(puVar12 + 3) = uVar9;
              if (pcVar13 != (char *)0x0) {
                unaff_x25 = pcVar13 + 1;
                puVar7 = (undefined8 *)xtables_numeric_to_ip6addr(unaff_x25);
                if (puVar7 == (undefined8 *)0x0) {
                  pcVar10 = *(code **)(_xt_params + 0x28);
                  pcVar13 = unaff_x25;
                  goto LAB_001011d0;
                }
                uVar3 = *puVar7;
                uVar9 = puVar7[1];
              }
              *(undefined8 *)puVar11 = uVar3;
              *(undefined8 *)(puVar12 + 7) = uVar9;
LAB_00101118:
              free(unaff_x24);
              *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x10;
              return;
            }
            pcVar10 = *(code **)(_xt_params + 0x28);
            unaff_x25 = pcVar8;
            puVar11 = puVar12;
LAB_001011d0:
            pcVar5 = "Bad IP address \"%s\"\n";
          }
          pcVar13 = pcVar13 + 1;
          uVar2 = atoi(pcVar13);
          if (unaff_w27 < uVar2 - 1) goto code_r0x00101148;
          if ((int)unaff_w26 <= (int)uVar2) {
            *(ushort *)(puVar11 + 9) = uVar1;
            *(ushort *)((long)puVar11 + 0x26) =
                 (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
            goto LAB_00101104;
          }
          pcVar5 = "Port range `%s\' funky\n";
          pcVar10 = *(code **)(_xt_params + 0x28);
        } while( true );
      }
      pcVar8 = "Need TCP, UDP, SCTP or DCCP with port specification";
      pcVar10 = *(code **)(_xt_params + 0x28);
      goto LAB_00100f64;
    }
    pcVar8 = pcVar8 + 1;
    pcVar4 = strchr(pcVar8,0x5d);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      pcVar4 = strchr(pcVar4 + 1,0x3a);
      if (pcVar4 == (char *)0x0) goto LAB_00101034;
      goto LAB_00100fd0;
    }
    pcVar8 = "Invalid address format";
    pcVar10 = *(code **)(_xt_params + 0x28);
  } while( true );
code_r0x00101148:
  pcVar10 = *(code **)(_xt_params + 0x28);
  pcVar5 = pcVar13;
  goto LAB_001010ac;
}

