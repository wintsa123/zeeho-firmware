// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002d1780
// address: 0x2d1780
// body: available
// range: 0x2d1780-0x2d1b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d1780(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong local_38;
  ulong local_8;
  
  if (*(long *)(param_1 + 0x48) != 0) {
    lVar1 = param_1 + 0x5c8;
    iVar3 = *(int *)(param_1 + 0x38);
    uVar9 = FUN_0053ec00(lVar1,3);
    uVar15 = (ulong)uVar9;
    if (-1 < (int)uVar9) {
      do {
        while( true ) {
          lVar13 = *(long *)(param_1 + 0x48);
          iVar2 = (int)uVar15 + iVar3 * 0x60;
          lVar14 = *(long *)(param_1 + 0x18);
          if (lVar13 != 0) break;
LAB_002d1878:
          uVar9 = FUN_0053ec40(lVar1,uVar15);
          uVar15 = (ulong)uVar9;
          if ((int)uVar9 < 0) {
            return;
          }
        }
        iVar4 = *(int *)(param_1 + 0x38);
        if ((*(int *)(lVar14 + 0x10) != 1) ||
           (lVar10 = *(long *)(lVar14 + uVar15 * 8 + 0x12af0), lVar10 == 0)) {
          uVar9 = *(uint *)(param_1 + 0x3c) >> 1 & 0x1f;
          uVar9 = uVar9 & (&DAT_01095210)[iVar4] & ((uVar9 ^ 2) >> 1 | 0xfffffffe);
          if (uVar9 >> 4 == 0) {
            if (((uVar9 & 1) != 0) && ((uVar9 >> 2 & 1) != 0)) goto LAB_002d18ac;
          }
          else {
            lVar13 = *(long *)(param_1 + 0x50);
            if (((uVar9 & 1) != 0) && ((uVar9 >> 2 & 1) != 0)) {
LAB_002d18ac:
              if ((uVar9 >> 3 & 1) != 0) {
                uVar5 = *(byte *)(param_1 + 0x5a0) - 1;
                uVar9 = uVar5 & 0xff;
                if (*(uint *)(param_1 + 0x5a4) < (uVar5 & 0xff)) {
                  uVar9 = *(uint *)(param_1 + 0x5a4);
                }
                uVar9 = uVar9 * *(byte *)(param_1 + 0x5a1);
                if ((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                    (uint)*(byte *)(param_1 + 0x5a1) <= uVar9) {
LAB_002d1a68:
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0x2d1a74);
                  (*pcVar7)();
                }
                lVar10 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar9 * 8);
                uVar9 = *(uint *)(lVar10 + 0x10);
                local_38 = local_38 & 0xffffffff00000000 | (ulong)uVar9;
                if ((uVar9 < 0x8d) &&
                   ((*(uint *)(&DAT_013b73ac + (ulong)uVar9 * 0x10) >> 0xd & 1) != 0)) {
                  uVar12 = FUN_002f9ac0(local_38,*(undefined8 *)(lVar10 + 0x18));
                  cVar8 = FUN_002f9f20(uVar12,0);
                  if (cVar8 != '\0') goto LAB_002d1840;
                }
              }
              lVar13 = FUN_002cc5a0(lVar14,iVar4,param_1);
            }
LAB_002d1840:
            if (lVar13 == 0) goto LAB_002d1878;
            lVar14 = *(long *)(param_1 + 0x18);
          }
          FUN_00360a40(lVar14 + 0x667d0,iVar2,lVar13);
          FUN_00360b00(lVar14 + 0x667d0,iVar2,param_1 + 0x620);
          goto LAB_002d1878;
        }
        uVar5 = *(uint *)(lVar10 + 0x44);
        uVar9 = (uVar5 & 7) << 2 | (uVar5 & 7) >> 2;
        if ((iVar4 == 2) && ((uVar5 & 7) >> 2 == 0)) {
          lVar11 = FUN_00360b40(lVar10 + 0x60);
          if (((*(byte *)(lVar11 + 2) & 0xf) != 9) || (*(byte *)(lVar11 + 1) >> 4 != 9)) {
            uVar9 = uVar9 | 1;
          }
          FUN_00360b60(lVar10 + 0x60,0);
        }
        uVar9 = uVar9 & (&DAT_01095240)[iVar4];
        if (((uVar9 & 5) == 4) && ((*(uint *)(param_1 + 0x3c) >> 1 & 3) == 1)) {
          if ((uVar9 >> 3 & 1) != 0) {
            uVar6 = *(byte *)(param_1 + 0x5a0) - 1;
            uVar5 = uVar6 & 0xff;
            if (*(uint *)(param_1 + 0x5a4) < (uVar6 & 0xff)) {
              uVar5 = *(uint *)(param_1 + 0x5a4);
            }
            uVar5 = uVar5 * *(byte *)(param_1 + 0x5a1);
            if ((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                (uint)*(byte *)(param_1 + 0x5a1) <= uVar5) goto LAB_002d1a68;
            lVar10 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar5 * 8);
            uVar5 = *(uint *)(lVar10 + 0x10);
            local_8 = local_8 & 0xffffffff00000000 | (ulong)uVar5;
            if ((uVar5 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar5 * 0x10) >> 0xd & 1) != 0)
               ) {
              uVar12 = FUN_002f9ac0(local_8,*(undefined8 *)(lVar10 + 0x18));
              cVar8 = FUN_002f9f20(uVar12,0);
              if ((cVar8 != '\0') && ((uVar9 & 1) == 0)) goto LAB_002d196c;
            }
          }
LAB_002d19b0:
          lVar13 = FUN_002cc5a0(lVar14,iVar4,param_1);
joined_r0x002d1974:
          if (lVar13 == 0) goto LAB_002d1878;
        }
        else {
          if ((uVar9 & 1) != 0) goto LAB_002d19b0;
LAB_002d196c:
          if (uVar9 >> 4 != 0) {
            lVar13 = *(long *)(param_1 + 0x50);
            goto joined_r0x002d1974;
          }
        }
        FUN_00360a40(*(long *)(param_1 + 0x18) + 0x667d0,iVar2,lVar13);
        uVar9 = FUN_0053ec40(lVar1,uVar15);
        uVar15 = (ulong)uVar9;
      } while (-1 < (int)uVar9);
    }
  }
  return;
}

