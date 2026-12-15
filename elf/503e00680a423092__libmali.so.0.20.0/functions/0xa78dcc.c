// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a78dcc
// address: 0xa78dcc
// body: available
// range: 0xa78dcc-0xa790d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a78dcc(long param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  ushort *__s;
  long lVar12;
  long *plVar13;
  code *pcVar14;
  uint *puVar15;
  int iVar16;
  ulong uVar17;
  char *__s_00;
  undefined1 auVar18 [16];
  
  if (((((char)*param_2 == '\0') || ((*param_2 >> 8 & 0xfff) == 0)) || (*(long *)(param_2 + 2) == 0)
      ) || ((lVar12 = *(long *)(*(long *)(param_2 + 2) + 0x20), lVar12 == 0 ||
            (lVar12 = *(long *)(lVar12 + 0x38), lVar12 == 0)))) {
    return param_1;
  }
  plVar13 = *(long **)(lVar12 + 0x10);
  pcVar14 = *(code **)(*plVar13 + 0x28);
  if (pcVar14 == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1000,0xa78e30);
    (*pcVar14)();
  }
  plVar13 = (long *)(*pcVar14)(plVar13);
  uVar10 = 0;
  if ((char)*param_2 != '\0') {
    uVar10 = *param_2 >> 8 & 0xfff;
  }
  if (*(code **)(*plVar13 + 0x3b0) == (code *)&LAB_006617f0) {
    bVar3 = true;
    bVar5 = false;
    bVar4 = false;
    uVar17 = 0;
    iVar6 = 0;
  }
  else {
    uVar8 = (**(code **)(*plVar13 + 0x3b0))(plVar13,uVar10);
    iVar6 = (int)uVar8;
    bVar4 = iVar6 != 0;
    uVar17 = uVar8 >> 0x20;
    bVar5 = (int)(uVar8 >> 0x20) != 0;
    bVar3 = !bVar5;
  }
  iVar16 = (int)uVar17;
  puVar11 = *(undefined8 **)(param_1 + 0x18);
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)puVar11) < 0xd) {
    FUN_0101f278(param_1,&USHORT_01295f08,0xd);
  }
  else {
    *puVar11 = 0x662d746567726174;
    *(undefined8 *)((long)puVar11 + 5) = 0x287367616c662d74;
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 0xd;
  }
  if (bVar4 < bVar3) {
    __s = &USHORT_01295f18;
    goto code_r0x005debd0;
  }
  if (bVar4) {
    if (*(code **)(*plVar13 + 0x3b8) != (code *)&LAB_006617f8) {
      auVar18 = (**(code **)(*plVar13 + 0x3b8))(plVar13);
      piVar9 = auVar18._0_8_;
      piVar2 = piVar9 + auVar18._8_8_ * 4;
      for (; piVar2 != piVar9; piVar9 = piVar9 + 4) {
        if (*piVar9 == iVar6) {
          if (*(long *)(piVar9 + 2) != 0) {
            FUN_005debd0(param_1);
            goto LAB_00a78edc;
          }
          break;
        }
      }
    }
    FUN_005debd0(param_1,&USHORT_01295f28);
  }
LAB_00a78edc:
  if (bVar5) {
    if (*(code **)(*plVar13 + 0x3c0) == (code *)&LAB_00661804) {
LAB_00a78ef8:
      if (iVar16 == 0) goto LAB_00a78f10;
    }
    else {
      auVar18 = (**(code **)(*plVar13 + 0x3c0))(plVar13);
      puVar15 = auVar18._0_8_;
      puVar1 = puVar15 + auVar18._8_8_ * 4;
      if (puVar15 != puVar1) {
        do {
          if (*puVar15 == (*puVar15 & (uint)uVar17)) {
            if (bVar4) {
              FUN_005debd0(param_1,&DAT_011cf468);
            }
            __s_00 = *(char **)(puVar15 + 2);
            if (__s_00 != (char *)0x0) {
              sVar7 = strlen(__s_00);
              if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < sVar7) {
                FUN_0101f278(param_1,__s_00,sVar7);
              }
              else if (sVar7 != 0) {
                memcpy(*(void **)(param_1 + 0x18),__s_00,sVar7);
                *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + sVar7;
              }
            }
            bVar4 = true;
            uVar17 = (ulong)((uint)uVar17 & (*puVar15 ^ 0xffffffff));
          }
          iVar16 = (int)uVar17;
          puVar15 = puVar15 + 4;
        } while (puVar1 != puVar15);
        goto LAB_00a78ef8;
      }
    }
    if (bVar4) {
      FUN_005debd0(param_1,&DAT_011cf468);
    }
    FUN_005debd0(param_1,&USHORT_01295f40);
  }
LAB_00a78f10:
  __s = (ushort *)0x12b7838;
code_r0x005debd0:
  if (__s != (ushort *)0x0) {
    sVar7 = strlen((char *)__s);
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < sVar7) {
      lVar12 = FUN_0101f278(param_1,__s,sVar7);
      return lVar12;
    }
    if (sVar7 != 0) {
      memcpy(*(void **)(param_1 + 0x18),__s,sVar7);
      *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + sVar7;
      return param_1;
    }
  }
  return param_1;
}

