// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00acc40c
// address: 0xacc40c
// body: available
// range: 0xacc40c-0xacc64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acc40c(long *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  
  lVar12 = *param_1;
  iVar3 = *(int *)(lVar12 + 0x48);
  if (iVar3 == 0) {
    return;
  }
  lVar13 = 0;
  do {
    lVar5 = lVar13 * 5;
    lVar1 = param_1[0xe] + lVar5;
    uVar10 = *(ulong *)(*(long *)(*(long *)(lVar12 + 0x40) + lVar13) + 8);
    switch(*(undefined4 *)(param_1[0xe] + lVar5)) {
    case 1:
    case 2:
      if (*(char *)(lVar1 + 0x21) == '\0') {
        if (*(char *)(lVar1 + 0x22) == '\0') {
          *(undefined1 *)(lVar1 + 0x22) = 1;
          cVar8 = FUN_00acb010(param_2,**(undefined4 **)(lVar1 + 0x18),param_1);
          *(char *)(lVar1 + 0x21) = cVar8;
          if (cVar8 != '\0') {
            lVar12 = *param_1;
            goto LAB_00acc5f0;
          }
        }
      }
      else {
LAB_00acc5f0:
        FUN_00a0a380(param_1[5],lVar12,uVar10,param_3);
      }
      break;
    case 3:
    case 4:
    case 5:
      FUN_00a0a380(param_1[5],*param_2,uVar10,param_3);
      bVar7 = false;
      lVar12 = (ulong)**(uint **)(param_1[0xe] + lVar5 + 0x18) * 0x28;
      if (*(char *)(param_2[0xe] + lVar12 + 0x20) != '\0') {
        bVar7 = *(int *)(param_2[0xe] + lVar12) == 0;
      }
      if ((uVar10 >> 1 & 3) != 0) {
        if (param_4 != '\0') {
          if ((uVar10 & 0xfffffffffffffff8) == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xacc5ec);
            (*pcVar6)();
          }
          lVar12 = *(long *)((uVar10 & 0xfffffffffffffff8) + 0x10);
          puVar11 = *(uint **)(lVar12 + 0x28);
          puVar2 = puVar11 + (ulong)*(uint *)(lVar12 + 0x30) * 8;
          for (; puVar11 != puVar2; puVar11 = puVar11 + 8) {
            if ((((char)*puVar11 == '\0') &&
                (bVar4 = *(byte *)((long)puVar11 + 3), (bVar4 & 1) != 0)) &&
               (puVar11[1] == *(uint *)(param_1 + 1))) {
              if ((((*puVar11 >> 8 & 0xfff) != 0) && (!bVar7)) && ((bVar4 >> 4 & 1) != 0)) {
                *(byte *)((long)puVar11 + 3) = bVar4 & 0xef;
              }
              *(byte *)((long)puVar11 + 3) = *(byte *)((long)puVar11 + 3) & 0xfb;
            }
          }
        }
        if (!bVar7) {
          uVar9 = *(uint *)(param_3 + 1);
          if (*(uint *)((long)param_3 + 0xc) <= uVar9) {
            FUN_00ffe354(param_3,param_3 + 2,0,8);
            uVar9 = *(uint *)(param_3 + 1);
          }
          *(ulong *)(*param_3 + (ulong)uVar9 * 8) = uVar10;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
      }
    }
    if (lVar13 + 8 == ((ulong)(iVar3 - 1) + 1) * 8) {
      return;
    }
    lVar13 = lVar13 + 8;
    lVar12 = *param_1;
  } while( true );
}

