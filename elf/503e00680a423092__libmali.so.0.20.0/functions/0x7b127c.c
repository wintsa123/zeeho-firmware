// 功能：功能未能确认；函数体调用了 FUN_007bab68、FUN_00b257ec。
// rea decompile_all
// name: FUN_007b127c
// address: 0x7b127c
// body: available
// range: 0x7b127c-0x7b14ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007b127c(long param_1,long param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  long *plVar13;
  undefined1 auStack_60 [8];
  long local_58;
  int local_50;
  byte local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    puVar12 = *(ulong **)(param_2 + 0x20);
    puVar1 = puVar12 + (ulong)*(uint *)(param_2 + 0x28) * 2;
    if (puVar12 != puVar1) {
      do {
        if ((((*puVar12 >> 1 & 3) == 0) &&
            (uVar8 = *puVar12 & 0xfffffffffffffff8, *(short *)(uVar8 + 0xf8) != 0)) &&
           (FUN_007bab68(auStack_60,uVar8,*(undefined8 *)(param_1 + 0x58)), local_58 != 0)) {
          plVar13 = *(long **)(param_1 + 0x50);
          lVar6 = *(long *)(param_1 + 0x40);
          lVar10 = *(long *)(param_1 + 0x48);
          lVar11 = *(long *)(param_1 + 0x38);
          if (local_48 != 0x7a) goto LAB_007b13b4;
LAB_007b1324:
          if ((int)*(short *)(local_58 + 0x18) == 0x30) {
            uVar3 = *(ushort *)
                     (*(long *)(*(ulong *)(*(long *)(*(long *)(lVar11 + 0x28) + 0x18) +
                                          ((ulong)*(uint *)(*(long *)(*(long *)(local_58 + 0x20) +
                                                                     0x28) + 0x4c) & 0x7fffffff) *
                                          0x10) & 0xfffffffffffffff8) + 0x18);
          }
          else {
            uVar5 = ~(int)*(short *)(local_58 + 0x18);
            if (uVar5 != 0xe) {
              puVar2 = (undefined8 *)(*(long *)(lVar6 + 8) + (ulong)uVar5 * 0x40);
              local_40 = *puVar2;
              uStack_38 = puVar2[1];
              local_30 = puVar2[2];
              uStack_28 = puVar2[3];
              local_20 = puVar2[4];
              uStack_18 = puVar2[5];
              local_10 = puVar2[6];
              uStack_8 = puVar2[7];
              plVar13 = (long *)FUN_00b257ec(lVar6,&local_40,local_50 + -1);
              uVar5 = 1;
              uVar8 = (ulong)*(ushort *)(*plVar13 + 0x18);
              goto LAB_007b136c;
            }
            lVar6 = *(long *)(**(long **)(local_58 + 0x20) + 0x50);
            if (*(uint *)(lVar6 + 0x20) < 0x41) {
              uVar8 = *(ulong *)(lVar6 + 0x18);
            }
            else {
              uVar8 = **(ulong **)(lVar6 + 0x18);
            }
            uVar3 = *(ushort *)
                     (**(long **)(*(long *)(lVar10 + 0xf0) + (uVar8 & 0xffffffff) * 8) + 0x18);
          }
          uVar8 = (ulong)uVar3;
          uVar5 = 1;
LAB_007b136c:
          do {
            if (*(uint *)(*(long *)(param_1 + 0x90) + uVar8 * 4) <=
                uVar5 + *(int *)(*(long *)(param_1 + 0x78) + uVar8 * 4)) {
              return 1;
            }
            while( true ) {
              FUN_007bacdc(auStack_60);
              if (local_58 == 0) goto LAB_007b12d0;
              plVar13 = *(long **)(param_1 + 0x50);
              lVar6 = *(long *)(param_1 + 0x40);
              lVar10 = *(long *)(param_1 + 0x48);
              lVar11 = *(long *)(param_1 + 0x38);
              if (local_48 == 0x7a) goto LAB_007b1324;
LAB_007b13b4:
              bVar4 = local_48;
              pcVar9 = *(code **)(*plVar13 + 0x138);
              uVar5 = (uint)local_48;
              if (pcVar9 == (code *)&LAB_0062afdc) {
                pcVar9 = *(code **)(*plVar13 + 0x140);
                uVar3 = *(ushort *)(*(long *)plVar13[(long)(int)uVar5 + 0xa9] + 0x18);
              }
              else {
                plVar7 = (long *)(*pcVar9)(plVar13,local_48);
                uVar3 = *(ushort *)(*plVar7 + 0x18);
                pcVar9 = *(code **)(*plVar13 + 0x140);
              }
              uVar8 = (ulong)uVar3;
              if (pcVar9 != (code *)&LAB_0062afe8) break;
              if (*(uint *)(*(long *)(param_1 + 0x90) + uVar8 * 4) <=
                  (uint)*(byte *)((long)plVar13 + (long)(int)uVar5 + 0x928) +
                  *(int *)(*(long *)(param_1 + 0x78) + uVar8 * 4)) {
                return 1;
              }
            }
            uVar5 = (*pcVar9)(plVar13,bVar4);
            uVar5 = uVar5 & 0xff;
          } while( true );
        }
LAB_007b12d0:
        puVar12 = puVar12 + 2;
      } while (puVar1 != puVar12);
    }
  }
  return 0;
}

