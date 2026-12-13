// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002cb7dc
// address: 0x2cb7dc
// body: available
// range: 0x2cb7dc-0x2cb7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002cb7dc(undefined8 param_1,int param_2,uint param_3,int param_4,undefined8 *param_5)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  bool bVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  if (0xc < param_3) {
    return 5;
  }
  if (param_2 == 0) {
    return 5;
  }
  puVar8 = (undefined8 *)FUN_002cf920();
  if (puVar8 == (undefined8 *)0x0) {
    return 5;
  }
  FUN_002b8e60(param_1,&iStack_10,&uStack_8);
  FUN_002b8e80(param_1,0,0);
  if (((*(int *)(puVar8 + 7) != 8) && (iVar7 = FUN_002d4ee0(puVar8,0), iVar7 != 0)) ||
     (iVar7 = FUN_002d3ce0(puVar8), iVar7 != 0)) goto LAB_002cb8dc;
  lVar13 = puVar8[4];
  if (*(int *)(lVar13 + 0x98) == 1) {
    uVar3 = param_3 * 6 + param_4;
    iVar7 = FUN_002d1fa0(puVar8);
    if (iVar7 != 3) {
      if ((uVar3 < 6) &&
         (uVar5 = (uint)*(ushort *)(lVar13 + 0x76) * (uint)*(byte *)(lVar13 + 0x74) *
                  (uint)*(byte *)(lVar13 + 0x75), uVar5 != 0)) {
        plVar9 = *(long **)(lVar13 + 0x78);
        if ((((long *)*plVar9 != (long *)0x0) && ((*(long *)*plVar9 != 0 && (uVar5 != 1)))) &&
           ((((long *)plVar9[1] != (long *)0x0 &&
             ((((((*(long *)plVar9[1] != 0 && (uVar5 != 2)) && ((long *)plVar9[2] != (long *)0x0))
                && ((*(long *)plVar9[2] != 0 && (uVar5 != 3)))) &&
               (((long *)plVar9[3] != (long *)0x0 && ((*(long *)plVar9[3] != 0 && (uVar5 != 4))))))
              && ((long *)plVar9[4] != (long *)0x0)))) &&
            ((((*(long *)plVar9[4] != 0 && (uVar5 != 5)) && ((long *)plVar9[5] != (long *)0x0)) &&
             (*(long *)plVar9[5] != 0)))))) {
          plVar9 = plVar9 + 6;
          uVar11 = 6;
          do {
            uVar1 = uVar11 + 1;
            if (((uVar11 < uVar5) && ((long *)*plVar9 != (long *)0x0)) && (*(long *)*plVar9 != 0))
            goto LAB_002cb8cc;
            plVar9 = plVar9 + 1;
            uVar11 = uVar1;
          } while (uVar1 != 0x4e);
          goto LAB_002cba48;
        }
      }
      goto LAB_002cb8cc;
    }
LAB_002cba48:
    puVar12 = (undefined8 *)0x0;
    if (uVar3 < (uint)*(ushort *)((long)puVar8 + 0x5a2) * (uint)*(byte *)(puVar8 + 0xb4) *
                (uint)*(byte *)((long)puVar8 + 0x5a1)) {
      puVar12 = *(undefined8 **)(puVar8[0xb6] + (ulong)uVar3 * 8);
    }
    iVar7 = FUN_002bab60(puVar12);
    if (iVar7 == 0) {
      *param_5 = *puVar12;
      uVar3 = *(uint *)(lVar13 + 0x68);
      uVar5 = uVar3 & 0xfffdff7f | 0x20080;
      *(uint *)(lVar13 + 0x68) = uVar5;
      bVar10 = (uVar3 | 0x20000) != uVar5 || uVar3 != (uVar3 | 0x20000);
      *(uint *)((long)puVar8 + 0x3c) = *(uint *)((long)puVar8 + 0x3c) & 0xfffdff7f | 0x20080;
      iVar7 = FUN_0027e120(puVar12 + 8);
    }
    else {
      bVar10 = false;
    }
  }
  else {
LAB_002cb8cc:
    bVar10 = false;
    iVar7 = 5;
  }
  FUN_002d1460(puVar8,bVar10);
LAB_002cb8dc:
  piVar2 = (int *)(puVar8 + 1);
  do {
    iVar4 = *piVar2;
    cVar6 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar10) {
      *piVar2 = iVar4 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (iVar4 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar8)(puVar8);
  }
  FUN_002b8e60(param_1,&iStack_c,auStack_4);
  if (iStack_c != 0) {
    iVar7 = 2;
  }
  if (iStack_10 != 0) {
    FUN_002b8e80(param_1,iStack_10,uStack_8);
  }
  return iVar7;
}

