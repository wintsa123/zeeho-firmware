// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00794af8
// address: 0x794af8
// body: available
// range: 0x794af8-0x794cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00794af8(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  size_t __n;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  
  plVar1 = param_1;
  if (param_1 != param_2) {
    while (plVar1 = plVar1 + 1, param_2 != plVar1) {
      lVar12 = *plVar1;
      lVar5 = *param_1;
      lVar3 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      if (*(uint *)(lVar3 + 0x20) < 0x41) {
        uVar2 = (uint)*(undefined8 *)(lVar3 + 0x18);
        lVar5 = *(long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (0x40 < *(uint *)(lVar5 + 0x20)) goto LAB_00794ccc;
LAB_00794b78:
        uVar9 = (uint)*(undefined8 *)(lVar5 + 0x18);
      }
      else {
        uVar2 = (uint)**(undefined8 **)(lVar3 + 0x18);
        lVar5 = *(long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (*(uint *)(lVar5 + 0x20) < 0x41) goto LAB_00794b78;
LAB_00794ccc:
        uVar9 = (uint)**(undefined8 **)(lVar5 + 0x18);
      }
      puVar10 = (undefined8 *)(lVar3 + 0x18);
      if (uVar2 == 0) {
        if (uVar9 != 0) goto LAB_00794ba0;
LAB_00794be8:
        lVar5 = plVar1[-1];
        plVar6 = plVar1;
        if (0x40 < *(uint *)(lVar3 + 0x20)) goto LAB_00794c68;
LAB_00794bf8:
        uVar4 = *puVar10;
        lVar3 = *(long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (0x40 < *(uint *)(lVar3 + 0x20)) goto LAB_00794c8c;
LAB_00794c18:
        uVar11 = *(undefined8 *)(lVar3 + 0x18);
        iVar8 = (int)uVar11;
        if ((int)uVar4 == 0) goto LAB_00794c98;
        while( true ) {
          uVar2 = ((uint)uVar4 & 0xaaaaaaaa) >> 1 | ((uint)uVar4 & 0x55555555) << 1;
          uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          uVar9 = (uint)uVar11;
          if ((uVar9 == 0) ||
             (uVar9 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1,
             uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2,
             uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4,
             uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8, plVar7 = plVar6,
             (uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <=
             (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10))) break;
          while( true ) {
            plVar6 = plVar7 + -1;
            *plVar7 = lVar5;
            lVar5 = plVar7[-2];
            lVar3 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x18)
            ;
            puVar10 = (undefined8 *)(lVar3 + 0x18);
            if (*(uint *)(lVar3 + 0x20) < 0x41) goto LAB_00794bf8;
LAB_00794c68:
            uVar4 = *(undefined8 *)*puVar10;
            lVar3 = *(long *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18);
            if (*(uint *)(lVar3 + 0x20) < 0x41) goto LAB_00794c18;
LAB_00794c8c:
            uVar11 = **(undefined8 **)(lVar3 + 0x18);
            iVar8 = (int)uVar11;
            if ((int)uVar4 != 0) break;
LAB_00794c98:
            plVar7 = plVar6;
            if (iVar8 == 0) goto LAB_00794c9c;
          }
        }
LAB_00794c9c:
        *plVar6 = lVar12;
      }
      else {
        uVar2 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
        uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        if ((uVar9 == 0) ||
           (uVar9 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1,
           uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2,
           uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4,
           uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8,
           (uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <=
           (uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10))) goto LAB_00794be8;
LAB_00794ba0:
        __n = (long)plVar1 - (long)param_1;
        if ((long)__n >> 3 != 0) {
          memmove((void *)((long)plVar1 + (8 - __n)),param_1,__n);
        }
        *param_1 = lVar12;
      }
    }
  }
  return;
}

