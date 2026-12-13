// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00f27174
// address: 0xf27174
// body: available
// range: 0xf27174-0xf277ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f27174(long *param_1,char *param_2)

{
  char cVar1;
  char **ppcVar2;
  long *plVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  char extraout_w1;
  long lVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  char *pcVar16;
  char *pcVar17;
  long local_108;
  char *local_c8 [2];
  undefined1 local_b8;
  undefined1 local_b7;
  char **local_b0;
  uint local_a8;
  uint local_a4;
  char *local_a0 [8];
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  local_a4 = 8;
  local_50 = 8;
  uVar15 = 1;
  local_60 = auStack_40;
  pcVar16 = (char *)0x0;
  local_a8 = 1;
  local_4c = 0;
  local_48 = 0;
  local_108 = 0;
  local_b0 = local_a0;
  local_a0[0] = param_2;
  local_58 = local_60;
LAB_00f271fc:
  if ((int)uVar15 != 0) {
    local_a8 = (int)uVar15 - 1;
    pcVar17 = local_b0[(uVar15 & 0xffffffff) - 1];
    plVar3 = (long *)FUN_005deaf0(&local_60,pcVar17);
    if (local_60 == local_58) {
      plVar13 = (long *)(local_60 + (ulong)local_4c * 8);
    }
    else {
      plVar13 = (long *)(local_58 + (ulong)local_50 * 8);
    }
    if (plVar3 != plVar13) {
      lVar12 = *plVar3;
      while ((lVar12 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar13))) {
        lVar12 = *plVar3;
      }
    }
    if (extraout_w1 == '\0') {
      local_c8[0] = "FuncletPadInst must not be nested within itself";
      local_b7 = 1;
      local_b8 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_c8);
      if ((*param_1 != 0) && (pcVar17 != (char *)0x0)) {
        FUN_00f1304c(param_1,pcVar17);
      }
      goto LAB_00f27698;
    }
    lVar12 = *(long *)(pcVar17 + 8);
    if (lVar12 == 0) {
      uVar15 = (ulong)local_a8;
    }
    else {
      pcVar6 = (char *)0x0;
      do {
        pcVar4 = (char *)FUN_00f0b6b8(lVar12);
        cVar1 = pcVar4[0x10];
        if (cVar1 == ' ') {
          if ((*(ushort *)(pcVar4 + 0x12) & 1) != 0) {
            lVar11 = *(long *)(pcVar4 + ((ulong)*(uint *)(pcVar4 + 0x14) & 0xfffffff) * -0x18 + 0x18
                              );
            goto joined_r0x00f27544;
          }
LAB_00f27434:
          FUN_00f0e9b0(param_2);
          lVar11 = FUN_00e8f068();
joined_r0x00f27448:
          pcVar7 = param_2;
          if (pcVar16 == (char *)0x0) {
            pcVar16 = pcVar4;
            local_108 = lVar11;
            if ((param_2[0x10] == 'J') && (*(char *)(lVar11 + 0x10) != '\x10')) {
              lVar11 = FUN_00f12674(lVar11);
              lVar9 = FUN_00f12674(param_2);
              if (lVar11 == lVar9) {
                local_c8[0] = param_2;
                puVar10 = (undefined8 *)FUN_00f26fb8(param_1 + 0x5c,local_c8);
                *puVar10 = pcVar4;
              }
            }
          }
          else if (local_108 != lVar11) {
            local_c8[0] = "Unwind edges out of a funclet pad must have the same unwind dest";
            local_b7 = 1;
            local_b8 = 3;
            FUN_00f12934(*param_1,param_1 + 9,local_c8);
            if (*param_1 != 0) {
              if (param_2 != (char *)0x0) {
                FUN_00f1304c(param_1,param_2);
              }
              FUN_00f1304c(param_1,pcVar4);
              FUN_00f1304c(param_1,pcVar16);
            }
            goto LAB_00f27698;
          }
LAB_00f27458:
          if (param_2 != pcVar17) break;
          lVar12 = *(long *)(lVar12 + 8);
        }
        else {
          if (cVar1 == '\"') {
            if ((*(ushort *)(pcVar4 + 0x12) & 1) != 0) {
              if (((byte)pcVar4[0x17] >> 6 & 1) == 0) {
                pcVar7 = pcVar4 + ((ulong)*(uint *)(pcVar4 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                pcVar7 = *(char **)(pcVar4 + -8);
              }
              lVar11 = *(long *)(pcVar7 + 0x18);
              goto joined_r0x00f27544;
            }
          }
          else if (cVar1 == '\x1d') {
            lVar11 = *(long *)(pcVar4 + -0x30);
joined_r0x00f27544:
            if (lVar11 == 0) goto LAB_00f27434;
            lVar11 = FUN_00e7d184();
            uVar14 = *(byte *)(lVar11 + 0x10) - 0x18;
            if (0x33 < uVar14) {
              if (uVar14 == 0x41) goto LAB_00f274a8;
              lVar12 = *(long *)(lVar12 + 8);
              pcVar7 = pcVar6;
              goto joined_r0x00f27518;
            }
            if ((uVar14 < 0x32) && (uVar14 != 10)) goto LAB_00f27358;
LAB_00f274a8:
            pcVar7 = (char *)FUN_00f12674(lVar11);
            if (pcVar7 != pcVar17) {
              pcVar8 = pcVar17;
              do {
                if (pcVar8 == param_2) goto joined_r0x00f27448;
                pcVar8 = (char *)FUN_00f12674(pcVar8);
                if (pcVar8 == pcVar7) goto LAB_00f27458;
              } while (pcVar8[0x10] != '\x10');
              pcVar7 = pcVar6;
              goto LAB_00f27458;
            }
          }
          else if (cVar1 != 'O') {
            if (cVar1 == 'J') {
              local_c8[0] = pcVar4;
              if (local_a4 <= local_a8) {
                FUN_00ffe354(&local_b0,local_a0,0,8);
              }
              local_b0[local_a8] = local_c8[0];
              local_a8 = local_a8 + 1;
            }
            else if (cVar1 != '!') {
              local_c8[0] = "Bogus funclet pad use";
              lVar12 = *param_1;
              local_b8 = 3;
              local_b7 = 1;
              if (lVar12 == 0) {
                *(undefined1 *)(param_1 + 9) = 1;
              }
              else {
                FUN_01011af4(local_c8,lVar12);
                puVar5 = *(undefined1 **)(lVar12 + 0x18);
                if (puVar5 < *(undefined1 **)(lVar12 + 0x10)) {
                  *(undefined1 **)(lVar12 + 0x18) = puVar5 + 1;
                  *puVar5 = 10;
                  lVar12 = *param_1;
                }
                else {
                  FUN_0101f140(lVar12,10);
                  lVar12 = *param_1;
                }
                *(undefined1 *)(param_1 + 9) = 1;
                if (lVar12 != 0) {
                  FUN_00f1304c(param_1,pcVar4);
                }
              }
              goto LAB_00f27698;
            }
          }
LAB_00f27358:
          lVar12 = *(long *)(lVar12 + 8);
          pcVar7 = pcVar6;
        }
joined_r0x00f27518:
        pcVar6 = pcVar7;
      } while (lVar12 != 0);
      ppcVar2 = local_b0;
      uVar15 = (ulong)local_a8;
      if ((pcVar7 != (char *)0x0) && (pcVar7 != pcVar17)) {
        if (local_a8 != 0) {
          uVar14 = local_a8;
          do {
            pcVar6 = (char *)FUN_00f12674(ppcVar2[(ulong)uVar14 - 1]);
            while (pcVar6 != pcVar17) {
              pcVar17 = (char *)FUN_00f12674(pcVar17);
              if (pcVar17 == pcVar7) goto LAB_00f271fc;
            }
            uVar15 = (ulong)uVar14 - 1;
            local_a8 = (uint)uVar15;
            uVar14 = uVar14 - 1;
          } while (local_a8 != 0);
        }
        goto LAB_00f273c0;
      }
    }
    goto LAB_00f271fc;
  }
LAB_00f273c0:
  if ((local_108 == 0) || (lVar12 = *(long *)(param_2 + -0x18), *(char *)(lVar12 + 0x10) != '\"')) {
LAB_00f273d8:
    FUN_00f201f8(param_1,param_2);
    if (local_60 == local_58) goto LAB_00f273f8;
  }
  else {
    if ((*(ushort *)(lVar12 + 0x12) & 1) == 0) {
LAB_00f27744:
      FUN_00f0e9b0(param_2);
      lVar11 = FUN_00e8f068();
    }
    else {
      if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
        lVar11 = lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar11 = *(long *)(lVar12 + -8);
      }
      if (*(long *)(lVar11 + 0x18) == 0) goto LAB_00f27744;
      lVar11 = FUN_00e7d184();
    }
    if (lVar11 == local_108) goto LAB_00f273d8;
    local_c8[0] = 
    "Unwind edges out of a catch must have the same unwind dest as the parent catchswitch";
    local_b7 = 1;
    local_b8 = 3;
    FUN_00f12934(*param_1,param_1 + 9,local_c8);
    if (*param_1 != 0) {
      FUN_00f1304c(param_1,param_2);
      if (pcVar16 != (char *)0x0) {
        FUN_00f1304c(param_1,pcVar16);
      }
      FUN_00f1304c(param_1,lVar12);
    }
LAB_00f27698:
    if (local_60 == local_58) goto LAB_00f273f8;
  }
  free(local_58);
LAB_00f273f8:
  if (local_b0 != local_a0) {
    free(local_b0);
  }
  return;
}

