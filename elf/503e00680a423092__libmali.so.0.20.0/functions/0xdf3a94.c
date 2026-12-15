// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00df3a94
// address: 0xdf3a94
// body: available
// range: 0xdf3a94-0xdf3d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df3a94(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  undefined8 local_78;
  ulong local_70;
  ulong *local_68;
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  ulong local_40 [8];
  
  local_60 = local_40;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_78 = param_2;
  local_58 = local_60;
  FUN_00de4fcc(param_1,param_2,&local_60);
  uVar9 = local_4c;
  if (local_58 != local_60) {
    uVar9 = local_50;
  }
  puVar1 = local_58 + uVar9;
  if (local_58 == puVar1) {
    puVar2 = puVar1;
    puVar10 = puVar1;
  }
  else {
    puVar2 = local_58;
    if (*local_58 + 2 < 2) {
      do {
        puVar2 = puVar2 + 1;
        if (puVar2 == puVar1) break;
      } while (*puVar2 + 2 < 2);
      if (local_58 == local_60) {
        uVar9 = local_4c;
      }
      else {
        uVar9 = local_50;
      }
    }
    else {
    }
    puVar10 = local_58 + uVar9;
  }
  do {
    puVar3 = puVar2;
    if (puVar10 == puVar3) {
      if (local_60 != local_58) {
        free(local_58);
      }
      return;
    }
    local_70 = *puVar3;
    uVar9 = *(uint *)(param_1 + 0x340);
    lVar6 = *(long *)(param_1 + 0x330);
    if (uVar9 == 0) {
LAB_00df3c4c:
      uVar9 = uVar9 * 2;
LAB_00df3c50:
      FUN_00df388c(param_1 + 0x330,uVar9);
      FUN_00de7be8(param_1 + 0x330,&local_70,&local_68);
      iVar8 = *(int *)(param_1 + 0x338) + 1;
      puVar5 = local_68;
LAB_00df3c14:
      *(int *)(param_1 + 0x338) = iVar8;
      if (*puVar5 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x33c) = *(int *)(param_1 + 0x33c) + -1;
      }
      puVar2 = puVar5 + 1;
      *puVar5 = local_70;
      puVar5[1] = (ulong)(puVar5 + 3);
      *(undefined4 *)(puVar5 + 2) = 0;
      *(undefined4 *)((long)puVar5 + 0x14) = 4;
    }
    else {
      uVar4 = (ulong)(((uint)(local_70 >> 4) & 0xfffffff ^ (uint)local_70 >> 9) & uVar9 - 1);
      puVar5 = (ulong *)(lVar6 + uVar4 * 0x38);
      uVar7 = *(ulong *)(lVar6 + uVar4 * 0x38);
      puVar2 = puVar5 + 1;
      if (local_70 != uVar7) {
        if (uVar7 != 0xfffffffffffffff8) {
          iVar8 = 1;
          puVar2 = (ulong *)0x0;
          do {
            uVar4 = (ulong)((int)uVar4 + iVar8 & uVar9 - 1);
            if ((puVar2 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
              puVar2 = puVar5;
            }
            iVar8 = iVar8 + 1;
            puVar5 = (ulong *)(lVar6 + uVar4 * 0x38);
            uVar7 = *(ulong *)(lVar6 + uVar4 * 0x38);
            if (local_70 == uVar7) {
              puVar2 = puVar5 + 1;
              goto LAB_00df3b84;
            }
          } while (uVar7 != 0xfffffffffffffff8);
          if (puVar2 != (ulong *)0x0) {
            puVar5 = puVar2;
          }
        }
        iVar8 = *(int *)(param_1 + 0x338) + 1;
        if (uVar9 * 3 <= (uint)(iVar8 * 4)) goto LAB_00df3c4c;
        if ((uVar9 - *(int *)(param_1 + 0x33c)) - iVar8 <= uVar9 >> 3) goto LAB_00df3c50;
        goto LAB_00df3c14;
      }
    }
LAB_00df3b84:
    FUN_00be1d30(puVar2,&local_78);
    do {
      puVar3 = puVar3 + 1;
      puVar2 = puVar1;
      if (puVar3 == puVar1) break;
      puVar2 = puVar3;
    } while (*puVar3 + 2 < 2);
  } while( true );
}

