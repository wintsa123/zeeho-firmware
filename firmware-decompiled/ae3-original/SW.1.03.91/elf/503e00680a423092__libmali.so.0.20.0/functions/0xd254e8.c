// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d254e8
// address: 0xd254e8
// body: available
// range: 0xd254e8-0xd258a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d254e8(long param_1,undefined8 *param_2,long param_3)

{
  size_t __n;
  code *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  void *local_68;
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar11 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  plVar13 = (long *)param_2[uVar11 * -3];
  plVar12 = (long *)(param_2 + uVar11 * -3)[3];
  if (plVar13 == plVar12) {
LAB_00d25620:
    lVar9 = FUN_00e985c8(*param_2,0,0);
    return lVar9;
  }
  lVar9 = param_2[uVar11 * -3 + 6];
  if (*(char *)(lVar9 + 0x10) != '\r') {
    return 0;
  }
  if (*(uint *)(lVar9 + 0x20) < 0x41) {
    uVar11 = *(ulong *)(lVar9 + 0x18);
  }
  else {
    uVar11 = **(ulong **)(lVar9 + 0x18);
  }
  if (uVar11 == 0) goto LAB_00d25620;
  if (uVar11 != 1) {
    local_68 = (void *)0x0;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_50 = 0;
    cVar2 = FUN_00e42e98(plVar13,&local_68,0,1);
    cVar3 = FUN_00e42e98(plVar12,&local_58,0,1);
    if (cVar3 == '\0') {
      if (cVar2 == '\0') {
        FUN_00e42f98(plVar13,8);
        FUN_00e42f98(plVar12,8);
        return 0;
      }
      if (local_60 == 0) {
        uVar5 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar12 + 0x10),plVar12,"strcmpload");
        local_38 = 1;
        local_37 = 1;
        lVar9 = FUN_003c55a0(param_3,0x26,uVar5,*param_2,auStack_48);
        local_20 = 1;
        local_1f = 1;
        if (*(byte *)(lVar9 + 0x10) < 0x11) {
          lVar9 = FUN_00e9b1a0(lVar9,0,0);
          return lVar9;
        }
        local_8 = 1;
        local_7 = 1;
        lVar9 = FUN_00ed40d8(lVar9,auStack_18,0);
        plVar12 = *(long **)(param_3 + 0x10);
        if (*(long *)(param_3 + 8) != 0) {
          FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar9);
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xd25888);
            _DAT_00000008 = plVar12;
            (*pcVar1)();
          }
          lVar8 = *plVar12;
          *(long **)(lVar9 + 0x20) = plVar12;
          *(long *)(lVar9 + 0x18) = lVar8;
          *(long *)(lVar8 + 8) = lVar9 + 0x18;
          *plVar12 = lVar9 + 0x18;
        }
        FUN_00f115ec(lVar9,auStack_30,1);
        FUN_003b8320(param_3,lVar9);
        return lVar9;
      }
      uVar6 = FUN_00e42f98(plVar13,8);
      FUN_00e42f98(plVar12,8);
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      if (uVar11 < uVar6) {
        uVar6 = uVar11;
      }
      plVar7 = plVar12;
    }
    else {
      if (cVar2 != '\0') {
        uVar5 = *param_2;
        uVar6 = uVar11;
        if (local_60 < uVar11) {
          uVar6 = local_60;
        }
        if (local_50 < uVar11) {
          uVar11 = local_50;
        }
        __n = uVar11;
        if (uVar6 < uVar11) {
          __n = uVar6;
        }
        if (__n != 0) {
          iVar4 = memcmp(local_68,local_58,__n);
          if (iVar4 != 0) {
            uVar10 = 1;
            if (iVar4 < 0) {
              uVar10 = 0xffffffffffffffff;
            }
            goto LAB_00d25728;
          }
        }
        if (uVar6 == uVar11) {
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
          if (uVar6 < uVar11) {
            uVar10 = 0xffffffffffffffff;
          }
        }
LAB_00d25728:
        lVar9 = FUN_00e985c8(uVar5,uVar10,0);
        return lVar9;
      }
      if (local_50 == 0) {
        uVar5 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar13 + 0x10),plVar13,"strcmpload");
        local_8 = 1;
        local_7 = 1;
        lVar9 = FUN_003c55a0(param_3,0x26,uVar5,*param_2,auStack_18);
        return lVar9;
      }
      FUN_00e42f98(plVar13,8);
      uVar6 = FUN_00e42f98(plVar12,8);
      uVar5 = *(undefined8 *)(param_1 + 0x10);
      if (uVar11 < uVar6) {
        uVar6 = uVar11;
      }
      plVar7 = plVar13;
    }
    cVar2 = FUN_00d1e894(param_2,plVar7,uVar6,uVar5);
    if (cVar2 == '\0') {
      return 0;
    }
    uVar10 = *(undefined8 *)(param_1 + 0x10);
    uVar5 = FUN_00f0e9b0(param_2);
    uVar5 = FUN_00ea1af4(uVar10,uVar5,0);
    lVar9 = FUN_00e9566c(uVar5,uVar6,0);
  }
  lVar9 = FUN_00cbcfa8(plVar13,plVar12,lVar9,param_3,*(undefined8 *)(param_1 + 0x10),
                       *(undefined8 *)(param_1 + 0x18));
  return lVar9;
}

