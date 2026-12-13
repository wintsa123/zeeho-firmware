// 功能：功能未能确认；可见将 param_3 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_008c27a8
// address: 0x8c27a8
// body: available
// range: 0x8c27a8-0x8c2ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c27a8(long param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  long local_18;
  int local_c;
  int *local_8;
  
  local_18 = param_2;
  if (*(byte *)(param_2 + 0x10) < 0x18) {
    lVar1 = FUN_008c1574(param_1 + 8,&local_18);
    *(int *)(lVar1 + 8) = param_3;
    return;
  }
  lVar1 = FUN_008c1574(*(long *)(param_1 + 0x20) + 0xb0,&local_18);
  local_c = *(int *)(lVar1 + 8);
  if (local_c != 0) {
    if (param_3 == local_c) {
      return;
    }
    if (param_4 != 0) {
      iVar13 = 0;
      uVar14 = param_3 * 0x25;
      do {
        lVar12 = *(long *)(param_1 + 0x20);
        local_c = iVar13 + local_c;
        uVar2 = *(uint *)(lVar12 + 0x1a0);
        lVar8 = *(long *)(lVar12 + 400);
        if (uVar2 == 0) {
LAB_008c28a4:
          uVar2 = uVar2 * 2;
LAB_008c28a8:
          FUN_00670be8(lVar12 + 400,uVar2);
          FUN_00670a48(lVar12 + 400,&local_c,&local_8);
          iVar7 = *(int *)(lVar12 + 0x198) + 1;
          piVar11 = local_8;
LAB_008c28d8:
          *(int *)(lVar12 + 0x198) = iVar7;
          if (*piVar11 != -1) {
            *(int *)(lVar12 + 0x19c) = *(int *)(lVar12 + 0x19c) + -1;
          }
          piVar11[1] = 0;
          *piVar11 = local_c;
          piVar11[1] = iVar13 + param_3;
          lVar12 = *(long *)(param_1 + 0x20);
          lVar8 = lVar12 + 0x1a8;
          uVar2 = *(uint *)(lVar12 + 0x1b8);
          lVar4 = *(long *)(lVar12 + 0x1a8);
          if (uVar2 == 0) goto LAB_008c291c;
LAB_008c285c:
          local_c = iVar13 + param_3;
          uVar5 = uVar2 - 1 & uVar14;
          piVar11 = (int *)(lVar4 + (ulong)uVar5 * 4);
          iVar7 = *(int *)(lVar4 + (ulong)uVar5 * 4);
          if (local_c != iVar7) {
            if (iVar7 != -1) {
              iVar9 = 1;
              piVar10 = (int *)0x0;
              piVar6 = piVar11;
              do {
                uVar5 = uVar5 + iVar9 & uVar2 - 1;
                if ((piVar10 == (int *)0x0) && (iVar7 == -2)) {
                  piVar10 = piVar6;
                }
                iVar7 = *(int *)(lVar4 + (ulong)uVar5 * 4);
                iVar9 = iVar9 + 1;
                piVar6 = (int *)(lVar4 + (ulong)uVar5 * 4);
                if (local_c == iVar7) goto joined_r0x008c2970;
              } while (iVar7 != -1);
              piVar11 = piVar10;
              if (piVar10 == (int *)0x0) {
                piVar11 = piVar6;
              }
            }
            iVar7 = *(int *)(lVar12 + 0x1b0) + 1;
            if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_008c291c;
            if ((uVar2 - *(int *)(lVar12 + 0x1b4)) - iVar7 <= uVar2 >> 3) goto LAB_008c2920;
            *(int *)(lVar12 + 0x1b0) = iVar7;
            iVar7 = *piVar11;
            goto joined_r0x008c2a04;
          }
        }
        else {
          uVar3 = (ulong)(local_c * 0x25 & uVar2 - 1);
          piVar11 = (int *)(lVar8 + uVar3 * 8);
          iVar7 = *(int *)(lVar8 + uVar3 * 8);
          piVar6 = piVar11;
          if (local_c != iVar7) {
            if (iVar7 != -1) {
              iVar9 = 1;
              piVar11 = (int *)0x0;
              do {
                uVar3 = (ulong)((int)uVar3 + iVar9 & uVar2 - 1);
                if ((piVar11 == (int *)0x0) && (iVar7 == -2)) {
                  piVar11 = piVar6;
                }
                iVar9 = iVar9 + 1;
                piVar6 = (int *)(lVar8 + uVar3 * 8);
                iVar7 = *(int *)(lVar8 + uVar3 * 8);
                if (local_c == iVar7) goto LAB_008c283c;
              } while (iVar7 != -1);
              if (piVar11 == (int *)0x0) {
                piVar11 = piVar6;
              }
            }
            iVar7 = *(int *)(lVar12 + 0x198) + 1;
            if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_008c28a4;
            if ((uVar2 - *(int *)(lVar12 + 0x19c)) - iVar7 <= uVar2 >> 3) goto LAB_008c28a8;
            goto LAB_008c28d8;
          }
LAB_008c283c:
          piVar6[1] = iVar13 + param_3;
          lVar12 = *(long *)(param_1 + 0x20);
          lVar8 = lVar12 + 0x1a8;
          uVar2 = *(uint *)(lVar12 + 0x1b8);
          lVar4 = *(long *)(lVar12 + 0x1a8);
          if (uVar2 != 0) goto LAB_008c285c;
LAB_008c291c:
          uVar2 = uVar2 * 2;
LAB_008c2920:
          local_c = iVar13 + param_3;
          FUN_008c2624(lVar8,uVar2);
          FUN_008c11a4(lVar8,&local_c,&local_8);
          *(int *)(lVar12 + 0x1b0) = *(int *)(lVar12 + 0x1b0) + 1;
          iVar7 = *local_8;
          piVar11 = local_8;
joined_r0x008c2a04:
          if (iVar7 == -1) {
            *piVar11 = local_c;
          }
          else {
            *(int *)(lVar12 + 0x1b4) = *(int *)(lVar12 + 0x1b4) + -1;
            *piVar11 = local_c;
          }
        }
joined_r0x008c2970:
        if (iVar13 + 1 == param_4) break;
        iVar13 = iVar13 + 1;
        uVar14 = uVar14 + 0x25;
        local_c = *(int *)(lVar1 + 8);
      } while( true );
    }
  }
  *(int *)(lVar1 + 8) = param_3;
  return;
}

