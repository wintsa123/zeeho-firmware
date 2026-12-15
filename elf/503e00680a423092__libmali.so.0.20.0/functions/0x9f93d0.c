// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009f93d0
// address: 0x9f93d0
// body: available
// range: 0x9f93d0-0x9f96a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f93d0(long *param_1,long param_2,long param_3,char param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  size_t sVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long local_18;
  long local_10;
  int *local_8;
  
  plVar2 = (long *)FUN_009f8ac0();
  local_8 = (int *)plVar2[2];
  local_10 = plVar2[1];
  if (param_2 != *plVar2) {
    plVar2[1] = param_2;
    if (local_10 != param_3) {
      uVar9 = *(uint *)(param_1 + 1);
      uVar8 = (ulong)uVar9;
      plVar2 = plVar2 + 3;
      lVar10 = *param_1;
      local_18 = param_3;
      plVar3 = (long *)(lVar10 + uVar8 * 0x18);
      if (plVar2 == plVar3) {
        if (*(uint *)((long)param_1 + 0xc) <= uVar9) {
          FUN_00ffe354(param_1,param_1 + 2,0,0x18);
          plVar2 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
        }
        plVar2[2] = (long)local_8;
        *plVar2 = local_18;
        plVar2[1] = local_10;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      else {
        if (*(uint *)((long)param_1 + 0xc) <= uVar9) {
          FUN_00ffe354(param_1,param_1 + 2,0,0x18);
          plVar2 = (long *)((long)plVar2 + (*param_1 - lVar10));
          uVar8 = (ulong)*(uint *)(param_1 + 1);
          plVar3 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
        }
        lVar10 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = plVar3[-3];
          plVar3[1] = plVar3[-2];
          plVar3[2] = plVar3[-1];
          uVar8 = (ulong)*(uint *)(param_1 + 1);
          lVar10 = *param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18;
        }
        sVar6 = (lVar10 + -0x18) - (long)plVar2;
        if (0 < ((long)sVar6 >> 3) * -0x5555555555555555) {
          memmove((void *)(lVar10 - sVar6),(void *)((lVar10 - sVar6) + -0x18),sVar6);
          uVar8 = (ulong)*(uint *)(param_1 + 1);
        }
        plVar3 = &local_18;
        *(int *)(param_1 + 1) = (int)(uVar8 + 1);
        if ((plVar2 <= plVar3) && (plVar3 < (long *)(*param_1 + (uVar8 + 1 & 0xffffffff) * 0x18))) {
          plVar3 = (long *)register0x00000008;
        }
        lVar10 = *plVar3;
        lVar1 = plVar3[1];
        plVar2[2] = plVar3[2];
        *plVar2 = lVar10;
        plVar2[1] = lVar1;
      }
    }
    return;
  }
  if (local_10 != param_3) {
    *plVar2 = param_3;
    return;
  }
  uVar9 = *(uint *)(param_1 + 1);
  if (param_4 == '\0') {
    plVar3 = (long *)(*param_1 + (ulong)uVar9 * 0x18);
  }
  else {
    plVar5 = (long *)*param_1;
    plVar3 = plVar5 + (ulong)uVar9 * 3;
    for (; plVar5 != plVar3; plVar5 = plVar5 + 3) {
      if ((plVar5 != plVar2) && ((int *)plVar5[2] == local_8)) goto LAB_009f95c8;
    }
    iVar7 = (int)param_1[9];
    if (*local_8 == (int)param_1[9] + -1) {
      do {
        uVar4 = iVar7 - 1;
        *(uint *)(param_1 + 9) = uVar4;
        if (uVar4 == 0) break;
        iVar7 = iVar7 + -1;
      } while ((*(ulong *)(*(long *)(param_1[8] + (ulong)uVar4 * 8 + -8) + 8) & 0xfffffffffffffff8)
               == 0);
    }
    else {
      local_8[2] = 0;
      local_8[3] = 0;
      uVar9 = *(uint *)(param_1 + 1);
      plVar3 = (long *)(*param_1 + (ulong)uVar9 * 0x18);
    }
  }
LAB_009f95c8:
  sVar6 = (long)plVar3 - (long)(plVar2 + 3);
  if (0 < ((long)sVar6 >> 3) * -0x5555555555555555) {
    memmove(plVar2,plVar2 + 3,sVar6);
    uVar9 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar9 - 1;
  return;
}

