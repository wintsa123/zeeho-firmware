// 功能：功能未能确认；可见返回表达式 lVar7 + lVar10。
// rea decompile_all
// name: FUN_00f9c638
// address: 0xf9c638
// body: available
// range: 0xf9c638-0xf9c927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9c860 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f9c638(long param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  ulong *puVar11;
  undefined1 local_78 [16];
  char *local_68 [2];
  undefined1 local_58;
  undefined1 local_57;
  char *local_50;
  undefined1 *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 auStack_38 [24];
  long local_20;
  long local_18;
  
  if ((*(byte *)((long)param_2 + 9) & 0xc) != 8) {
    lVar10 = 0;
    lVar7 = *(long *)(param_1 + 0x40);
    uVar6 = *(ulong *)((*param_2 & 0xfffffffffffffff8) + 0x18);
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar2 = *(int *)(param_1 + 0x50) - 1;
      uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2);
      lVar3 = uVar5 * 0x10;
      if (uVar6 == *(ulong *)(lVar7 + lVar3)) {
LAB_00f9c698:
        lVar10 = *(long *)(lVar7 + lVar3 + 8);
      }
      else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar1 = (int)uVar5 + iVar9;
          iVar9 = iVar9 + 1;
          uVar5 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar5 * 0x10;
          if (uVar6 == *(ulong *)(lVar7 + lVar3)) goto LAB_00f9c698;
        } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
        lVar10 = 0;
      }
    }
    lVar7 = FUN_00f83910(param_3,param_2);
    return lVar7 + lVar10;
  }
  piVar8 = (int *)param_2[3];
  *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
  if (*piVar8 == 1) {
    return *(long *)(piVar8 + 4);
  }
  local_20 = 0;
  local_18 = 0;
  lVar7 = 0;
  cVar4 = FUN_00f81cdc(piVar8,&local_20,param_3,0);
  if (cVar4 == '\0') {
    local_78 = FUN_00950290(param_2);
    local_50 = "unable to evaluate offset for variable \'";
    goto LAB_00f9c82c;
  }
  if (local_20 == 0) {
    if (local_18 == 0) {
      return 0;
    }
LAB_00f9c774:
    puVar11 = *(ulong **)(local_18 + 0x18);
    uVar6 = *puVar11 & 0xfffffffffffffff8;
    if (uVar6 == 0) {
      lVar10 = local_18;
      if ((*(byte *)((long)puVar11 + 9) & 0xc) != 8) goto LAB_00f9c7f8;
      *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
      uVar6 = FUN_00f7ffc8(puVar11[3]);
      *puVar11 = uVar6 | *puVar11 & 7;
    }
    if (uVar6 != 0) {
      if (local_20 == 0) goto LAB_00f9c7a8;
LAB_00f9c794:
      lVar7 = FUN_00f9c638(param_1,*(undefined8 *)(local_20 + 0x18),param_3);
LAB_00f9c7a8:
      if (local_18 == 0) {
        return lVar7;
      }
      lVar10 = FUN_00f9c638(param_1,*(undefined8 *)(local_18 + 0x18),param_3);
      return lVar10 + lVar7;
    }
    lVar10 = local_18;
  }
  else {
    puVar11 = *(ulong **)(local_20 + 0x18);
    uVar6 = *puVar11 & 0xfffffffffffffff8;
    if (uVar6 == 0) {
      lVar10 = local_20;
      if ((*(byte *)((long)puVar11 + 9) & 0xc) == 8) {
        *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
        uVar6 = FUN_00f7ffc8(puVar11[3]);
        *puVar11 = uVar6 | *puVar11 & 7;
        goto LAB_00f9c768;
      }
    }
    else {
LAB_00f9c768:
      if (uVar6 != 0) {
        if (local_18 != 0) goto LAB_00f9c774;
        if (local_20 == 0) {
          return 0;
        }
        goto LAB_00f9c794;
      }
      lVar10 = local_20;
    }
  }
LAB_00f9c7f8:
  local_78 = FUN_00950290(*(undefined8 *)(lVar10 + 0x18));
  local_50 = "unable to evaluate offset to undefined symbol \'";
LAB_00f9c82c:
  local_48 = local_78;
  local_40 = 3;
  local_3f = 5;
  local_57 = 1;
  local_68[0] = "\'";
  local_58 = 3;
  FUN_00711e40(auStack_38,&local_50,local_68);
                    /* WARNING: Subroutine does not return */
  FUN_00fec1d0(auStack_38,1);
}

