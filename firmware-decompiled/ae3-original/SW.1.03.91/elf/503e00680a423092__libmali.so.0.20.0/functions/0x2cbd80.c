// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002cbd80
// address: 0x2cbd80
// body: available
// range: 0x2cbd80-0x2cc2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_002cbd80(long param_1,undefined1 *param_2,int *param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  long local_18;
  uint local_10;
  long local_8;
  
  lVar15 = *(long *)(param_1 + 0x20);
  lVar18 = *(long *)(param_1 + 0x18);
  bVar4 = *(byte *)(param_1 + 0x5a1);
  uVar2 = *(uint *)(param_1 + 0x5a4);
  iVar9 = *(int *)(param_1 + 0x38);
  *param_5 = *(uint *)(param_1 + 0x5a8);
  if ((*(uint *)(lVar15 + 0x68) >> 9 & 1) == 0) {
    if (((((*(long *)(lVar15 + 0x78) == 0) || (*(short *)(param_1 + 0x5a2) == 0)) ||
         (*(byte *)(param_1 + 0x5a1) == 0)) ||
        ((*(byte *)(param_1 + 0x5a0) <= uVar2 ||
         (uVar11 = *(byte *)(param_1 + 0x5a1) * uVar2,
         (uint)*(ushort *)(lVar15 + 0x76) * (uint)*(byte *)(lVar15 + 0x74) *
         (uint)*(byte *)(lVar15 + 0x75) <= uVar11)))) ||
       (plVar17 = *(long **)(*(long *)(lVar15 + 0x78) + (ulong)uVar11 * 8), plVar17 == (long *)0x0))
    {
      FUN_002b8d80(lVar18,3,0x4d);
      return '\0';
    }
    if (*plVar17 != 0) {
      FUN_003937c0(*plVar17,param_3);
    }
    bVar6 = iVar9 == 7;
    uVar3 = *(uint *)(plVar17 + 2);
    lVar14 = plVar17[3];
    if (((bVar6) || (iVar9 == 1)) && (1 < bVar4)) {
      uVar1 = *(byte *)(param_1 + 0x5a1) * uVar2 + 1;
      if (uVar1 < (uint)*(ushort *)(lVar15 + 0x76) * (uint)*(byte *)(lVar15 + 0x74) *
                  (uint)*(byte *)(lVar15 + 0x75)) {
        uVar16 = 1;
        plVar17 = *(long **)(*(long *)(lVar15 + 0x78) + (ulong)uVar1 * 8);
        if (plVar17 != (long *)0x0) {
          while ((local_18 = plVar17[3], local_10 = uVar3, local_8 = lVar14,
                 *(uint *)(plVar17 + 2) == uVar3 &&
                 ((uVar3 != 0x8e || (cVar7 = FUN_003971e0(&local_18,&local_8), cVar7 != '\0'))))) {
            if (*plVar17 == 0) {
              if (*param_3 != 0) break;
            }
            else {
              iVar10 = FUN_003936a0();
              if (iVar10 != *param_3) break;
            }
            uVar16 = uVar16 + 1;
            if (bVar4 == uVar16) goto LAB_002cbf3c;
            uVar1 = uVar16 + *(byte *)(param_1 + 0x5a1) * uVar2;
            if (((uint)*(ushort *)(lVar15 + 0x76) * (uint)*(byte *)(lVar15 + 0x74) *
                 (uint)*(byte *)(lVar15 + 0x75) <= uVar1) ||
               (plVar17 = *(long **)(*(long *)(lVar15 + 0x78) + (ulong)uVar1 * 8),
               plVar17 == (long *)0x0)) break;
          }
        }
      }
      FUN_002b8d80(lVar18,3,0x87);
      return '\0';
    }
LAB_002cbf3c:
    if ((uVar3 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar3 * 0x10) >> 8 & 1) != 0)) {
      if (*param_3 == 0) {
        return '\0';
      }
      if (param_3[1] == 0) {
        return '\0';
      }
      if (param_3[2] == 0) {
        return '\0';
      }
      *param_4 = 1;
      if ((iVar9 == 4) || (bVar6)) {
        iVar10 = FUN_002d1f00(param_1,uVar2,uVar2);
        *param_4 = iVar10;
        if (iVar10 == 0) {
          FUN_002b8d80(lVar18,3,0x50);
          return '\0';
        }
      }
      *param_2 = 0;
      if (((*(uint *)(lVar15 + 0x68) >> 7 & 1) != 0) &&
         (iVar10 = FUN_002d1fa0(param_1), iVar10 != 3)) {
        uVar12 = 2;
        if (iVar9 != 0) {
          uVar12 = 0;
        }
        iVar9 = FUN_002d4180(param_1,param_2,uVar12,uVar11);
        if (iVar9 != 0) {
          FUN_002b8dc0(lVar18,iVar9);
          return '\0';
        }
      }
      iVar9 = FUN_003903c0(param_3);
      uVar11 = *param_5;
      if (iVar9 + (uVar2 - 1) < uVar11) {
        iVar9 = FUN_003903c0(param_3);
        uVar11 = iVar9 + (uVar2 - 1);
      }
      *param_5 = uVar11;
      iVar9 = *param_4;
      if (bVar6) {
        iVar9 = iVar9 * 6;
      }
      iVar10 = *(int *)(lVar15 + 0x10);
      cVar7 = FUN_002cdae0(lVar15,uVar11,iVar9 + -1,*(undefined8 *)(lVar18 + 0x28));
      if (cVar7 == '\0') {
        FUN_002b8d80(lVar18,6,1);
        return '\0';
      }
      if (*(int *)(lVar15 + 0x10) == iVar10) {
        return cVar7;
      }
      cVar8 = FUN_002d31a0(param_1);
      if (cVar8 == '\0') {
        FUN_002b8d80(lVar18,6,1);
        return '\0';
      }
      return cVar7;
    }
  }
  else {
    uVar11 = *(byte *)(param_1 + 0x5a1) * uVar2;
    if ((uint)*(ushort *)(lVar15 + 0x76) * (uint)*(byte *)(lVar15 + 0x74) *
        (uint)*(byte *)(lVar15 + 0x75) <= uVar11) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x2cbeb4);
      (*pcVar5)();
    }
    puVar13 = *(undefined8 **)(*(long *)(lVar15 + 0x78) + (ulong)uVar11 * 8);
    uVar11 = *(uint *)(puVar13 + 2);
    if ((uVar11 < 0x8d) && ((*(uint *)(&DAT_013b73ac + (ulong)uVar11 * 0x10) >> 8 & 1) != 0)) {
      FUN_003937c0(*puVar13,param_3);
      if ((iVar9 == 7) || (iVar9 == 4)) {
        iVar9 = FUN_002d1f00(param_1,uVar2,uVar2);
        *param_4 = iVar9;
      }
      else {
        *param_4 = 1;
      }
      iVar9 = FUN_003903c0(param_3);
      uVar11 = *param_5;
      if (iVar9 + (uVar2 - 1) < uVar11) {
        iVar9 = FUN_003903c0(param_3);
        uVar11 = iVar9 + (uVar2 - 1);
      }
      *param_5 = uVar11;
      uVar2 = *(byte *)(param_1 + 0x5a0) - 1;
      if (uVar2 < uVar11) {
        uVar11 = uVar2;
      }
      *param_5 = uVar11;
      return '\x01';
    }
  }
  FUN_002b8d80(lVar18,3,0x83);
  return '\0';
}

