// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_002796e0
// address: 0x2796e0
// body: available
// range: 0x2796e0-0x2798bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002796e0(long param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  if (((char)param_2[1] == '\0') && (iVar2 = FUN_002f12e0(param_1,1,0), iVar2 != 0)) {
    puVar12 = (undefined1 *)0x0;
LAB_0027987c:
    FUN_002b8dc0(*(undefined8 *)(param_1 + 0x208),iVar2);
    FUN_003a4640(puVar12);
    return;
  }
  if (*param_2 != 0) {
    puVar10 = param_2 + 0xc;
    puVar12 = (undefined1 *)0x0;
    uVar11 = 0;
    puVar13 = param_2;
    do {
      puVar13 = puVar13 + 2;
      puVar3 = *(undefined4 **)puVar13;
      uVar1 = puVar3[10];
      uVar6 = (ulong)uVar1;
      if (uVar1 < 2) {
        puVar8 = auStack_14;
        puVar9 = auStack_8;
        puVar4 = auStack_10;
      }
      else {
        puVar4 = (undefined1 *)
                 FUN_003a45c0(*(undefined8 *)(*(long *)(param_1 + 0x208) + 8),
                              (ulong)(uVar1 * 3) << 3);
        if (puVar4 == (undefined1 *)0x0) {
          FUN_002b8dc0(*(undefined8 *)(param_1 + 0x208),2);
          FUN_003a4640(0);
          return;
        }
        puVar3 = *(undefined4 **)puVar13;
        uVar6 = (ulong)(uint)puVar3[10];
        puVar9 = puVar4 + uVar6 * 8;
        puVar8 = puVar9 + uVar6 * 8;
        puVar12 = puVar4;
      }
      if ((int)uVar6 != 0) {
        uVar7 = 0;
        do {
          puVar5 = (undefined8 *)FUN_0027d300(puVar3,uVar7);
          if (*(ushort *)((long)puVar5 + 0x26) < 2) {
            *(undefined4 *)(puVar8 + uVar7 * 4) = 0;
          }
          else {
            iVar2 = (int)uVar7;
            if (*(char *)(*(long *)puVar13 + 0x30) == '\0') {
              iVar2 = *(int *)(*(long *)puVar13 + 0x1c);
            }
            *(int *)(puVar8 + uVar7 * 4) = iVar2;
          }
          if ((**(int **)puVar13 == 0) && (puVar5[1] != 0)) {
            *(undefined8 *)(puVar4 + uVar7 * 8) = puVar5[1];
            *(undefined8 *)(puVar9 + uVar7 * 8) = puVar5[7];
          }
          else {
            *(undefined8 *)(puVar4 + uVar7 * 8) = *puVar5;
            *(undefined8 *)(puVar9 + uVar7 * 8) = puVar5[6];
          }
          puVar3 = *(undefined4 **)puVar13;
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
          uVar6 = (ulong)(uint)puVar3[10];
        } while (uVar1 < (uint)puVar3[10]);
      }
      iVar2 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*puVar3,puVar3[1],puVar4,puVar9,puVar8,
                           uVar6,*puVar10);
      if (iVar2 != 0) goto LAB_0027987c;
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar11 < *param_2);
  }
  return;
}

