// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_003c0100
// address: 0x3c0100
// body: available
// range: 0x3c0100-0x3c0357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c0100(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  void *__dest;
  undefined8 uVar5;
  undefined2 uVar6;
  int *piVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  ulong __n;
  long lVar13;
  char *local_48;
  long local_40 [8];
  
  lVar12 = param_1[3];
  puVar9 = (undefined8 *)*param_1;
  pcVar3 = (char *)FUN_004c0280(*(undefined8 *)(lVar12 + 0x418),"entry_point_output_syms");
  local_48 = (char *)0x0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  if (pcVar3 != (char *)0x0) {
    sVar4 = strlen(pcVar3);
    __n = (ulong)((int)sVar4 + 1);
    lVar10 = 0;
    __dest = (void *)FUN_0102a4f4(*puVar9,__n);
    pcVar3 = memcpy(__dest,pcVar3,__n);
    pcVar3 = strtok_r(pcVar3,"$",&local_48);
    do {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '.')) {
        uVar5 = FUN_0050aee0(*(undefined8 *)(lVar12 + 0x278),pcVar3,5);
        *(undefined8 *)((long)local_40 + lVar10) = uVar5;
      }
      lVar10 = lVar10 + 8;
      pcVar3 = strtok_r((char *)0x0,"$",&local_48);
    } while (lVar10 != 0x40);
  }
  lVar10 = local_40[0];
  uVar8 = 0;
  uVar1 = 0;
  lVar12 = local_40[0];
  do {
    if (lVar12 == 0) {
LAB_003c0210:
      uVar1 = uVar1 + 1;
    }
    else {
      uVar8 = uVar8 + 1;
      piVar7 = *(int **)(*(long *)(lVar12 + 0x70) + 8);
      if (piVar7 == (int *)0x0) goto LAB_003c0210;
      uVar1 = uVar1 + *piVar7;
    }
    if (7 < uVar1) {
      if (uVar8 != 0) {
        uVar11 = 0;
        uVar1 = 0;
        lVar12 = *(long *)(param_1[1] + 0x20);
        uVar5 = FUN_0102a4f4(*(undefined8 *)*param_1,0x10);
        *(undefined8 *)(lVar12 + 0x90) = uVar5;
        **(undefined1 **)(*(long *)(param_1[1] + 0x20) + 0x90) = (char)uVar8;
        lVar12 = *(long *)(*(long *)(param_1[1] + 0x20) + 0x90);
        uVar5 = FUN_0102a4f4(*(undefined8 *)*param_1,(ulong)uVar8 * 0x70);
        *(undefined8 *)(lVar12 + 8) = uVar5;
        while( true ) {
          if (lVar10 == 0) {
            iVar2 = 1;
          }
          else {
            puVar9 = *(undefined8 **)(lVar10 + 0x70);
            uVar5 = puVar9[1];
            lVar13 = *(long *)(*(long *)(*(long *)(param_1[1] + 0x20) + 0x90) + 8);
            lVar12 = lVar13 + (ulong)uVar1 * 0x70;
            *(undefined8 *)(lVar12 + 0x10) = *puVar9;
            *(undefined8 *)(lVar12 + 0x18) = uVar5;
            uVar5 = puVar9[3];
            *(undefined8 *)(lVar12 + 0x20) = puVar9[2];
            *(undefined8 *)(lVar12 + 0x28) = uVar5;
            uVar5 = puVar9[5];
            *(undefined8 *)(lVar12 + 0x30) = puVar9[4];
            *(undefined8 *)(lVar12 + 0x38) = uVar5;
            uVar5 = puVar9[7];
            *(undefined8 *)(lVar12 + 0x40) = puVar9[6];
            *(undefined8 *)(lVar12 + 0x48) = uVar5;
            uVar5 = puVar9[9];
            *(undefined8 *)(lVar12 + 0x50) = puVar9[8];
            *(undefined8 *)(lVar12 + 0x58) = uVar5;
            *(undefined8 *)(lVar12 + 0x60) = puVar9[10];
            *(undefined8 *)(lVar12 + 8) = *(undefined8 *)(lVar10 + 0x10);
            sVar4 = strlen(*(char **)(lVar10 + 0x10));
            *(int *)(lVar13 + (ulong)uVar1 * 0x70) = (int)sVar4;
            *(short *)(lVar12 + 0x68) = (short)uVar11;
            if (*(int **)(lVar12 + 0x18) == (int *)0x0) {
              uVar6 = 1;
              iVar2 = 1;
            }
            else {
              iVar2 = **(int **)(lVar12 + 0x18);
              uVar6 = (undefined2)iVar2;
            }
            *(undefined2 *)(lVar12 + 0x6a) = uVar6;
            uVar1 = uVar1 + 1;
          }
          uVar11 = uVar11 + iVar2;
          if (7 < uVar11) break;
          lVar10 = local_40[uVar11];
        }
      }
      return;
    }
    lVar12 = local_40[uVar1];
  } while( true );
}

