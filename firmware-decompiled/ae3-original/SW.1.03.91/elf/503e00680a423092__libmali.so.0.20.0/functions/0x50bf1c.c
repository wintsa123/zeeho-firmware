// 功能：功能未能确认；可见对 NEON_shl、memcpy 的调用。
// rea decompile_all
// name: FUN_0050bf1c
// address: 0x50bf1c
// body: available
// range: 0x50bf1c-0x50bf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050bf1c(undefined8 *param_1,long param_2,long param_3,uint param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lStack_30;
  
  uVar4 = *(uint *)(param_1 + 8);
  if (0 < (int)uVar4) {
    lVar2 = (ulong)param_5 + 2;
    lVar13 = (ulong)param_5 * 8;
    lStack_30 = param_3 + lVar13;
    uVar12 = 0;
    lVar15 = NEON_shl((ulong)(param_5 ^ 1),3);
    param_2 = param_2 + lVar13;
    do {
      if (((1 << (ulong)(uVar12 & 0x1f) & param_4) != 0) && (*(long *)(param_2 + 0x20) != 0)) {
        lVar9 = 0;
        lVar14 = *(long *)(param_2 + 0x20);
        while( true ) {
          uVar5 = *(undefined1 *)(lVar14 + 0x28);
          lVar11 = *(long *)(lVar14 + lVar2 * 8 + 8);
          piVar6 = (int *)FUN_003d5880(*param_1,*(undefined4 *)((long)param_1 + 0x34));
          if (piVar6 == (int *)0x0) {
            return 0;
          }
          iVar1 = *(int *)param_1[5] + 1;
          *(int *)param_1[5] = iVar1;
          *(long *)(piVar6 + 0xc) = lVar14;
          *piVar6 = iVar1;
          *(undefined1 *)(piVar6 + 10) = uVar5;
          *(int **)(lVar14 + 0x30) = piVar6;
          memcpy(piVar6 + 0xe,(void *)(lVar14 + 0x38),(ulong)*(uint *)((long)param_1 + 0x34) - 0x38)
          ;
          *(long *)(piVar6 + lVar2 * 2 + 2) = lVar9;
          if (lVar11 == 0) break;
          lVar9 = lVar14;
          lVar14 = lVar11;
        }
        lVar9 = *(long *)(lStack_30 + 0x20);
        do {
          lVar7 = *(long *)(lVar14 + 0x30);
          lVar11 = lVar7 + lVar13;
          lVar8 = *(long *)(lVar14 + lVar13 + 8);
          lVar3 = lVar8 + ((ulong)(param_5 ^ 1) + (ulong)uVar12 * 2) * 8;
          lVar14 = *(long *)(lVar11 + 0x18);
          uVar10 = *(undefined8 *)(lVar3 + 0x20);
          *(long *)(lVar3 + 0x20) = lVar7;
          *(char *)(lVar7 + 0x28) = (char)uVar12;
          *(long *)(lVar11 + 8) = lVar8;
          *(undefined8 *)(lVar7 + lVar15 + 0x18) = uVar10;
          *(long *)(lVar7 + lVar15 + 8) = param_3;
          *(long *)(lVar11 + 0x18) = lVar9;
          lVar9 = lVar7;
        } while (lVar14 != 0);
        *(long *)(lStack_30 + 0x20) = lVar7;
      }
      uVar12 = uVar12 + 1;
      param_2 = param_2 + 0x10;
      lStack_30 = lStack_30 + 0x10;
    } while (uVar4 != uVar12);
  }
  return 1;
}

