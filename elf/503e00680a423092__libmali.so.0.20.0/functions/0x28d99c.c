// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0028d99c
// address: 0x28d99c
// body: available
// range: 0x28d99c-0x28d99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028d99c(long param_1,long param_2)

{
  char cVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  uint *puVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  long lStack_30;
  undefined8 uStack_8;
  
  *(undefined1 *)(param_2 + 0x40) = 0;
  cVar1 = *(char *)(param_2 + 0x42);
  *(undefined1 *)(param_2 + 0x42) = 0;
  if (*(long *)(param_1 + 0x66810) == 0x100000001) {
    uVar8 = *(uint *)(param_2 + 0x60);
    lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x30) + 0x10) + 0x40);
    if (uVar8 == 0) {
      *(undefined1 *)(param_2 + 0x41) = 1;
      return;
    }
    puVar10 = *(undefined8 **)(param_2 + 0x58);
    if (lVar9 == 0) {
      piVar7 = (int *)(puVar10 + 1);
      do {
        if (*piVar7 == 2) goto LAB_0028dc98;
        piVar7 = piVar7 + 0x14;
      } while (piVar7 != (int *)(puVar10 + (ulong)(uVar8 - 1) * 10 + 0xb));
    }
    else {
      piVar7 = (int *)(puVar10 + 1);
      do {
        if ((*piVar7 == 2) && (((*(uint *)(lVar9 + 0x30) >> 0x11 & 1) == 0 || (piVar7[9] != 0))))
        goto LAB_0028dc98;
        piVar7 = piVar7 + 0x14;
      } while (piVar7 != (int *)(puVar10 + (ulong)(uVar8 - 1) * 10 + 0xb));
    }
    *(undefined1 *)(param_2 + 0x41) = 1;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x60);
    *(undefined1 *)(param_2 + 0x41) = 0;
    if (uVar8 == 0) {
      return;
    }
    puVar10 = *(undefined8 **)(param_2 + 0x58);
  }
LAB_0028d9ec:
  if (*(int *)(puVar10 + 1) == 2) {
    puVar11 = puVar10;
  }
  else {
    puVar2 = puVar10;
    do {
      puVar11 = puVar2 + 10;
      if (puVar11 == puVar10 + (ulong)(uVar8 - 1) * 10 + 10) goto LAB_0028da34;
      piVar7 = (int *)(puVar2 + 0xb);
      puVar2 = puVar11;
    } while (*piVar7 != 2);
  }
  if ((((*(long *)(param_1 + 0x66810) != 0x100000001) ||
       (lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x30) + 0x10) + 0x40), lVar9 == 0)) ||
      ((*(uint *)(lVar9 + 0x30) >> 0x18 & 1) == 0)) ||
     ((*(int *)((long)puVar11 + 0x2c) == 0 || (*(char *)(param_1 + 0x18a) != '\0')))) {
    *(undefined1 *)(param_2 + 0x42) = 0;
    goto LAB_0028da34;
  }
  cVar4 = FUN_002ae6a0(param_1,0x809e);
  if (cVar4 == '\0') {
    lVar9 = FUN_002cef60(param_1,*(undefined4 *)(puVar11 + 1),*(undefined2 *)*puVar11);
    if ((uint)*(ushort *)(lVar9 + 0x5a2) * (uint)*(byte *)(lVar9 + 0x5a0) *
        (uint)*(byte *)(lVar9 + 0x5a1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x28de00);
      (*pcVar3)();
    }
    uStack_8 = FUN_00393820(*(undefined8 *)**(undefined8 **)(lVar9 + 0x5b0));
    iVar6 = FUN_00394720(&uStack_8);
    if ((((iVar6 == 4) || (lVar9 = *(long *)(param_1 + 0xcc8), *(int *)(lVar9 + 0x10) == 0)) ||
        (*(int *)(lVar9 + 0x25c) != 4)) ||
       ((((iVar6 = *(int *)(lVar9 + 0x40), iVar6 != 2 && (iVar6 != 0x5d)) && (iVar6 != 0x8c)) &&
        (2 < iVar6 - 4U)))) goto LAB_0028dcec;
    uVar8 = *(uint *)(param_2 + 0x60);
    uVar5 = 1;
  }
  else {
LAB_0028dcec:
    uVar8 = *(uint *)(param_2 + 0x60);
    uVar5 = 0;
  }
  *(undefined1 *)(param_2 + 0x42) = uVar5;
  if (uVar8 == 0) {
    return;
  }
  puVar10 = *(undefined8 **)(param_2 + 0x58);
LAB_0028da34:
  uVar14 = 0;
  do {
    if (*(int *)(puVar10 + (ulong)uVar14 * 10 + 1) == 2) {
      iVar6 = *(int *)((long)puVar10 + (ulong)uVar14 * 0x50 + 0x2c);
      if ((iVar6 == *(int *)(puVar10 + (ulong)uVar14 * 10 + 6)) &&
         (*(char *)(param_2 + 0x42) == cVar1)) {
        *(int *)(puVar10 + (ulong)uVar14 * 10 + 6) = iVar6;
        uVar8 = *(uint *)(param_2 + 0x60);
      }
      else {
        puVar13 = (uint *)((long)puVar10 + (ulong)uVar14 * 0x50 + 0x14);
        iVar16 = 0;
        do {
          uVar8 = *puVar13;
          if (-1 < (int)uVar8) {
            if ((iVar16 == 5) && (*(char *)(param_2 + 0x41) != '\0')) break;
            lVar9 = 0;
            lVar12 = *(long *)(param_2 + 0x30);
            cVar4 = *(char *)(param_2 + 0x42);
            lVar15 = *(long *)(*(long *)(lVar12 + 0x10) + 1000);
            if (uVar8 < *(uint *)(lVar15 + 0x28)) {
              lVar9 = *(long *)(lVar15 + 0x30) + (ulong)uVar8 * 0x48;
            }
            lStack_30 = 0;
            FUN_002ceb80(iVar6,0,cVar4,&uStack_8);
            FUN_0037bb40(lVar12,lVar9,0,8,&uStack_8);
            if (uVar8 + 1 < *(uint *)(lVar15 + 0x28)) {
              lStack_30 = *(long *)(lVar15 + 0x30) + (ulong)(uVar8 + 1) * 0x48;
            }
            FUN_002ceb80(iVar6,1,cVar4,&uStack_8);
            FUN_0037bb40(lVar12,lStack_30,0,8,&uStack_8);
            if (cVar4 == '\0') {
              lVar9 = 0;
              if (uVar8 + 2 < *(uint *)(lVar15 + 0x28)) {
                lVar9 = *(long *)(lVar15 + 0x30) + (ulong)(uVar8 + 2) * 0x48;
              }
              FUN_002ceb80(iVar6,2,0,&uStack_8);
              FUN_0037bb40(lVar12,lVar9,0,8,&uStack_8);
            }
            iVar6 = *(int *)((long)puVar10 + (ulong)uVar14 * 0x50 + 0x2c);
          }
          iVar16 = iVar16 + 1;
          puVar13 = puVar13 + 1;
        } while (iVar16 != 6);
        *(int *)(puVar10 + (ulong)uVar14 * 10 + 6) = iVar6;
        uVar8 = *(uint *)(param_2 + 0x60);
      }
      if (uVar8 <= uVar14 + 1) {
        return;
      }
    }
    else if (uVar8 <= uVar14 + 1) {
      return;
    }
    uVar14 = uVar14 + 1;
    puVar10 = *(undefined8 **)(param_2 + 0x58);
  } while( true );
LAB_0028dc98:
  *(undefined1 *)(param_2 + 0x41) = 0;
  goto LAB_0028d9ec;
}

