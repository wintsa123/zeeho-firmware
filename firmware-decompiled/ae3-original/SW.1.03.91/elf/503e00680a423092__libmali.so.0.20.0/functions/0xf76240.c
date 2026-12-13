// 功能：功能未能确认；通过 *param_2 + 0x1a8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f76240
// address: 0xf76240
// body: available
// range: 0xf76240-0xf7657b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f76240(long param_1,long *param_2,undefined3 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 extraout_x1;
  undefined8 *puVar11;
  long lVar12;
  short sVar13;
  char cVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte bVar17;
  int *piVar18;
  int *piVar19;
  undefined5 uStack_5;
  
  FUN_00f75f0c(param_1,param_2,CONCAT53(uStack_5,param_3),&DAT_01308350,
               (long)(int)((byte)param_3 - 1),param_4);
  puVar8 = *(undefined8 **)(param_1 + 0x150);
  for (puVar11 = *(undefined8 **)(param_1 + 0x148); puVar8 != puVar11; puVar11 = puVar11 + 4) {
    piVar18 = (int *)puVar11[2];
    uVar9 = *puVar11;
    if ((int *)puVar11[1] == piVar18) {
      uVar15 = 0;
    }
    else {
      bVar17 = 1;
      uVar6 = 1;
      uVar16 = 0;
      piVar19 = (int *)puVar11[1];
      iVar10 = 1;
      sVar13 = 0;
      cVar14 = '\0';
      while( true ) {
        iVar1 = *piVar19;
        uVar2 = piVar19[1];
        if (iVar1 != iVar10) {
          (**(code **)(*param_2 + 0x1a8))(param_2,4,1);
          FUN_00f95614(param_2,iVar1);
        }
        sVar5 = (short)piVar19[2];
        if (sVar5 != sVar13) {
          (**(code **)(*param_2 + 0x1a8))(param_2,5,1);
          FUN_00f95614(param_2,sVar5);
        }
        iVar10 = piVar19[3];
        if ((iVar10 != 0) && (3 < *(ushort *)(param_2[1] + 0x4c0))) {
          iVar7 = FUN_00ff2e58(iVar10);
          (**(code **)(*param_2 + 0x1a8))(param_2,0,1);
          FUN_00f95614(param_2,iVar7 + 1);
          (**(code **)(*param_2 + 0x1a8))(param_2,4,1);
          FUN_00f95614(param_2,iVar10);
        }
        cVar3 = *(char *)((long)piVar19 + 0xb);
        if (cVar3 != cVar14) {
          (**(code **)(*param_2 + 0x1a8))(param_2,0xc,1);
          FUN_00f95614(param_2,cVar3);
        }
        bVar4 = *(byte *)((long)piVar19 + 10);
        if (((bVar4 ^ bVar17) & 1) != 0) {
          (**(code **)(*param_2 + 0x1a8))(param_2,6,1);
          bVar17 = bVar4;
          bVar4 = *(byte *)((long)piVar19 + 10);
        }
        if ((bVar4 >> 1 & 1) != 0) {
          (**(code **)(*param_2 + 0x1a8))(param_2,7,1);
          bVar4 = *(byte *)((long)piVar19 + 10);
        }
        if ((bVar4 >> 2 & 1) != 0) {
          (**(code **)(*param_2 + 0x1a8))(param_2,10,1);
          bVar4 = *(byte *)((long)piVar19 + 10);
        }
        if ((bVar4 >> 3 & 1) != 0) {
          (**(code **)(*param_2 + 0x1a8))(param_2,0xb,1);
        }
        uVar15 = *(undefined8 *)(piVar19 + 4);
        FUN_00f8dca0(param_2,(ulong)uVar2 - (ulong)uVar6,uVar16,uVar15,
                     *(undefined4 *)(*(long *)(param_2[1] + 0x10) + 8));
        uVar6 = piVar19[1];
        if (piVar18 == piVar19 + 6) break;
        uVar16 = uVar15;
        piVar19 = piVar19 + 6;
        iVar10 = iVar1;
        sVar13 = sVar5;
        cVar14 = cVar3;
      }
    }
    uVar9 = FUN_00f96c28(param_2,uVar9);
    lVar12 = param_2[1];
    (**(code **)(*param_2 + 0xa0))(param_2,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x50),0);
    FUN_00f8dca0(param_2,0x7fffffffffffffff,uVar15,uVar9,
                 *(undefined4 *)(*(long *)(lVar12 + 0x10) + 8));
  }
  (**(code **)(*param_2 + 0xb0))(param_2,extraout_x1,0);
  return;
}

