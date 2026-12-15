// 功能：功能未能确认；可见对 __popcountdi2 的调用。
// rea decompile_all
// name: FUN_00acac60
// address: 0xacac60
// body: available
// range: 0xacac60-0xacafff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00acac60(long *param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  int *piVar9;
  void *__s;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  uint uVar19;
  ushort *puVar20;
  ushort *puVar21;
  
  plVar8 = (long *)param_1[3];
  puVar16 = (undefined8 *)plVar8[0x1e];
  puVar17 = (undefined8 *)plVar8[0x1f];
  if (puVar16 != puVar17) {
    uVar19 = 0;
    plVar14 = (long *)0x0;
    do {
      plVar18 = (long *)*puVar16;
      piVar9 = (int *)(**(code **)(*plVar8 + 0xe8))(plVar8,plVar18);
      iVar15 = *piVar9;
      while (iVar15 != -1) {
        if (iVar15 == param_2) {
          lVar12 = (**(code **)(*(long *)param_1[3] + 0xc0))((long *)param_1[3],plVar18);
          uVar1 = *(uint *)(lVar12 + 4);
          if ((uVar19 < uVar1) || (plVar14 == (long *)0x0)) goto joined_r0x00acad20;
          break;
        }
        piVar9 = piVar9 + 1;
        iVar15 = *piVar9;
      }
      plVar18 = plVar14;
      uVar1 = uVar19;
joined_r0x00acad20:
      uVar19 = uVar1;
      plVar14 = plVar18;
      if (puVar17 == puVar16 + 1) goto LAB_00acad24;
      puVar16 = puVar16 + 1;
      plVar8 = (long *)param_1[3];
    } while( true );
  }
  plVar14 = (long *)0x0;
LAB_00acad24:
  FUN_00aca92c(param_1,plVar14);
  lVar12 = param_1[2];
  if (3 < *(int *)(*(long *)(lVar12 + 8) + 0x1c8) - 0x30U) {
    lVar13 = *param_1;
    uVar2 = *(ushort *)(*plVar14 + 0x14);
    lVar10 = (ulong)*(ushort *)(*plVar14 + 0x18) * 0x18;
    if ((int)param_1[1] != *(int *)(lVar13 + lVar10)) {
      FUN_00aca92c(param_1,plVar14);
      lVar12 = param_1[2];
    }
    iVar15 = *(int *)(lVar13 + lVar10 + 4);
    iVar7 = (**(code **)(*(long *)param_1[3] + 0xe0))((long *)param_1[3],lVar12,param_2);
    piVar9 = (int *)(**(code **)(*(long *)param_1[3] + 0xc0))((long *)param_1[3],plVar14);
    return iVar7 - ((uint)uVar2 - iVar15) * *piVar9;
  }
  uVar19 = *(int *)(param_1[3] + 0x10) + 0x3fU >> 6;
  __s = malloc((ulong)uVar19 << 3);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    if (uVar19 == 0) goto LAB_00acad70;
LAB_00acafa4:
    memset(__s,0,(ulong)uVar19 << 3);
    puVar20 = *(ushort **)*plVar14;
    puVar21 = puVar20 + *(ushort *)(*plVar14 + 0x14);
    if (puVar20 != puVar21) {
LAB_00acad94:
      do {
        uVar2 = *puVar20;
        if ((1L << (uVar2 & 0x3f) & *(ulong *)(param_1[8] + (ulong)(uVar2 >> 6) * 8)) == 0) {
          plVar8 = (long *)param_1[3];
          if (plVar8 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xacaf80);
            (*pcVar5)();
          }
          uVar1 = *(uint *)(plVar8[1] + (ulong)(uint)uVar2 * 0x18 + 0x10);
          uVar4 = (uint)*(ushort *)(plVar8[7] + (ulong)(uVar1 >> 4) * 2) +
                  (uint)uVar2 * (uVar1 & 0xf);
          piVar9 = (int *)(**(code **)(*plVar8 + 0xc0))(plVar8,plVar14);
          uVar1 = (uVar4 & 0xffff) + *piVar9;
          if (uVar1 != (uVar4 & 0xffff)) {
            uVar3 = (uVar4 & 0xffff) >> 6;
            if (uVar3 == uVar1 >> 6) {
              *(ulong *)((long)__s + (ulong)uVar3 * 8) =
                   *(ulong *)((long)__s + (ulong)uVar3 * 8) |
                   (1L << (uVar1 & 0x3f)) - (1L << (uVar4 & 0x3f));
            }
            else {
              uVar6 = (uVar4 & 0xffff) + 0x3f & 0x1ffc0;
              uVar11 = uVar6 + 0x40;
              *(ulong *)((long)__s + (ulong)uVar3 * 8) =
                   *(ulong *)((long)__s + (ulong)uVar3 * 8) | -1L << (uVar4 & 0x3f);
              if (uVar1 < uVar11) {
                uVar11 = uVar6;
              }
              else {
                while( true ) {
                  *(undefined8 *)((long)__s + (ulong)(uVar11 - 0x40 >> 6) * 8) = 0xffffffffffffffff;
                  if (uVar1 < uVar11 + 0x40) break;
                  uVar11 = uVar11 + 0x40;
                }
              }
              if (uVar11 < uVar1) {
                *(ulong *)((long)__s + (ulong)(uVar11 >> 6) * 8) =
                     *(ulong *)((long)__s + (ulong)(uVar11 >> 6) * 8) | (1L << (uVar1 & 0x3f)) - 1U;
              }
            }
          }
        }
        puVar20 = puVar20 + 1;
      } while (puVar20 != puVar21);
      if (uVar19 == 0) goto LAB_00acaff8;
    }
    lVar12 = 0;
    iVar15 = 0;
    do {
      lVar10 = lVar12 * 8;
      lVar12 = lVar12 + 1;
      iVar7 = __popcountdi2(*(undefined8 *)((long)__s + lVar10));
      iVar15 = iVar15 + iVar7;
    } while ((uint)lVar12 < uVar19);
  }
  else {
    if (uVar19 != 0) goto LAB_00acafa4;
LAB_00acad70:
    puVar20 = *(ushort **)*plVar14;
    puVar21 = puVar20 + *(ushort *)(*plVar14 + 0x14);
    if (puVar20 != puVar21) goto LAB_00acad94;
LAB_00acaff8:
    iVar15 = 0;
  }
  free(__s);
  return iVar15;
}

