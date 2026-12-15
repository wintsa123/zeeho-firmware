// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e6a038
// address: 0xe6a038
// body: available
// range: 0xe6a038-0xe6a20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6a038(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  long extraout_x1;
  ulong *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  int iVar11;
  ulong local_10;
  ulong *local_8;
  
  if (*param_1 != 0) {
    iVar11 = 0;
    FUN_00f0b24c(param_1 + 1,*param_1,0);
    puVar9 = (ulong *)param_1[10];
    puVar8 = (ulong *)param_1[0xb];
    *param_1 = 0;
    if (puVar8 != puVar9) {
      puVar10 = puVar9;
LAB_00e6a09c:
      do {
        local_10 = *puVar9;
        if ((*(uint *)(local_10 + 8) >> 10 & 1) == 0) {
          FUN_00f056ac();
          if (extraout_x1 != 0) {
            puVar3 = puVar10 + 1;
            puVar9 = puVar9 + 1;
            *puVar10 = local_10;
            puVar10 = puVar3;
            if (puVar8 == puVar9) break;
            goto LAB_00e6a09c;
          }
          uVar1 = *(uint *)(param_1 + 0x10);
          lVar5 = param_1[0xe];
          if (uVar1 == 0) {
LAB_00e6a134:
            uVar1 = uVar1 * 2;
LAB_00e6a138:
            FUN_00e69e9c(param_1 + 0xe,uVar1);
            FUN_00e69380(param_1 + 0xe,&local_10,&local_8);
            iVar4 = (int)param_1[0xf] + 1;
            puVar3 = local_8;
LAB_00e6a160:
            *(int *)(param_1 + 0xf) = iVar4;
            if (*puVar3 != 0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
            }
            *puVar3 = local_10;
            *(undefined4 *)(puVar3 + 1) = 0;
          }
          else {
            uVar2 = (ulong)(uVar1 - 1 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
            puVar3 = (ulong *)(lVar5 + uVar2 * 0x10);
            uVar6 = *(ulong *)(lVar5 + uVar2 * 0x10);
            if (local_10 != uVar6) {
              if (uVar6 != 0xfffffffffffffff8) {
                iVar4 = 1;
                puVar7 = (ulong *)0x0;
                do {
                  uVar2 = (ulong)((int)uVar2 + iVar4 & uVar1 - 1);
                  if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
                    puVar7 = puVar3;
                  }
                  iVar4 = iVar4 + 1;
                  puVar3 = (ulong *)(lVar5 + uVar2 * 0x10);
                  uVar6 = *(ulong *)(lVar5 + uVar2 * 0x10);
                  if (local_10 == uVar6) goto LAB_00e6a128;
                } while (uVar6 != 0xfffffffffffffff8);
                if (puVar7 != (ulong *)0x0) {
                  puVar3 = puVar7;
                }
              }
              iVar4 = (int)param_1[0xf] + 1;
              if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_00e6a134;
              if ((uVar1 - *(int *)((long)param_1 + 0x7c)) - iVar4 <= uVar1 >> 3) goto LAB_00e6a138;
              goto LAB_00e6a160;
            }
          }
LAB_00e6a128:
          *(int *)(puVar3 + 1) = iVar11;
          iVar11 = iVar11 + 1;
        }
        puVar9 = puVar9 + 1;
      } while (puVar8 != puVar9);
      if ((ulong *)param_1[0xb] != puVar10) {
        param_1[0xb] = (long)puVar10;
      }
    }
  }
  return;
}

