// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0xdc 处的操作。
// rea decompile_all
// name: FUN_007afeb4
// address: 0x7afeb4
// body: available
// range: 0x7afeb4-0x7b02f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007afeb4(long param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  byte bVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  uint local_8;
  uint local_4;
  
  plVar17 = *(long **)(param_1 + 0x10);
  plVar15 = *(long **)(param_1 + 0x18);
  if (plVar17 == plVar15) {
    lVar13 = 0;
  }
  else {
    plVar11 = plVar17 + 1;
    if (plVar15 != plVar11) {
      do {
        plVar14 = (long *)*plVar17;
        plVar16 = (long *)*plVar11;
        bVar6 = *(byte *)((long)plVar14 + 0xfd) >> 4 & 1;
        bVar12 = *(byte *)((long)plVar16 + 0xfd) >> 4 & 1;
        if (bVar6 == bVar12) {
          if (((*(byte *)((long)plVar14 + 0xfc) >> 1 & 1) != 0) ||
             ((*(byte *)((long)plVar16 + 0xfc) >> 1 & 1) != 0)) {
LAB_007b00b0:
            cVar7 = FUN_007af938(plVar14,plVar16,*(undefined8 *)(param_1 + 0xa8));
            goto LAB_007aff00;
          }
          local_8 = 0;
          local_4 = 0;
          if ((DAT_013e61a8 != 0) && (DAT_013e59b8 != '\0')) {
LAB_007aff64:
            if (DAT_013e5d58 == '\0') {
              if ((*(byte *)((long)plVar14 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar14);
              }
              cVar7 = '\x01';
              if (*(int *)((long)plVar14 + 0x10c) <= *(int *)(*(long *)(param_1 + 0xa8) + 8)) {
                cVar7 = FUN_007ad21c(plVar14);
              }
              if ((*(byte *)((long)plVar16 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar16);
              }
              cVar8 = '\x01';
              if (*(int *)((long)plVar16 + 0x10c) <= *(int *)(*(long *)(param_1 + 0xa8) + 8)) {
                cVar8 = FUN_007ad21c(plVar16);
              }
              if (cVar7 == cVar8) goto LAB_007affe8;
LAB_007affbc:
              if ((*(byte *)((long)plVar14 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar14);
              }
              uVar1 = *(uint *)((long)plVar14 + 0x10c);
              if ((*(byte *)((long)plVar16 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar16);
              }
              cVar7 = *(uint *)((long)plVar16 + 0x10c) < uVar1;
              goto LAB_007aff00;
            }
LAB_007affe8:
            if (DAT_013e5c40 == '\0') {
              if ((*(byte *)((long)plVar14 + 0x104) & 1) == 0) {
                FUN_00ae18d8(plVar14);
              }
              lVar13 = plVar14[0x21];
              if ((*(byte *)((long)plVar16 + 0x104) & 1) == 0) {
                FUN_00ae18d8(plVar16);
              }
              uVar1 = (int)lVar13 - (int)plVar16[0x21];
              if (DAT_013e5ec8 < (int)((uVar1 ^ (int)uVar1 >> 0x3f) - ((int)uVar1 >> 0x1f))) {
                if ((*(byte *)((long)plVar14 + 0x104) & 1) == 0) {
                  FUN_00ae18d8(plVar14);
                }
                uVar1 = *(uint *)(plVar14 + 0x21);
                if ((*(byte *)((long)plVar16 + 0x104) & 1) == 0) {
                  FUN_00ae18d8(plVar16);
                }
                cVar7 = uVar1 < *(uint *)(plVar16 + 0x21);
                goto LAB_007aff00;
              }
            }
            if (DAT_013e5b88 == '\0') {
              if ((*(byte *)((long)plVar14 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar14);
              }
              iVar9 = *(int *)((long)plVar14 + 0x10c);
              if ((*(byte *)((long)plVar16 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar16);
              }
              if (iVar9 != *(int *)((long)plVar16 + 0x10c)) {
                if ((*(byte *)((long)plVar14 + 0x104) >> 1 & 1) == 0) {
                  FUN_00ae1a9c(plVar14);
                }
                iVar9 = *(int *)((long)plVar14 + 0x10c);
                if ((*(byte *)((long)plVar16 + 0x104) >> 1 & 1) == 0) {
                  FUN_00ae1a9c(plVar16);
                }
                uVar1 = iVar9 - *(int *)((long)plVar16 + 0x10c);
                uVar3 = (int)uVar1 >> 0x1f;
                if (DAT_013e5ec8 < (int)((uVar1 ^ uVar3) - uVar3)) goto LAB_007affbc;
              }
            }
            goto LAB_007b00b0;
          }
          iVar9 = FUN_007ad6cc(*(undefined8 *)(param_1 + 0xa8),plVar14,&local_8);
          iVar10 = FUN_007ad6cc(*(undefined8 *)(param_1 + 0xa8),plVar16,&local_4);
          if (DAT_013e61a8 < (iVar9 != iVar10)) {
            cVar7 = iVar10 < iVar9;
            goto LAB_007aff00;
          }
          if ((DAT_013e61a8 != 0) || (0 >= iVar10 && 0 >= iVar9)) {
LAB_007b01b4:
            if ((DAT_013e59b8 == '\0') && (cVar7 = local_8 < local_4, local_8 != local_4))
            goto LAB_007aff00;
            goto LAB_007aff64;
          }
          if (*plVar14 == 0) {
LAB_007b0164:
            bVar4 = false;
            if ((int)plVar14[0x1c] == 0) {
              bVar4 = *(int *)((long)plVar14 + 0xe4) != 0;
            }
          }
          else {
            uVar2 = *(ushort *)(*plVar14 + 0x18);
            bVar5 = (uVar2 & 0xfff7) == 2;
            bVar4 = bVar5 || uVar2 == 0x2f;
            if (!bVar5 && uVar2 != 0x2f) {
              if (1 < (ushort)(uVar2 - 7)) goto LAB_007b0164;
              bVar4 = 0 < iVar10 || 0 < iVar9;
            }
          }
          if (((*plVar16 == 0) ||
              (((uVar2 = *(ushort *)(*plVar16 + 0x18), (uVar2 & 0xfff7) != 2 && (uVar2 != 0x2f)) &&
               (1 < (ushort)(uVar2 - 7))))) &&
             (((int)plVar16[0x1c] != 0 || (*(int *)((long)plVar16 + 0xe4) == 0)))) {
            if (!bVar4) goto LAB_007b01b4;
          }
          else {
            if (bVar4) goto LAB_007b01b4;
            plVar17 = plVar11;
          }
        }
        else {
          cVar7 = bVar6 < bVar12;
LAB_007aff00:
          if (cVar7 != '\0') {
            plVar17 = plVar11;
          }
        }
        plVar11 = plVar11 + 1;
      } while (plVar15 != plVar11);
      plVar15 = *(long **)(param_1 + 0x18);
    }
    plVar11 = plVar15 + -1;
    lVar13 = *plVar17;
    if (plVar11 != plVar17) {
      *plVar17 = plVar15[-1];
      plVar15[-1] = lVar13;
      plVar11 = (long *)(*(long *)(param_1 + 0x18) + -8);
    }
    *(long **)(param_1 + 0x18) = plVar11;
    *(undefined4 *)(lVar13 + 0xdc) = 0;
  }
  return lVar13;
}

