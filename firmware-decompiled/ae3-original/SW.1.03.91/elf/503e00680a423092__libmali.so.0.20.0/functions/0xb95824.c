// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b95824
// address: 0xb95824
// body: available
// range: 0xb95824-0xb95bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b95824(long param_1,long param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  undefined8 *puVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ushort *puVar14;
  long *plVar15;
  ulong uVar16;
  uint7 uStack_7;
  
  uVar16 = (ulong)(param_4 & 0x7fffffff);
  uVar11 = *(uint *)(param_1 + 0x138);
  bVar3 = *(byte *)(*(long *)(param_1 + 0x200) + uVar16);
  uVar13 = (ulong)bVar3;
  if (bVar3 < uVar11) {
    do {
      plVar15 = (long *)(*(long *)(param_1 + 0x130) + uVar13 * 0x18);
      if ((param_4 & 0x7fffffff) == (*(uint *)(plVar15 + 1) & 0x7fffffff)) {
        if (plVar15 != (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar11 * 0x18))
        goto LAB_00b958c4;
        break;
      }
      uVar12 = (int)uVar13 + 0x100;
      uVar13 = (ulong)uVar12;
    } while (uVar12 < uVar11);
  }
  *(char *)(*(long *)(param_1 + 0x200) + uVar16) = (char)uVar11;
  uVar11 = *(uint *)(param_1 + 0x138);
  if (*(uint *)(param_1 + 0x13c) <= uVar11) {
    FUN_00ffe354(param_1 + 0x130,param_1 + 0x140,0,0x18);
    uVar11 = *(uint *)(param_1 + 0x138);
  }
  puVar2 = (undefined8 *)(*(long *)(param_1 + 0x130) + (ulong)uVar11 * 0x18);
  *puVar2 = 0;
  puVar2[1] = (ulong)param_4;
  puVar2[2] = (ulong)uStack_7 << 8;
  uVar11 = *(int *)(param_1 + 0x138) + 1;
  *(uint *)(param_1 + 0x138) = uVar11;
  plVar15 = (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar11 * 0x18 + -0x18);
LAB_00b958c4:
  uVar4 = *(ushort *)((long)plVar15 + 0xc);
  uVar13 = (ulong)uVar4;
  if (uVar4 == 0) {
    if ((param_5 < 1) &&
       (cVar8 = FUN_00a81010(*(undefined8 *)(param_1 + 0x78),param_4), cVar8 != '\0')) {
      if ((int)param_4 < 0) {
        lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) + uVar16 * 0x10 + 8);
      }
      else {
        lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x78) + 0xf8) + (ulong)param_4 * 8);
      }
      if ((lVar10 != 0) && ((*(byte *)(lVar10 + 3) & 0x81) != 0)) {
        lVar10 = *(long *)(lVar10 + 0x18);
        if (lVar10 == 0) {
          lVar10 = 0;
        }
        else {
          do {
            if ((*(byte *)(lVar10 + 3) & 0x81) == 0) break;
            lVar10 = *(long *)(lVar10 + 0x18);
          } while (lVar10 != 0);
        }
      }
      sVar5 = **(short **)(*(long *)(lVar10 + 8) + 0x18);
      if ((sVar5 == 0xf) || (sVar5 == 10)) {
        param_5 = *(int *)(*(long *)(*(long *)(lVar10 + 8) + 0x28) + 4);
      }
    }
    FUN_00b9506c(param_1,param_2,plVar15,param_5);
    uVar13 = (ulong)*(ushort *)((long)plVar15 + 0xc);
  }
  else {
    lVar10 = *plVar15;
    if (lVar10 != 0) {
      if (param_2 == lVar10) {
        pcVar1 = (char *)(*(long *)(param_2 + 0x28) + (ulong)*(ushort *)((long)plVar15 + 0xe) * 0x20
                         );
        bVar3 = pcVar1[3];
      }
      else {
        pcVar1 = (char *)(*(long *)(lVar10 + 0x28) + (ulong)*(ushort *)((long)plVar15 + 0xe) * 0x20)
        ;
        bVar3 = pcVar1[3];
      }
      if (((bVar3 & 1) == 0) &&
         (((*pcVar1 != '\0' || ((pcVar1[2] & 0xf0U) == 0)) && (*(uint *)(pcVar1 + 4) == (uint)uVar4)
          ))) {
        pcVar1[3] = pcVar1[3] | 4;
        uVar13 = (ulong)*(ushort *)((long)plVar15 + 0xc);
      }
    }
  }
  *plVar15 = param_2;
  *(undefined2 *)((long)plVar15 + 0xe) = param_3;
  *(undefined1 *)(plVar15 + 2) = 1;
  lVar10 = *(long *)(param_1 + 0x80);
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0xb95a08);
    (*pcVar7)();
  }
  uVar11 = *(uint *)(*(long *)(lVar10 + 8) + uVar13 * 0x18 + 0x10);
  lVar6 = (ulong)(uVar11 >> 4) * 2;
  puVar14 = (ushort *)(*(long *)(lVar10 + 0x38) + lVar6 + 2);
  uVar11 = (uint)*(ushort *)(*(long *)(lVar10 + 0x38) + lVar6) + (int)uVar13 * (uVar11 & 0xf);
  if (puVar14 != (ushort *)0x0) {
    uVar12 = *(uint *)(param_1 + 0x3a8);
    do {
      uVar4 = (ushort)uVar11;
      bVar3 = *(byte *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar4);
      uVar9 = (uint)bVar3;
      if (bVar3 < uVar12) {
        lVar10 = *(long *)(param_1 + 0x3a0);
        do {
          if ((uVar11 & 0xffff) == (uint)*(ushort *)(lVar10 + (ulong)uVar9 * 2)) {
            if (lVar10 + (ulong)uVar9 * 2 != lVar10 + (ulong)uVar12 * 2) goto LAB_00b959a0;
            break;
          }
          uVar9 = uVar9 + 0x100;
        } while (uVar9 < uVar12);
      }
      *(char *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar4) = (char)uVar12;
      uVar12 = *(uint *)(param_1 + 0x3a8);
      if (*(uint *)(param_1 + 0x3ac) <= uVar12) {
        FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
        uVar12 = *(uint *)(param_1 + 0x3a8);
      }
      *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar12 * 2) = uVar4;
      uVar12 = *(int *)(param_1 + 0x3a8) + 1;
      *(uint *)(param_1 + 0x3a8) = uVar12;
LAB_00b959a0:
      uVar11 = (uint)*puVar14 + (uVar11 & 0xffff);
    } while ((*puVar14 != 0) && (puVar14 = puVar14 + 1, puVar14 != (ushort *)0x0));
    uVar13 = (ulong)*(ushort *)((long)plVar15 + 0xc);
  }
  return uVar13;
}

