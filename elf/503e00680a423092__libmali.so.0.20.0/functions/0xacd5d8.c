// 功能：功能未能确认；可见将 0 写入 uVar11 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00acd5d8
// address: 0xacd5d8
// body: available
// range: 0xacd5d8-0xacd867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acd5d8(long *param_1,long param_2,uint *param_3)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 local_90;
  undefined1 auStack_70 [8];
  long local_68;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  iVar3 = *(int *)(*param_1 + 0x48);
  if (iVar3 != 0) {
    lVar14 = 0;
    lVar13 = 0;
    bVar6 = false;
    do {
      piVar1 = (int *)(param_1[0xe] + lVar13);
      iVar5 = *(int *)(param_1[0xe] + lVar13);
      if ((iVar5 == 1) ||
         (((iVar5 == 0 && ((char)piVar1[8] != '\0')) && (*(char *)((long)piVar1 + 0x21) != '\0'))))
      {
        local_90 = 0;
        uVar15 = *(ulong *)(*(long *)(*(long *)(*param_1 + 0x40) + lVar14) + 8);
        if (*(char *)((long)piVar1 + 0x23) != '\0') {
          local_90 = *(undefined8 *)(*(long *)(piVar1 + 6) + 8);
        }
        plVar16 = *(long **)(param_2 + 0x68);
        if (plVar16 != (long *)0x0) {
          uVar12 = uVar15 & 0xfffffffffffffff8;
          do {
            while( true ) {
              puVar8 = (ulong *)FUN_009f8ac0(plVar16,uVar12);
              puVar2 = (ulong *)(*plVar16 + (ulong)*(uint *)(plVar16 + 1) * 0x18);
              if (puVar8 != puVar2) break;
LAB_00acd6d8:
              plVar16 = (long *)plVar16[0xd];
              if (plVar16 == (long *)0x0) goto LAB_00acd768;
            }
            uVar4 = *(uint *)(uVar12 + 0x18);
            uVar10 = *(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18);
            puVar7 = puVar8;
            if ((uVar10 | (uint)(*puVar8 >> 1) & 3) <= uVar4) {
              uVar9 = puVar8[2];
              if (uVar12 == (puVar8[1] & 0xfffffffffffffff8)) {
                puVar7 = puVar8 + 3;
                if (puVar2 != puVar7) {
                  uVar10 = *(uint *)((puVar8[3] & 0xfffffffffffffff8) + 0x18);
                  goto LAB_00acd6b4;
                }
LAB_00acd808:
                if (uVar9 == 0) goto LAB_00acd6d8;
              }
              else {
LAB_00acd6b4:
                if (*(ulong *)(uVar9 + 8) == uVar12) goto LAB_00acd724;
                if (uVar10 <= uVar4) goto LAB_00acd730;
              }
LAB_00acd6c8:
              *param_3 = *param_3 | *(uint *)(plVar16 + 0xe);
              goto LAB_00acd6d8;
            }
LAB_00acd724:
            uVar9 = 0;
            if (uVar4 < uVar10) goto LAB_00acd6d8;
LAB_00acd730:
            uVar11 = puVar7[2];
            if (uVar11 == 0) goto LAB_00acd808;
            if ((uVar9 == 0) ||
               (((*(char *)((long)piVar1 + 0x23) != '\0' && (*piVar1 == 1)) &&
                (*(ulong *)(uVar11 + 8) == uVar15)))) {
              local_44 = 8;
              local_48 = 0;
              local_50 = auStack_40;
              FUN_00a0a380(param_1[5],plVar16,uVar15,&local_50);
              *(undefined8 *)(uVar11 + 8) = 0;
              if ((*(char *)((long)piVar1 + 0x23) != '\0') &&
                 (FUN_00acd3b4(auStack_70,plVar16,local_90), local_68 != 0)) {
                FUN_00a02f74(param_1[5],plVar16,local_50,local_48,0,0);
              }
              if (local_50 != auStack_40) {
                free(local_50);
              }
              bVar6 = true;
              goto LAB_00acd6d8;
            }
            if ((puVar7[1] >> 1 & 3) == 3) goto LAB_00acd6c8;
            plVar16 = (long *)plVar16[0xd];
          } while (plVar16 != (long *)0x0);
        }
      }
LAB_00acd768:
      lVar13 = lVar13 + 0x28;
      lVar14 = lVar14 + 8;
    } while (lVar13 != (ulong)(iVar3 - 1) * 0x28 + 0x28);
    if (bVar6) {
      FUN_009fb678(param_2);
    }
  }
  return;
}

