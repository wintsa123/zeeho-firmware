// 功能：功能未能确认；函数体调用了 FUN_003d5880、FUN_0053bac0。
// rea decompile_all
// name: FUN_003dfc20
// address: 0x3dfc20
// body: available
// range: 0x3dfc20-0x3dff33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dfc20(ushort *param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ushort *puVar10;
  long *plVar11;
  long lVar12;
  long local_8;
  
  uVar1 = *(uint *)(param_1 + 10);
  plVar4 = (long *)FUN_003d5880(*(undefined8 *)(param_2 + 0x20),(ulong)uVar1 << 3);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
  if (uVar1 == 0) {
    if (*(int *)(param_2 + 0xf0) == 0) {
      return 1;
    }
  }
  else {
    uVar9 = 0;
    lVar7 = param_2 + (-(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | (ulong)param_3 << 6) + 0xf8;
    plVar11 = plVar4;
LAB_003dfc88:
    do {
      puVar10 = *(ushort **)((long)plVar11 + (*(long *)(param_1 + 0xc) - (long)plVar4));
      if (((uVar9 == 0) || ((*param_1 & 0x1ff) == 0x2a)) && (param_3 != 0)) {
        iVar3 = FUN_0053bac0(lVar7,puVar10,&local_8);
        if (iVar3 == 0) {
LAB_003dfe4c:
          *plVar11 = local_8;
          if (local_8 == 0) {
            return 0;
          }
          uVar9 = uVar9 + 1;
          plVar11 = plVar11 + 1;
          if (uVar9 == uVar1) break;
          goto LAB_003dfc88;
        }
        lVar12 = 0;
        lVar5 = FUN_003da5e0(puVar10,param_2,param_3,0);
        lVar2 = lVar7;
joined_r0x003dfd04:
        if (lVar5 == 0) goto LAB_003dfe8c;
        lVar6 = *(long *)(param_2 + 0xe0);
        if (lVar6 == 0) {
          lVar6 = FUN_004c0b40(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x4a,
                               0x10202);
          *(long *)(param_2 + 0xe0) = lVar6;
          if (lVar6 != 0) goto LAB_003dfd10;
LAB_003dfd18:
          iVar3 = FUN_0053bd20(lVar2,puVar10,lVar5);
          if (iVar3 != 0) goto LAB_003dfe8c;
        }
        else {
LAB_003dfd10:
          if (lVar5 != lVar6) goto LAB_003dfd18;
        }
        if ((lVar12 == 0) ||
           (((**(int **)(lVar12 + 0x20) == 0x2d && ((*(int **)(lVar12 + 0x20))[0xe] == 2)) &&
            (*(int *)(param_2 + 0x338) != 0)))) {
          *plVar11 = lVar5;
        }
        else {
          iVar3 = FUN_0053bd20(param_2 + 0x238,lVar12,lVar5);
          if (iVar3 != 0) {
LAB_003dfe8c:
            *plVar11 = 0;
            return 0;
          }
          *plVar11 = lVar5;
        }
      }
      else {
        if ((*puVar10 & 0x1ff) != 0x25) {
          lVar12 = 0;
          if ((*puVar10 & 0x1ff) == 0x26) {
            lVar12 = *(long *)(puVar10 + 0x1c);
            goto LAB_003dfeb4;
          }
LAB_003dfcc4:
          iVar3 = FUN_0053bac0(param_2 + 0xf8,puVar10,&local_8);
          if ((iVar3 != 0) || ((*puVar10 & 0x1ff) == 0x25)) {
            lVar5 = FUN_003da5e0(puVar10,param_2,0,0);
            lVar2 = param_2 + 0xf8;
            goto joined_r0x003dfd04;
          }
          goto LAB_003dfe4c;
        }
        lVar12 = *(long *)(puVar10 + 0x20);
LAB_003dfeb4:
        if ((lVar12 == 0) || (FUN_0053bac0(param_2 + 0x238,lVar12,&local_8), local_8 == 0))
        goto LAB_003dfcc4;
        *plVar11 = local_8;
      }
      uVar9 = uVar9 + 1;
      plVar11 = plVar11 + 1;
    } while (uVar9 != uVar1);
    uVar9 = *(uint *)(param_2 + 0xf0);
    uVar8 = (ulong)uVar9;
    if (uVar9 < uVar1) {
      do {
        uVar9 = (int)uVar8 * 2;
        uVar8 = (ulong)uVar9;
      } while (uVar9 < uVar1);
      *(uint *)(param_2 + 0xf0) = uVar9;
      lVar7 = FUN_003d5880(*(undefined8 *)(param_2 + 0x20),uVar8 << 3);
      *(long *)(param_2 + 0xe8) = lVar7;
      if (lVar7 == 0) {
        return 0;
      }
      uVar9 = *(uint *)(param_2 + 0xf0);
    }
    if (uVar9 <= uVar1) goto LAB_003dfde4;
  }
  uVar9 = uVar1;
  do {
    *(undefined8 *)(*(long *)(param_2 + 0xe8) + (ulong)uVar9 * 8) = 0;
    uVar9 = uVar9 + 1;
  } while (uVar9 < *(uint *)(param_2 + 0xf0));
  if (uVar1 == 0) {
    return 1;
  }
LAB_003dfde4:
  lVar7 = 0;
  do {
    *(undefined8 *)(*(long *)(param_2 + 0xe8) + lVar7) = *(undefined8 *)((long)plVar4 + lVar7);
    lVar7 = lVar7 + 8;
  } while (lVar7 != ((ulong)(uVar1 - 1) + 1) * 8);
  return 1;
}

