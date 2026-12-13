// 功能：功能未能确认；函数体调用了 FUN_00a2503c、FUN_00a243c4。
// rea decompile_all
// name: FUN_0094f0d8
// address: 0x94f0d8
// body: available
// range: 0x94f0d8-0x94f2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0094f0d8(undefined8 param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  ulong *puVar7;
  ulong *puVar8;
  long *plVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  
  if (*(char *)(param_2 + 0xb4) == '\0') {
    plVar9 = *(long **)(param_2 + 0x40);
    if ((plVar9 != *(long **)(param_2 + 0x48)) &&
       ((uint)((long)*(long **)(param_2 + 0x48) - (long)plVar9 >> 3) < 2)) {
      lVar12 = *plVar9;
      cVar4 = FUN_00a2503c(lVar12);
      if (cVar4 != '\0') {
        if ((ulong *)(lVar12 + 0x18U) == (ulong *)(*(ulong *)(lVar12 + 0x18) & 0xfffffffffffffff8))
        {
          return cVar4;
        }
        puVar7 = (ulong *)FUN_00a243c4(lVar12);
        do {
          if ((ulong *)(lVar12 + 0x18U) == puVar7) {
            return cVar4;
          }
          if (((*(ushort *)((long)puVar7 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar7 + 0x36) & 4) != 0)) {
            if ((*(ulong *)(puVar7[3] + 8) >> 8 & 1) == 0) {
              return '\0';
            }
          }
          else {
            cVar5 = FUN_00a59d64(puVar7,0x100,1);
            if (cVar5 == '\0') {
              return '\0';
            }
          }
          if (((*(ushort *)((long)puVar7 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar7 + 0x36) & 4) != 0)) {
            uVar6 = (uint)(*(ulong *)(puVar7[3] + 8) >> 9) & 1;
          }
          else {
            uVar6 = FUN_00a59d64(puVar7,0x200,1);
            uVar6 = uVar6 & 0xff;
          }
          if (uVar6 != 0) {
            return '\0';
          }
          uVar1 = *(ushort *)((long)puVar7 + 0x36);
          puVar8 = puVar7;
          uVar2 = uVar1;
          while ((uVar2 >> 2 & 1) != 0) {
            puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
            uVar2 = *(ushort *)((long)puVar8 + 0x36);
          }
          pcVar10 = (char *)puVar8[5];
          pcVar3 = pcVar10 + (ulong)(uint)puVar8[6] * 0x20;
          if (pcVar10 == pcVar10 + (ulong)(uint)puVar8[6] * 0x20) {
            do {
              puVar8 = (ulong *)puVar8[1];
              if (((ulong *)(puVar7[4] + 0x18) == puVar8) ||
                 ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) == 0)) {
                pcVar3 = pcVar10;
                break;
              }
              pcVar10 = (char *)puVar8[5];
              pcVar3 = pcVar10 + (ulong)(uint)puVar8[6] * 0x20;
            } while (pcVar10 == pcVar10 + (ulong)(uint)puVar8[6] * 0x20);
          }
LAB_0094f210:
          pcVar11 = pcVar3;
          if (pcVar11 != pcVar10) {
            if (*pcVar10 == '\b') {
              return '\0';
            }
            if ((*pcVar10 == '\x04') && (param_2 == *(long *)(pcVar10 + 0x10))) {
              return '\0';
            }
            pcVar10 = pcVar10 + 0x20;
            pcVar3 = pcVar11;
            if (pcVar10 == pcVar11) {
              do {
                puVar8 = (ulong *)puVar8[1];
                if (((ulong *)(puVar7[4] + 0x18) == puVar8) ||
                   ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) == 0)) {
                  pcVar3 = pcVar10;
                  pcVar10 = pcVar11;
                  break;
                }
                pcVar11 = (char *)puVar8[5];
                pcVar3 = pcVar11 + (ulong)(uint)puVar8[6] * 0x20;
                pcVar10 = pcVar11;
              } while (pcVar11 == pcVar11 + (ulong)(uint)puVar8[6] * 0x20);
            }
            goto LAB_0094f210;
          }
          if (((uint)*puVar7 >> 2 & 1) == 0) {
            while ((uVar1 >> 3 & 1) != 0) {
              puVar7 = (ulong *)puVar7[1];
              uVar1 = *(ushort *)((long)puVar7 + 0x36);
            }
          }
          puVar7 = (ulong *)puVar7[1];
        } while( true );
      }
    }
  }
  return '\0';
}

