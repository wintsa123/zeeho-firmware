// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_007a8658
// address: 0x7a8658
// body: available
// range: 0x7a8658-0x7a885b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007a8658(long param_1,ulong *param_2)

{
  long *plVar1;
  uint uVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  void *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_38 [40];
  long local_10;
  ulong *local_8;
  
  FUN_008d5dd4(auStack_38,*(undefined8 *)(param_1 + 0x298),*param_2);
  lVar4 = *(long *)(param_1 + 0x2c8);
  local_40 = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  iVar10 = (int)(*(long *)(param_1 + 0x2d0) - lVar4 >> 3);
  lVar12 = local_10;
  if (iVar10 != 0) {
    uVar11 = iVar10 - 1;
    lVar12 = local_10 + 0x10;
    do {
      uVar8 = *(ulong *)(lVar4 + (ulong)uVar11 * 8);
      if (*(short *)(uVar8 + 0x18) < 0) {
        FUN_008d4934(auStack_38,uVar8,0,0,&local_50);
      }
      else {
        FUN_008d53ac(auStack_38);
      }
      puVar3 = local_8;
      if ((*(byte *)(uVar8 + 0x1a) & 1) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x2a0) + 0x270);
        uVar2 = *(uint *)(lVar4 + 0x2c8);
        lVar4 = *(long *)(lVar4 + 0x2b8);
        if (uVar2 != 0) {
          uVar6 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2 - 1;
          lVar7 = (ulong)uVar6 * 0x28;
          if (uVar8 == *(ulong *)(lVar4 + lVar7)) {
LAB_007a8740:
            lVar7 = lVar4 + lVar7;
            if (lVar7 != lVar4 + (ulong)uVar2 * 0x28) {
              plVar9 = *(long **)(lVar7 + 8);
              plVar1 = plVar9 + *(uint *)(lVar7 + 0x10);
              while (plVar9 != plVar1) {
                lVar4 = *plVar9;
                plVar9 = plVar9 + 1;
                if ((*(char *)(lVar4 + 0x32) == '\0') &&
                   (puVar5 = (ulong *)FUN_008d4260(auStack_38,lVar4,&local_50),
                   puVar5 != (ulong *)0x0)) {
                  FUN_00a240d8(lVar12,puVar5);
                  uVar8 = *puVar3;
                  puVar5[1] = (ulong)puVar3;
                  *puVar5 = *puVar5 & 7 | uVar8 & 0xfffffffffffffff8;
                  *(ulong **)((uVar8 & 0xfffffffffffffff8) + 8) = puVar5;
                  *puVar3 = (ulong)puVar5 | *puVar3 & 7;
                }
              }
            }
          }
          else if (*(ulong *)(lVar4 + lVar7) != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar6 = uVar6 + iVar10;
              iVar10 = iVar10 + 1;
              uVar6 = uVar6 & uVar2 - 1;
              lVar7 = (ulong)uVar6 * 0x28;
              if (uVar8 == *(ulong *)(lVar4 + lVar7)) goto LAB_007a8740;
            } while (*(ulong *)(lVar4 + lVar7) != 0xfffffffffffffff8);
          }
        }
      }
      uVar11 = uVar11 - 1;
      if (uVar11 == 0xffffffff) goto LAB_007a87e0;
      lVar4 = *(long *)(param_1 + 0x2c8);
    } while( true );
  }
LAB_007a87e8:
  *param_2 = (ulong)local_8;
  operator_delete(local_50);
  return lVar12;
LAB_007a87e0:
  lVar12 = local_10;
  goto LAB_007a87e8;
}

