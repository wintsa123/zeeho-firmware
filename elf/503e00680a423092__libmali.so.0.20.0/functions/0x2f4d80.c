// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002f4d80
// address: 0x2f4d80
// body: available
// range: 0x2f4d80-0x2f51c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f4d80(undefined8 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  int local_14 [2];
  byte local_9;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_14[0] = param_4;
  if (param_3 - 0x813a < 2) {
    local_8 = 0;
    FUN_002b5ce0(&local_8,0,local_14,1);
    FUN_0029f300(local_8,param_1,param_2,param_3);
    return;
  }
  puVar11 = (undefined8 *)FUN_0029f0c0();
  if (puVar11 == (undefined8 *)0x0) {
    return;
  }
  puVar1 = puVar11 + 0xc;
  lVar12 = FUN_00360b40(puVar1);
  FUN_002a0520(puVar11,&local_8);
  uVar4 = *(uint *)((long)puVar11 + 0x44);
  if (param_3 == 0x2803) {
    uVar16 = 0;
    uVar9 = FUN_002f58e0(param_1,lVar12,CONCAT44(uStack_4,local_8) + 0x8c,local_14[0]);
    goto LAB_002f4e90;
  }
  if (param_3 < 0x2804) {
    if (param_3 == 0x2801) {
      uVar17 = uVar4 >> 2 & 1;
      local_9 = (byte)uVar17;
      cVar10 = FUN_002f55c0(param_1,lVar12,CONCAT44(uStack_4,local_8) + 0x8c,&local_9,local_14[0]);
      uVar16 = *(uint *)((long)puVar11 + 0x44);
      uVar14 = 1;
      uVar6 = (uint)local_9 << 2;
      uVar7 = uVar16 & 0xfffffffb | uVar6;
      *(uint *)((long)puVar11 + 0x44) = uVar7;
      bVar5 = *(byte *)(lVar12 + 3);
      if (((bVar5 >> 3 & 1) != 0) && (bVar5 < 0x80)) {
        uVar14 = bVar5 >> 4 & 1 ^ 1;
      }
      uVar16 = uVar14 | uVar16 & 0xfffffffa | uVar6;
      if (uVar7 == uVar16) {
        uVar16 = uVar17 ^ local_9;
        uVar9 = 0;
        if (cVar10 == '\0') goto LAB_002f4e90;
      }
      else {
        *(uint *)((long)puVar11 + 0x44) = uVar16;
      }
      lVar13 = CONCAT44(uStack_4,local_8);
      uVar16 = uVar17 ^ local_9;
      *(uint *)(lVar13 + 0x70) = uVar14 | *(uint *)(lVar13 + 0x70) & 0xfffffffa | uVar6;
    }
    else {
      if (0x2801 < param_3) {
        uVar16 = 0;
        uVar9 = FUN_002f5820(param_1,lVar12,CONCAT44(uStack_4,local_8) + 0x8c,local_14[0]);
        goto LAB_002f4e90;
      }
      if (param_3 != 0x2800) goto LAB_002f4fdc;
      cVar10 = FUN_002f5780(param_1,lVar12,CONCAT44(uStack_4,local_8) + 0x8c,local_14[0]);
      bVar5 = *(byte *)(lVar12 + 3);
      uVar14 = 1;
      if (((bVar5 >> 3 & 1) != 0) && (bVar5 < 0x80)) {
        uVar14 = bVar5 >> 4 & 1 ^ 1;
      }
      uVar16 = uVar14 | *(uint *)((long)puVar11 + 0x44) & 0xfffffffe;
      if (*(uint *)((long)puVar11 + 0x44) == uVar16) {
        if (cVar10 == '\0') goto LAB_002f5180;
      }
      else {
        *(uint *)((long)puVar11 + 0x44) = uVar16;
      }
      lVar13 = CONCAT44(uStack_4,local_8);
      uVar16 = 0;
      *(uint *)(lVar13 + 0x70) = uVar14 | *(uint *)(lVar13 + 0x70) & 0xfffffffe;
    }
    uVar9 = 1;
    FUN_002f5b80(*(undefined4 *)(lVar13 + 0x84),*(undefined4 *)(lVar13 + 0x88),lVar12,lVar13 + 0x8c,
                 *(uint *)((long)puVar11 + 0x44) >> 2 & 1);
    goto LAB_002f4e90;
  }
  if (param_3 == 0x884c) {
    local_9 = 0;
    uVar9 = 0;
    cVar10 = FUN_002a02c0(param_1,&local_9,local_14[0]);
    uVar16 = 0;
    if (cVar10 != '\0') {
      uVar16 = *(uint *)((long)puVar11 + 0x44);
      uVar14 = uVar16 & 0xfffffffd | (uint)local_9 * 2;
      *(uint *)((long)puVar11 + 0x44) = uVar14;
      uVar16 = (uint)(uVar16 != uVar14);
      *(uint *)(CONCAT44(uStack_4,local_8) + 0x70) =
           *(uint *)(CONCAT44(uStack_4,local_8) + 0x70) & 0xfffffffd | (uint)local_9 * 2;
    }
    goto LAB_002f4e90;
  }
  if (param_3 < 0x884d) {
    if (param_3 == 0x8072) {
      uVar16 = 0;
      uVar9 = FUN_002f59a0(param_1,lVar12,CONCAT44(uStack_4,local_8) + 0x8c,local_14[0]);
      goto LAB_002f4e90;
    }
LAB_002f4fdc:
    uVar15 = 0xb;
LAB_002f4e7c:
    uVar16 = 0;
    uVar9 = 0;
    FUN_002b8d80(param_1,1,uVar15);
  }
  else {
    if (param_3 == 0x884d) {
      uVar16 = 0;
      uVar9 = FUN_002f5500(param_1,lVar12,CONCAT44(uStack_4,local_8) + 0x8c,local_14[0]);
      goto LAB_002f4e90;
    }
    if (param_3 != 0x8a48) goto LAB_002f4fdc;
    if (local_14[0] == 0x8a49) {
      cVar10 = thunk_FUN_003636e0(puVar1,0);
      if (cVar10 != '\0') {
        uVar16 = 0;
        uVar9 = 1;
        *(uint *)(CONCAT44(uStack_4,local_8) + 0x70) =
             *(uint *)(CONCAT44(uStack_4,local_8) + 0x70) & 0xfffffff7;
        goto LAB_002f4e90;
      }
    }
    else {
      uVar15 = 0x41;
      if (local_14[0] != 0x8a4a) goto LAB_002f4e7c;
      cVar10 = thunk_FUN_003636e0(puVar1,1,0x41);
      if (cVar10 != '\0') {
        uVar16 = 0;
        uVar9 = 1;
        *(uint *)(CONCAT44(uStack_4,local_8) + 0x70) =
             *(uint *)(CONCAT44(uStack_4,local_8) + 0x70) | 8;
        goto LAB_002f4e90;
      }
    }
LAB_002f5180:
    uVar16 = 0;
    uVar9 = 0;
  }
LAB_002f4e90:
  FUN_00360b60(puVar1,uVar9);
  FUN_002a0580(puVar11,uVar9);
  if ((uVar16 != 0) || ((uVar4 & 1) != (*(uint *)((long)puVar11 + 0x44) & 1))) {
    FUN_002a0620(puVar11);
  }
  piVar2 = (int *)(puVar11 + 1);
  do {
    iVar3 = *piVar2;
    cVar10 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar8) {
      *piVar2 = iVar3 + -1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  if (iVar3 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar11)(puVar11);
    return;
  }
  return;
}

