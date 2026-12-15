// 功能：功能未能确认；可见将 param_5 写入 plVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0049a600
// address: 0x49a600
// body: available
// range: 0x49a600-0x49ab43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0049a600(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_8;
  
  iVar4 = *(int *)(param_3 + 0x48);
  if ((iVar4 != 0xff) && (iVar4 != 0x108)) {
    if (iVar4 != 0) {
      return 1;
    }
    uVar6 = FUN_004c8ea0(param_3,1 - param_4);
    iVar4 = FUN_004cea40(uVar6,0);
    lVar11 = *(long *)(param_3 + 0x28);
    param_5 = param_5 + iVar4;
    if (lVar11 == 0) {
      return 1;
    }
    lVar12 = *(long *)(lVar11 + 0x10);
    iVar4 = *(int *)(lVar11 + 0x40);
    iVar5 = *(int *)(lVar12 + 0x48);
    if (iVar5 == 0xff) goto LAB_0049a6c8;
    do {
      if (iVar5 == 0x108) goto LAB_0049a6c8;
      if (iVar5 == 0) {
        uVar6 = FUN_004c8ea0(lVar12,1 - iVar4);
        iVar4 = FUN_004cea40(uVar6,0);
        for (lVar12 = *(long *)(lVar12 + 0x28); lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x20)) {
          iVar5 = FUN_0049a600(param_1,param_2,*(undefined8 *)(lVar12 + 0x10),
                               *(undefined4 *)(lVar12 + 0x40),param_5 + iVar4);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      while( true ) {
        lVar11 = *(long *)(lVar11 + 0x20);
        if (lVar11 == 0) {
          return 1;
        }
        lVar12 = *(long *)(lVar11 + 0x10);
        iVar4 = *(int *)(lVar11 + 0x40);
        iVar5 = *(int *)(lVar12 + 0x48);
        if (iVar5 != 0xff) break;
LAB_0049a6c8:
        if (iVar4 == 0) {
          lVar10 = lVar12 + 4;
          iVar4 = FUN_0050b4e0(*(undefined4 *)(lVar12 + 0x44));
          uVar1 = (param_5 - 1) + iVar4;
          if (*(uint *)(lVar10 + ((ulong)*(uint *)(param_1 + 0x58) & 0x1f)) ==
              *(uint *)(param_1 + 0x58) >> 5) {
LAB_0049a72c:
            plVar7 = *(long **)(lVar12 + 0x90);
            if (plVar7 == (long *)0x0) {
              return 0;
            }
          }
          else {
            plVar7 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x10),0x10);
            *(long **)(lVar12 + 0x90) = plVar7;
            if (plVar7 == (long *)0x0) {
              return 0;
            }
            uVar9 = (ulong)*(uint *)(param_1 + 0x58) & 0x1f;
            uVar2 = *(uint *)(param_1 + 0x58) >> 5;
            if (*(uint *)(lVar10 + uVar9) != uVar2) {
              *(uint *)(lVar10 + uVar9) = uVar2;
              goto LAB_0049a72c;
            }
          }
          *(uint *)(plVar7 + 1) = param_5;
          *(uint *)((long)plVar7 + 0xc) = uVar1;
          if (param_2 != (long *)0x0) {
            plVar8 = param_2;
            do {
              if ((*(uint *)(plVar8 + 1) <= param_5) && (uVar1 <= *(uint *)((long)plVar8 + 0xc)))
              goto LAB_0049a768;
              plVar8 = (long *)*plVar8;
            } while (plVar8 != (long *)0x0);
          }
          plVar8 = (long *)0x0;
LAB_0049a768:
          *plVar7 = (long)plVar8;
          iVar5 = *(int *)(lVar12 + 0x48);
          if (iVar5 == 0x108) {
            lVar10 = plVar8[4];
            if (lVar10 == 0) {
              lVar10 = FUN_003d5880(*(undefined8 *)(param_1 + 0x10),
                                    (ulong)*(uint *)(plVar8 + 3) << 3);
              plVar8[4] = lVar10;
              if (lVar10 == 0) {
                return 0;
              }
              *(undefined4 *)(*plVar7 + 0x18) = 0;
              plVar8 = (long *)*plVar7;
              lVar10 = plVar8[4];
            }
            uVar1 = *(uint *)(plVar8 + 3);
            *(uint *)(plVar8 + 3) = uVar1 + 1;
            *(long *)(lVar10 + (ulong)uVar1 * 8) = lVar12;
            iVar5 = *(int *)(lVar12 + 0x48);
          }
          if ((iVar5 == 0xff) || (iVar4 == (*(int *)(*plVar7 + 0xc) + 1) - *(int *)(*plVar7 + 8))) {
            plVar8 = (long *)FUN_00499d40(param_1,*(undefined8 *)(lVar12 + 0x50));
            if (plVar8 == (long *)0x0) {
              return 0;
            }
            if (*(int *)(lVar12 + 0x48) == 0x108) {
              uVar1 = *(uint *)(*plVar7 + 0x14) >> 5;
              *(uint *)(plVar8[2] + (ulong)uVar1 * 4) =
                   *(uint *)(plVar8[2] + (ulong)uVar1 * 4) |
                   1 << (ulong)(*(uint *)(*plVar7 + 0x14) & 0x1f);
            }
            FUN_0053bac0(plVar8 + 6,*plVar7,&local_8);
            if ((local_8 == 0) || (*(ulong *)(lVar12 + 0x78) < *(ulong *)(local_8 + 0x78))) {
              iVar4 = FUN_0053bd20(plVar8 + 6,*plVar7,lVar12);
              if (iVar4 != 0) {
                return 0;
              }
            }
            else {
              lVar12 = local_8;
            }
            lVar10 = *plVar8;
            uVar3 = *(uint *)(*plVar7 + 0x14) >> 5;
            uVar2 = 1 << (ulong)(*(uint *)(*plVar7 + 0x14) & 0x1f);
            uVar1 = *(uint *)(lVar10 + (ulong)uVar3 * 4);
            if (*(int *)(lVar12 + 0x48) == 0x108) {
              *(uint *)(lVar10 + (ulong)uVar3 * 4) = uVar1 & (uVar2 ^ 0xffffffff);
            }
            else {
              *(uint *)(lVar10 + (ulong)uVar3 * 4) = uVar1 | uVar2;
            }
          }
        }
      }
    } while( true );
  }
  if (param_4 != 0) {
    return 1;
  }
  lVar11 = param_3 + 4;
  iVar4 = FUN_0050b4e0(*(undefined4 *)(param_3 + 0x44));
  uVar1 = (param_5 - 1) + iVar4;
  if (*(uint *)(lVar11 + ((ulong)*(uint *)(param_1 + 0x58) & 0x1f)) !=
      *(uint *)(param_1 + 0x58) >> 5) {
    plVar7 = (long *)FUN_003d5880(*(undefined8 *)(param_1 + 0x10),0x10);
    *(long **)(param_3 + 0x90) = plVar7;
    if (plVar7 == (long *)0x0) {
      return 0;
    }
    uVar9 = (ulong)*(uint *)(param_1 + 0x58) & 0x1f;
    uVar2 = *(uint *)(param_1 + 0x58) >> 5;
    if (*(uint *)(lVar11 + uVar9) == uVar2) goto LAB_0049a8f8;
    *(uint *)(lVar11 + uVar9) = uVar2;
  }
  plVar7 = *(long **)(param_3 + 0x90);
  if (plVar7 == (long *)0x0) {
    return 0;
  }
LAB_0049a8f8:
  *(uint *)(plVar7 + 1) = param_5;
  *(uint *)((long)plVar7 + 0xc) = uVar1;
  if (param_2 == (long *)0x0) {
    param_2 = (long *)0x0;
  }
  else {
    do {
      if ((*(uint *)(param_2 + 1) <= param_5) && (uVar1 <= *(uint *)((long)param_2 + 0xc))) break;
      param_2 = (long *)*param_2;
    } while (param_2 != (long *)0x0);
  }
  *plVar7 = (long)param_2;
  iVar5 = *(int *)(param_3 + 0x48);
  if (iVar5 == 0x108) {
    lVar11 = param_2[4];
    if (lVar11 == 0) {
      lVar11 = FUN_003d5880(*(undefined8 *)(param_1 + 0x10),(ulong)*(uint *)(param_2 + 3) << 3);
      param_2[4] = lVar11;
      if (lVar11 == 0) {
        return 0;
      }
      *(undefined4 *)(*plVar7 + 0x18) = 0;
      param_2 = (long *)*plVar7;
      lVar11 = param_2[4];
    }
    uVar1 = *(uint *)(param_2 + 3);
    *(uint *)(param_2 + 3) = uVar1 + 1;
    *(long *)(lVar11 + (ulong)uVar1 * 8) = param_3;
    iVar5 = *(int *)(param_3 + 0x48);
  }
  if ((iVar5 == 0xff) || ((*(int *)(*plVar7 + 0xc) + 1) - *(int *)(*plVar7 + 8) == iVar4)) {
    plVar8 = (long *)FUN_00499d40(param_1,*(undefined8 *)(param_3 + 0x50));
    if (plVar8 == (long *)0x0) {
      return 0;
    }
    if (*(int *)(param_3 + 0x48) == 0x108) {
      uVar1 = *(uint *)(*plVar7 + 0x14) >> 5;
      *(uint *)(plVar8[2] + (ulong)uVar1 * 4) =
           *(uint *)(plVar8[2] + (ulong)uVar1 * 4) | 1 << (ulong)(*(uint *)(*plVar7 + 0x14) & 0x1f);
    }
    FUN_0053bac0(plVar8 + 6,*plVar7,&local_8);
    if ((local_8 == 0) || (*(ulong *)(param_3 + 0x78) < *(ulong *)(local_8 + 0x78))) {
      iVar4 = FUN_0053bd20(plVar8 + 6,*plVar7,param_3);
      local_8 = param_3;
      if (iVar4 != 0) {
        return 0;
      }
    }
    lVar11 = *plVar8;
    uVar3 = *(uint *)(*plVar7 + 0x14) >> 5;
    uVar2 = 1 << (ulong)(*(uint *)(*plVar7 + 0x14) & 0x1f);
    uVar1 = *(uint *)(lVar11 + (ulong)uVar3 * 4);
    if (*(int *)(local_8 + 0x48) == 0x108) {
      *(uint *)(lVar11 + (ulong)uVar3 * 4) = uVar1 & (uVar2 ^ 0xffffffff);
    }
    else {
      *(uint *)(lVar11 + (ulong)uVar3 * 4) = uVar1 | uVar2;
    }
  }
  return 1;
}

