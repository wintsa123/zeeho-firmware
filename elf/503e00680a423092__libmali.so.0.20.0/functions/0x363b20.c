// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00363b20
// address: 0x363b20
// body: available
// range: 0x363b20-0x363c6f inclusive
// range: 0x363c74-0x363c97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00363b20(ulong *param_1,int param_2,long param_3,int param_4,long param_5,uint *param_6,
            long param_7,long *param_8,ulong *param_9)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  
  if (*(char *)(param_7 + 0x3c) == '\0') {
    uVar7 = *param_6;
    uVar9 = param_6[1];
    cVar2 = *(char *)(param_7 + 0x15);
  }
  else {
    if (param_2 != 0) {
      lVar4 = 0;
      piVar8 = (int *)(param_3 + 4);
      do {
        piVar1 = (int *)(*param_8 + lVar4);
        lVar4 = lVar4 + 4;
        *piVar8 = *piVar8 + *piVar1;
        piVar8 = piVar8 + 2;
      } while (lVar4 != ((ulong)(param_2 - 1) + 1) * 4);
    }
    uVar7 = *(uint *)(param_7 + 0x18);
    if (uVar7 != 0) {
      uVar10 = 0;
      uVar9 = 0;
      do {
        if (param_4 != 0) {
          lVar4 = 0;
          lVar5 = param_5 + uVar10 * 8;
          do {
            piVar8 = (int *)(param_8[1] + lVar4);
            lVar4 = lVar4 + 4;
            *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + *piVar8;
            lVar5 = lVar5 + 8;
          } while (lVar4 != ((ulong)(param_4 - 1) + 1) * 4);
          uVar7 = *(uint *)(param_7 + 0x18);
        }
        uVar9 = uVar9 + 1;
        uVar10 = (ulong)(uint)((int)uVar10 + param_4);
      } while (uVar9 < uVar7);
    }
    uVar9 = *(uint *)(param_8 + 2);
    if ((char)param_6[2] != '\0') {
      uVar9 = *(uint *)((long)param_8 + 0x14);
    }
    uVar7 = *param_6;
    cVar2 = *(char *)(param_7 + 0x15);
  }
  if (uVar7 - 0xb < 5) {
                    /* WARNING: Could not recover jumptable at 0x00363c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((long)(char)(&DAT_0119e970)[uVar7 - 0xb] * 4 + 0x363c54))();
    return uVar3;
  }
  if (cVar2 == '\0') {
    uVar6 = *param_9;
  }
  else {
    uVar10 = 0xff00;
    if (*(int *)(param_7 + 8) * uVar9 != 0) {
      uVar10 = ((ulong)uVar7 & 0xffffff) << 8;
    }
    uVar6 = uVar10 | 0x800000;
    if ((char)param_6[2] != '\0') {
      uVar6 = uVar10;
    }
  }
  uVar7 = *(int *)(param_7 + 8) * uVar9;
  *(uint *)(param_1 + 1) = uVar9;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  *param_1 = *param_1 & 0xff00000000000000 | 1 | uVar6 & 0xffffffffffffc0;
  uVar10 = 0;
  if (*param_9 != 0) {
    uVar10 = *param_9 + 0x3f + (ulong)uVar7 & 0xffffffffffffffc0;
  }
  *param_9 = uVar10;
  return 0;
}

