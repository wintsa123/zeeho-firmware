// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_003a78c0
// address: 0x3a78c0
// body: available
// range: 0x3a78c0-0x3a7a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a78c0(long *param_1)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  void *__s;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (((uint)param_1[6] >> 0x1b & 1) == 0) {
    plVar11 = (long *)*param_1;
    if (plVar11 != (long *)0x0) {
      while (plVar11 != (long *)0x20) {
        plVar5 = (long *)*plVar11;
        if (plVar5 == (long *)0x0) {
          lVar12 = plVar11[-1];
          FUN_003aa5c0(*(undefined8 *)(lVar12 + 0x18),plVar11[2]);
          FUN_003aa5c0(*(undefined8 *)(lVar12 + 0x10),plVar11[3]);
          break;
        }
        lVar12 = plVar11[-1];
        FUN_003aa5c0(*(undefined8 *)(lVar12 + 0x18),plVar11[2]);
        FUN_003aa5c0(*(undefined8 *)(lVar12 + 0x10),plVar11[3]);
        plVar11 = plVar5;
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  if ((*param_1 != 0) && (__s = (void *)(*param_1 + -0x20), __s != (void *)0x0)) {
    do {
      *(undefined4 *)((long)__s + 8) = 0;
      uVar4 = *(uint *)((long)__s + 0xc) >> 5;
      uVar3 = *(uint *)((long)__s + 0xc) & 0x1f;
      if (uVar4 != 0) {
        __s = memset(__s,0xff,(ulong)uVar4 << 2);
      }
      if (uVar3 != 0) {
        *(int *)((long)__s + (ulong)uVar4 * 4) = (1 << (ulong)uVar3) + -1;
      }
      piVar9 = (int *)((long)__s + 0x40);
      piVar2 = (int *)((long)__s + ((ulong)*(uint *)((long)__s + 0xc) + 0x10) * 4);
      if (piVar9 < piVar2) {
        uVar7 = (long)piVar2 + (-0x41 - (long)__s);
        uVar8 = uVar7 >> 2;
        uVar1 = (uVar8 - 3 >> 2) + 1;
        if (uVar7 < 0x10) {
          iVar6 = 0;
        }
        else {
          uVar7 = 0;
          piVar10 = piVar9;
          uVar13 = 0x100000000;
          uVar14 = 0x300000002;
          do {
            *(undefined8 *)(piVar10 + 2) = uVar14;
            *(undefined8 *)piVar10 = uVar13;
            uVar7 = uVar7 + 1;
            uVar13 = CONCAT44((int)((ulong)uVar13 >> 0x20) + 4,(int)uVar13 + 4);
            uVar14 = CONCAT44((int)((ulong)uVar14 >> 0x20) + 4,(int)uVar14 + 4);
            piVar10 = piVar10 + 4;
          } while (uVar7 < uVar1);
          piVar9 = piVar9 + uVar1 * 4;
          iVar6 = (int)(uVar1 * 4);
          if (uVar1 * 4 == uVar8 + 1) goto LAB_003a79c8;
        }
        *piVar9 = iVar6;
        if (piVar9 + 1 < piVar2) {
          piVar9[1] = iVar6 + 1;
          if (piVar9 + 2 < piVar2) {
            piVar9[2] = iVar6 + 2;
            if (piVar9 + 3 < piVar2) {
              piVar9[3] = iVar6 + 3;
            }
          }
        }
      }
LAB_003a79c8:
    } while ((*(long *)((long)__s + 0x20) != 0) &&
            (__s = (void *)(*(long *)((long)__s + 0x20) + -0x20), __s != (void *)0x0));
  }
  return;
}

