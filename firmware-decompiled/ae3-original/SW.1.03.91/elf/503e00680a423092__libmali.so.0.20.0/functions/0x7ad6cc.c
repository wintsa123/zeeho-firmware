// 功能：功能未能确认；通过 *plVar4 + 0x138 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007ad6cc
// address: 0x7ad6cc
// body: available
// range: 0x7ad6cc-0x7ad8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_007ad6cc(long param_1,long *param_2,int *param_3)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  ulong *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_20 [8];
  long local_18;
  byte local_8;
  
  *param_3 = 0;
  puVar7 = (ulong *)param_2[4];
  puVar1 = puVar7 + (ulong)*(uint *)(param_2 + 5) * 2;
  if (puVar7 == puVar1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    do {
      if ((*puVar7 >> 1 & 3) == 0) {
        plVar4 = (long *)(*puVar7 & 0xfffffffffffffff8);
        if ((short)plVar4[0x1f] == 0) {
          if (*(short *)(*plVar4 + 0x18) < 0) {
            *param_3 = *param_3 + 1;
          }
        }
        else {
          FUN_007bab68(auStack_20,plVar4,*(undefined8 *)(param_1 + 0x58));
          while (local_18 != 0) {
            pcVar5 = *(code **)(**(long **)(param_1 + 0x50) + 0x138);
            if (pcVar5 == (code *)&LAB_0062afdc) {
              plVar4 = (long *)(*(long **)(param_1 + 0x50))[(long)(int)(uint)local_8 + 0xa9];
            }
            else {
              plVar4 = (long *)(*pcVar5)();
            }
            if (*(uint *)(*(long *)(param_1 + 0x90) + (ulong)*(ushort *)(*plVar4 + 0x18) * 4) <=
                *(uint *)(*(long *)(param_1 + 0x78) + (ulong)*(ushort *)(*plVar4 + 0x18) * 4)) {
              iVar8 = iVar8 + 1;
            }
            FUN_007bacdc(auStack_20);
          }
        }
      }
      puVar7 = puVar7 + 2;
    } while (puVar1 != puVar7);
  }
  lVar10 = *param_2;
  if (((lVar10 != 0) && (*(short *)(lVar10 + 0x18) < 0)) && (*(int *)((long)param_2 + 0xe4) != 0)) {
    uVar12 = ~(int)*(short *)(lVar10 + 0x18);
    lVar9 = 0;
    uVar6 = 0;
    uVar12 = (uint)*(byte *)(*(long *)(*(long *)(param_1 + 0x40) + 8) +
                             (-(ulong)(uVar12 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar12 << 6) +
                            4);
    if (uVar12 != 0) {
      do {
        bVar2 = *(byte *)(*(long *)(lVar10 + 0x28) + lVar9);
        cVar3 = FUN_007c9144(lVar10,uVar6);
        if (cVar3 != '\0') {
          plVar4 = *(long **)(param_1 + 0x50);
          uVar11 = (uint)bVar2;
          if (*(code **)(*plVar4 + 0x138) == (code *)&LAB_0062afdc) {
            plVar4 = (long *)plVar4[(long)(int)uVar11 + 0xa9];
          }
          else {
            plVar4 = (long *)(**(code **)(*plVar4 + 0x138))(plVar4,uVar11);
          }
          iVar8 = iVar8 - (uint)(*(uint *)(*(long *)(param_1 + 0x90) +
                                          (ulong)*(ushort *)(*plVar4 + 0x18) * 4) <=
                                *(uint *)(*(long *)(param_1 + 0x78) +
                                         (ulong)*(ushort *)(*plVar4 + 0x18) * 4));
        }
        uVar6 = uVar6 + 1;
        lVar9 = lVar9 + 0x10;
      } while (uVar6 != uVar12);
    }
  }
  return iVar8;
}

