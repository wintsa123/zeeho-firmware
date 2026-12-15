// 功能：功能未能确认；可见将 0 写入 plVar8 偏移 3 处的操作。
// rea decompile_all
// name: FUN_007238a0
// address: 0x7238a0
// body: available
// range: 0x7238a0-0x723aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007238a0(long *param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  int local_4c;
  undefined1 local_32;
  byte local_31;
  uint local_30;
  uint local_2c;
  long local_28 [2];
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  long *local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  
  lVar3 = param_1[2];
  lVar9 = *param_1;
  uVar5 = 0;
  if ((int)lVar3 != 0) {
    local_28[1] = 0;
    local_31 = *(byte *)((long)param_2 + 0xc) ^ 1;
    local_18 = 0;
    local_16 = 0;
    local_14 = 0;
    local_10 = (long *)0x0;
    local_8 = 0;
    local_6 = 0xffff;
    local_4 = 0;
    if (*(byte *)((long)param_2 + 0xc) == 0) {
      local_28[0] = *param_2;
      if (local_28[0] == 0) {
        local_32 = 1;
      }
      else {
        local_32 = 0;
      }
    }
    else {
      local_28[0] = *param_2;
      local_32 = 0;
    }
    local_30 = (uint)*(ushort *)((long)param_2 + 10);
    plVar8 = (long *)0x0;
    local_2c = (uint)*(ushort *)(param_2 + 1);
    local_4c = 1;
    uVar5 = FUN_0072254c(&local_31,&local_32,local_28,&local_2c);
    cVar2 = *(char *)((long)param_2 + 0xc);
    do {
      uVar5 = (int)lVar3 - 1U & uVar5;
      lVar6 = (ulong)uVar5 * 0x28;
      plVar1 = (long *)(lVar9 + lVar6);
      if (*(char *)((long)plVar1 + 0xc) != cVar2) goto LAB_0072399c;
      if (cVar2 == '\0') {
        if (*param_2 == 0) {
          if (*(long *)(lVar9 + lVar6) == 0) goto LAB_00723a70;
        }
        else {
          lVar6 = *(long *)(lVar9 + lVar6);
          if (lVar6 != 0) goto LAB_00723a68;
        }
      }
      else {
        lVar6 = *(long *)(lVar9 + lVar6);
LAB_00723a68:
        if (*param_2 == lVar6) {
LAB_00723a70:
          if ((int)param_2[1] == (int)plVar1[1]) {
            return plVar1;
          }
        }
      }
LAB_0072399c:
      cVar4 = FUN_0072230c(plVar1,local_28 + 1);
      if (cVar4 != '\0') goto code_r0x007239b0;
      cVar4 = FUN_0072230c(plVar1,&local_10);
      if ((cVar4 != '\0') && (plVar8 == (long *)0x0)) {
        plVar8 = plVar1;
      }
      uVar5 = local_4c + uVar5;
      local_4c = local_4c + 1;
    } while( true );
  }
LAB_007238cc:
  uVar5 = uVar5 * 2;
LAB_007238d0:
  FUN_00723488(param_1,uVar5);
  FUN_00722a60(param_1,param_2,&local_10);
  iVar7 = (int)param_1[1] + 1;
  plVar8 = local_10;
LAB_007239e8:
  *(int *)(param_1 + 1) = iVar7;
  if (((*(char *)((long)plVar8 + 0xc) != '\0') || (*plVar8 != 0)) || ((int)plVar8[1] != 0)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *plVar8 = *param_2;
  *(undefined8 *)((long)plVar8 + 5) = *(undefined8 *)((long)param_2 + 5);
  plVar8[2] = (long)(plVar8 + 4);
  *(undefined4 *)(plVar8 + 3) = 0;
  *(undefined4 *)((long)plVar8 + 0x1c) = 2;
  return plVar8;
code_r0x007239b0:
  uVar5 = *(uint *)(param_1 + 2);
  if (plVar8 == (long *)0x0) {
    plVar8 = plVar1;
  }
  iVar7 = (int)param_1[1] + 1;
  if (uVar5 * 3 <= (uint)(iVar7 * 4)) goto LAB_007238cc;
  if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_007239e8;
  goto LAB_007238d0;
}

