// 功能：功能未能确认；通过 *param_1 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00982018
// address: 0x982018
// body: available
// range: 0x982018-0x9822e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00982018(long *param_1,byte *param_2,long param_3)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  byte *pbVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  long *local_18;
  byte *local_10;
  long local_8;
  
  cVar1 = (**(code **)(*param_1 + 0x48))();
  uVar10 = (uint)param_2;
  local_10 = param_2;
  local_8 = param_3;
  if ((cVar1 == '\0') || (cVar1 = FUN_00967670(param_1[0x1a]), cVar1 != '\0')) {
    if (((3 < *param_2 - 0xb) && ((*param_2 != 0x11 || ((*(uint *)(param_2 + 0x2c) >> 3 & 1) != 0)))
        ) || (*(char *)(param_1[0x1a] + 0xed7) != '\0')) {
      uVar4 = *(uint *)(param_1 + 0x1f);
      lVar3 = param_1[0x1d];
      if (uVar4 != 0) goto LAB_00982070;
      goto LAB_00982188;
    }
    lVar11 = param_1[0x1b];
    uVar4 = *(uint *)(lVar11 + 0x1d8);
    lVar3 = *(long *)(lVar11 + 0x1c8);
    if (uVar4 == 0) {
LAB_00982218:
      uVar4 = uVar4 * 2;
LAB_0098221c:
      FUN_00981e7c(lVar11 + 0x1c8,uVar4);
      FUN_0097df6c(lVar11 + 0x1c8,&local_10,&local_18);
      iVar7 = *(int *)(lVar11 + 0x1d0) + 1;
      plVar5 = local_18;
      param_2 = local_10;
    }
    else {
      uVar2 = (ulong)((uVar10 >> 4 ^ uVar10 >> 9) & uVar4 - 1);
      plVar5 = (long *)(lVar3 + uVar2 * 0x10);
      pbVar8 = *(byte **)(lVar3 + uVar2 * 0x10);
      if (param_2 == pbVar8) {
        return;
      }
      if (pbVar8 != &DAT_fffffffffffffff8) {
        iVar7 = 1;
        plVar9 = (long *)0x0;
        do {
          uVar2 = (ulong)((int)uVar2 + iVar7 & uVar4 - 1);
          if ((plVar9 == (long *)0x0) && (pbVar8 == &DAT_fffffffffffffff0)) {
            plVar9 = plVar5;
          }
          iVar7 = iVar7 + 1;
          plVar5 = (long *)(lVar3 + uVar2 * 0x10);
          pbVar8 = *(byte **)(lVar3 + uVar2 * 0x10);
          if (param_2 == pbVar8) {
            return;
          }
        } while (pbVar8 != &DAT_fffffffffffffff8);
        if (plVar9 != (long *)0x0) {
          plVar5 = plVar9;
        }
      }
      iVar7 = *(int *)(lVar11 + 0x1d0) + 1;
      if (uVar4 * 3 <= (uint)(iVar7 * 4)) goto LAB_00982218;
      if ((uVar4 - *(int *)(lVar11 + 0x1d4)) - iVar7 <= uVar4 >> 3) goto LAB_0098221c;
    }
    *(int *)(lVar11 + 0x1d0) = iVar7;
    if (*plVar5 != -8) {
      *(int *)(lVar11 + 0x1d4) = *(int *)(lVar11 + 0x1d4) + -1;
    }
    goto LAB_00982148;
  }
  uVar4 = *(uint *)(param_1 + 0x1f);
  lVar3 = param_1[0x1d];
  if (uVar4 == 0) {
LAB_00982188:
    uVar4 = uVar4 * 2;
LAB_0098218c:
    FUN_00981e7c(param_1 + 0x1d,uVar4);
    FUN_0097df6c(param_1 + 0x1d,&local_10,&local_18);
    iVar7 = (int)param_1[0x1e] + 1;
    plVar5 = local_18;
    param_2 = local_10;
  }
  else {
LAB_00982070:
    uVar2 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar10 >> 9) & uVar4 - 1);
    plVar5 = (long *)(lVar3 + uVar2 * 0x10);
    pbVar8 = *(byte **)(lVar3 + uVar2 * 0x10);
    if (param_2 == pbVar8) {
      return;
    }
    if (pbVar8 != &DAT_fffffffffffffff8) {
      iVar7 = 1;
      plVar6 = (long *)0x0;
      plVar9 = plVar5;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar7 & uVar4 - 1);
        if ((plVar6 == (long *)0x0) && (pbVar8 == &DAT_fffffffffffffff0)) {
          plVar6 = plVar9;
        }
        iVar7 = iVar7 + 1;
        plVar9 = (long *)(lVar3 + uVar2 * 0x10);
        pbVar8 = *(byte **)(lVar3 + uVar2 * 0x10);
        if (param_2 == pbVar8) {
          return;
        }
      } while (pbVar8 != &DAT_fffffffffffffff8);
      plVar5 = plVar6;
      if (plVar6 == (long *)0x0) {
        plVar5 = plVar9;
      }
    }
    iVar7 = (int)param_1[0x1e] + 1;
    if (uVar4 * 3 <= (uint)(iVar7 * 4)) goto LAB_00982188;
    if ((uVar4 - *(int *)((long)param_1 + 0xf4)) - iVar7 <= uVar4 >> 3) goto LAB_0098218c;
  }
  *(int *)(param_1 + 0x1e) = iVar7;
  if (*plVar5 != -8) {
    *(int *)((long)param_1 + 0xf4) = *(int *)((long)param_1 + 0xf4) + -1;
  }
LAB_00982148:
  *plVar5 = (long)param_2;
  plVar5[1] = local_8;
  return;
}

