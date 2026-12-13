// 功能：功能未能确认；可见将 param_2 写入 piVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00bc1318
// address: 0xbc1318
// body: available
// range: 0xbc1318-0xbc157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc1318(long *param_1,int *param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  int local_24 [3];
  long *local_18;
  int *local_10;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar3 = *param_1;
  local_24[0] = param_3;
  local_10 = param_2;
  local_8 = param_3;
  if (uVar1 == 0) {
LAB_00bc142c:
    uVar1 = uVar1 * 2;
LAB_00bc1430:
    FUN_00bc0cb8(param_1,uVar1);
    FUN_00bbf540(param_1,&local_10,&local_18);
    iVar8 = (int)param_1[1] + 1;
    plVar5 = local_18;
LAB_00bc1400:
    *(int *)(param_1 + 1) = iVar8;
    if (*plVar5 != -8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *plVar5 = (long)local_10;
    *(int *)(plVar5 + 1) = local_8;
  }
  else {
    uVar2 = (ulong)(uVar1 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    plVar5 = (long *)(lVar3 + uVar2 * 0x10);
    piVar7 = *(int **)(lVar3 + uVar2 * 0x10);
    if (param_2 != piVar7) {
      if (piVar7 != (int *)&DAT_fffffffffffffff8) {
        iVar8 = 1;
        plVar10 = (long *)0x0;
        plVar6 = plVar5;
        do {
          uVar2 = (ulong)((int)uVar2 + iVar8 & uVar1 - 1);
          if ((plVar10 == (long *)0x0) && (piVar7 == (int *)&DAT_fffffffffffffff0)) {
            plVar10 = plVar6;
          }
          iVar8 = iVar8 + 1;
          plVar6 = (long *)(lVar3 + uVar2 * 0x10);
          piVar7 = *(int **)(lVar3 + uVar2 * 0x10);
          if (param_2 == piVar7) goto LAB_00bc1364;
        } while (piVar7 != (int *)&DAT_fffffffffffffff8);
        plVar5 = plVar10;
        if (plVar10 == (long *)0x0) {
          plVar5 = plVar6;
        }
      }
      iVar8 = (int)param_1[1] + 1;
      if (uVar1 * 3 <= (uint)(iVar8 * 4)) goto LAB_00bc142c;
      if ((uVar1 - *(int *)((long)param_1 + 0xc)) - iVar8 <= uVar1 >> 3) goto LAB_00bc1430;
      goto LAB_00bc1400;
    }
  }
LAB_00bc1364:
  if ((char)param_2[4] != 'N') {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xf);
  lVar3 = param_1[0xd];
  if (uVar1 == 0) {
LAB_00bc145c:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar2 = (ulong)(uVar1 - 1 & local_24[0] * 0x25);
    piVar7 = (int *)(lVar3 + uVar2 * 0x10);
    iVar8 = *(int *)(lVar3 + uVar2 * 0x10);
    piVar4 = piVar7;
    if (local_24[0] == iVar8) {
LAB_00bc13b4:
      *(int **)(piVar4 + 2) = param_2;
      return;
    }
    if (iVar8 != -1) {
      iVar9 = 1;
      piVar7 = (int *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar9 & uVar1 - 1);
        if ((piVar7 == (int *)0x0) && (iVar8 == -2)) {
          piVar7 = piVar4;
        }
        iVar9 = iVar9 + 1;
        piVar4 = (int *)(lVar3 + uVar2 * 0x10);
        iVar8 = *(int *)(lVar3 + uVar2 * 0x10);
        if (local_24[0] == iVar8) goto LAB_00bc13b4;
      } while (iVar8 != -1);
      if (piVar7 == (int *)0x0) {
        piVar7 = piVar4;
      }
    }
    iVar8 = (int)param_1[0xe] + 1;
    if (uVar1 * 3 <= (uint)(iVar8 * 4)) goto LAB_00bc145c;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_1 + 0x74)) - iVar8) goto LAB_00bc1488;
  }
  FUN_00bc1050(param_1 + 0xd,uVar1);
  FUN_00bbf5ec(param_1 + 0xd,local_24,&local_10);
  iVar8 = (int)param_1[0xe] + 1;
  piVar7 = local_10;
LAB_00bc1488:
  *(int *)(param_1 + 0xe) = iVar8;
  if (*piVar7 != -1) {
    *(int *)((long)param_1 + 0x74) = *(int *)((long)param_1 + 0x74) + -1;
  }
  piVar7[2] = 0;
  piVar7[3] = 0;
  *piVar7 = local_24[0];
  *(int **)(piVar7 + 2) = param_2;
  return;
}

