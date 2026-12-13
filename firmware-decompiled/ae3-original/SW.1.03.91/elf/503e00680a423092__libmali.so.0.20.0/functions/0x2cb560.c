// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002cb560
// address: 0x2cb560
// body: available
// range: 0x2cb560-0x2cb7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002cb560(undefined8 param_1,int param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  bool bVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  if (0xd < param_3) {
    return 5;
  }
  if (param_2 == 0) {
    return 5;
  }
  puVar7 = (undefined8 *)FUN_002cf920();
  if (puVar7 == (undefined8 *)0x0) {
    return 5;
  }
  FUN_002b8e60(param_1,&local_10,&local_8);
  FUN_002b8e80(param_1,0,0);
  if (((*(int *)(puVar7 + 7) != 8) && (iVar6 = FUN_002d4ee0(puVar7,0), iVar6 != 0)) ||
     (iVar6 = FUN_002d3ce0(puVar7), iVar6 != 0)) goto LAB_002cb64c;
  lVar11 = puVar7[4];
  if (*(int *)(lVar11 + 0x98) == 0) {
    iVar6 = FUN_002d1fa0(puVar7);
    if (iVar6 != 3) {
      if ((param_3 == 0) &&
         (uVar4 = (uint)*(ushort *)(lVar11 + 0x76) * (uint)*(byte *)(lVar11 + 0x74) *
                  (uint)*(byte *)(lVar11 + 0x75), uVar4 != 0)) {
        plVar9 = *(long **)(lVar11 + 0x78);
        if (((long *)*plVar9 != (long *)0x0) && (*(long *)*plVar9 != 0)) {
          uVar10 = 1;
          do {
            plVar9 = plVar9 + 1;
            uVar1 = uVar10 + 1;
            if (((uVar10 < uVar4) && ((long *)*plVar9 != (long *)0x0)) && (*(long *)*plVar9 != 0))
            goto LAB_002cb63c;
            uVar10 = uVar1;
          } while (uVar1 != 0xe);
          goto LAB_002cb72c;
        }
      }
      goto LAB_002cb63c;
    }
LAB_002cb72c:
    puVar12 = (undefined8 *)0x0;
    if (param_3 < (uint)*(ushort *)((long)puVar7 + 0x5a2) * (uint)*(byte *)(puVar7 + 0xb4) *
                  (uint)*(byte *)((long)puVar7 + 0x5a1)) {
      puVar12 = *(undefined8 **)(puVar7[0xb6] + (ulong)param_3 * 8);
    }
    iVar6 = FUN_002bab60(puVar12);
    if (iVar6 == 0) {
      *param_4 = *puVar12;
      uVar4 = *(uint *)(lVar11 + 0x68);
      uVar10 = uVar4 & 0xfffdff7f | 0x20080;
      *(uint *)(lVar11 + 0x68) = uVar10;
      bVar8 = (uVar4 | 0x20000) != uVar10 || uVar4 != (uVar4 | 0x20000);
      *(uint *)((long)puVar7 + 0x3c) = *(uint *)((long)puVar7 + 0x3c) & 0xfffdff7f | 0x20080;
      iVar6 = FUN_0027e120(puVar12 + 8);
    }
    else {
      bVar8 = false;
    }
  }
  else {
LAB_002cb63c:
    bVar8 = false;
    iVar6 = 5;
  }
  FUN_002d1460(puVar7,bVar8);
LAB_002cb64c:
  piVar2 = (int *)(puVar7 + 1);
  do {
    iVar3 = *piVar2;
    cVar5 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar8) {
      *piVar2 = iVar3 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar3 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar7)(puVar7);
  }
  FUN_002b8e60(param_1,&local_c,auStack_4);
  if (local_c != 0) {
    iVar6 = 2;
  }
  if (local_10 != 0) {
    FUN_002b8e80(param_1,local_10,local_8);
  }
  return iVar6;
}

