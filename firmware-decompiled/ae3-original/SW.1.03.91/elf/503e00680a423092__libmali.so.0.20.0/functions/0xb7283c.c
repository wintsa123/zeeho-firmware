// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b7283c
// address: 0xb7283c
// body: available
// range: 0xb7283c-0xb72b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7283c(long param_1,long *param_2,byte *param_3)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  char extraout_w1;
  char cVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  char *pcVar11;
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  puVar10 = *(undefined8 **)(param_1 + 0x20);
  local_60 = local_40;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  while( true ) {
    if (puVar10 == (undefined8 *)(param_1 + 0x18)) {
      puVar10 = (undefined8 *)FUN_00a24624(param_1);
      if ((undefined8 *)(param_1 + 0x18) == puVar10) {
        bVar2 = 1;
      }
      else {
        if (((*(ushort *)((long)puVar10 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar10 + 0x36) & 4) != 0)) {
          bVar2 = (byte)(*(ulong *)(puVar10[3] + 8) >> 6) & 1;
        }
        else {
          bVar2 = FUN_00a59d64(puVar10,0x40,1);
        }
        bVar2 = bVar2 ^ 1;
      }
      *param_3 = bVar2;
      if (local_60 != local_58) {
        free(local_58);
      }
      return;
    }
    if (*(short *)puVar10[3] != 0 && *(short *)puVar10[3] != 0x2d) break;
LAB_00b7296c:
    if (((uint)*puVar10 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    puVar10 = (undefined8 *)puVar10[1];
  }
  pcVar11 = (char *)puVar10[5];
  pcVar1 = pcVar11 + (ulong)*(uint *)(puVar10 + 6) * 0x20;
joined_r0x00b728c0:
  if (pcVar11 != pcVar1) {
    do {
      if (*pcVar11 == '\x04') {
        lVar7 = *(long *)(pcVar11 + 0x10);
        if (local_60 == local_58) {
          plVar9 = local_60 + local_4c;
          if (local_60 == plVar9) {
LAB_00b72ab4:
            if (local_50 <= local_4c) goto LAB_00b728f8;
            *plVar9 = lVar7;
            cVar6 = '\x01';
            plVar4 = local_60 + local_4c;
            local_4c = local_4c + 1;
            goto LAB_00b72908;
          }
          plVar4 = (long *)0x0;
          lVar8 = *local_60;
          plVar5 = local_60;
          while (lVar7 != lVar8) {
            if (lVar8 == -2) {
              plVar4 = plVar5;
            }
            plVar5 = plVar5 + 1;
            if (plVar9 == plVar5) {
              if (plVar4 == (long *)0x0) goto LAB_00b72ab4;
              *plVar4 = lVar7;
              cVar6 = '\x01';
              local_48 = local_48 + -1;
              goto LAB_00b72908;
            }
            lVar8 = *plVar5;
          }
          cVar6 = '\0';
        }
        else {
LAB_00b728f8:
          plVar4 = (long *)FUN_00ffdf30(&local_60);
          cVar6 = extraout_w1;
LAB_00b72908:
          plVar5 = plVar4;
          if (local_58 == local_60) {
            plVar9 = local_60 + local_4c;
          }
          else {
            plVar9 = local_58 + local_50;
          }
        }
        if (plVar9 != plVar5) {
          lVar8 = *plVar5;
          while ((lVar8 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar9))) {
            lVar8 = *plVar5;
          }
        }
        if (cVar6 != '\0') goto LAB_00b72938;
      }
      pcVar11 = pcVar11 + 0x20;
      if (pcVar1 == pcVar11) break;
    } while( true );
  }
  goto LAB_00b7296c;
LAB_00b72938:
  uVar3 = *(uint *)(param_2 + 1);
  if (*(uint *)((long)param_2 + 0xc) <= uVar3) {
    FUN_00ffe354(param_2,param_2 + 2,0,8);
    uVar3 = *(uint *)(param_2 + 1);
  }
  pcVar11 = pcVar11 + 0x20;
  *(long *)(*param_2 + (ulong)uVar3 * 8) = lVar7;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  goto joined_r0x00b728c0;
}

