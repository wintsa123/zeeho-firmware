// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0089cb34
// address: 0x89cb34
// body: available
// range: 0x89cb34-0x89d447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_0089cb34(undefined8 *param_1,long param_2,undefined1 *param_3,ulong param_4,
                 undefined1 *param_5,undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  byte bVar12;
  long lVar13;
  ushort uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined4 uVar21;
  undefined8 local_220;
  undefined8 uStack_218;
  long local_210;
  long local_1f8;
  undefined4 local_1f0;
  undefined1 *local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined1 *local_1d0;
  ulong local_1c8;
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [128];
  undefined1 *local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  lVar8 = FUN_007ca504(param_3,param_4,0);
  if (lVar8 == 0) {
LAB_0089cbac:
    plVar10 = *(long **)(param_2 + 0x20);
    lVar8 = *plVar10;
  }
  else {
    lVar8 = *(long *)(lVar8 + 0x50);
    lVar9 = FUN_00fcdc28();
    if (*(long *)(lVar8 + 0x20) == lVar9) {
      lVar8 = *(long *)(lVar8 + 0x28) + 8;
    }
    else {
      lVar8 = lVar8 + 0x20;
    }
    if (((*(byte *)(lVar8 + 0x12) & 7) != 1) || (*(short *)(param_5 + 0x18) != 0xb2))
    goto LAB_0089cbac;
    if (*(short *)(param_2 + 0x18) == 0x96) {
      plVar10 = *(long **)(param_2 + 0x20);
      lVar8 = plVar10[0x14];
LAB_0089cc7c:
      uVar6 = *(uint *)(lVar8 + 0x4c);
      lVar18 = *plVar10;
      lVar8 = plVar10[1];
      lVar13 = FUN_007ca504(plVar10[5],plVar10[6],0);
      if (lVar13 != 0) {
        lVar13 = *(long *)(lVar13 + 0x50);
        if (lVar9 == *(long *)(lVar13 + 0x20)) {
          lVar13 = *(long *)(lVar13 + 0x28) + 8;
        }
        else {
          lVar13 = lVar13 + 0x20;
        }
        if (((((*(byte *)(lVar13 + 0x12) & 7) == 3) && (**(long **)(param_5 + 0x20) == lVar18)) &&
            ((int)(*(long **)(param_5 + 0x20))[1] == (int)lVar8)) &&
           ((uVar6 & 0xfffffff7) == 4 || uVar6 == 0x14)) {
          local_118 = (undefined1 *)CONCAT44(local_118._4_4_,param_6);
          local_120 = param_5;
          FUN_0089269c(param_1,param_2,&local_120,1);
          return '\x01';
        }
      }
      goto LAB_0089cbac;
    }
    plVar10 = *(long **)(param_2 + 0x20);
    lVar8 = *plVar10;
    if (*(short *)(lVar8 + 0x18) == 0x97) {
      plVar10 = *(long **)(lVar8 + 0x20);
      lVar8 = plVar10[10];
      goto LAB_0089cc7c;
    }
  }
  cVar2 = *(char *)(*(long *)(lVar8 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10);
  local_118 = *(undefined1 **)(*(long *)(lVar8 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10 + 8);
  local_120 = (undefined1 *)CONCAT71(local_120._1_7_,cVar2);
  if (cVar2 == '\0') {
    cVar2 = FUN_00b44b3c(&local_120);
    if (cVar2 != '\0') {
      return '\0';
    }
  }
  else if ((byte)(cVar2 - 0xeU) < 0x69) {
    return '\0';
  }
  if (*(short *)(param_3 + 0x18) != *(short *)(param_5 + 0x18)) {
    return '\0';
  }
  cVar2 = FUN_007c9100(param_3,1,param_4 & 0xffffffff);
  if (cVar2 == '\0') {
    return '\0';
  }
  cVar2 = FUN_007c9100(param_5,1,param_6);
  if (cVar2 == '\0') {
    return '\0';
  }
  if (*(short *)(param_3 + 0x18) != 0xca) {
    return '\0';
  }
  if (**(long **)(param_3 + 0x20) != **(long **)(param_5 + 0x20)) {
    return '\0';
  }
  if ((int)(*(long **)(param_3 + 0x20))[1] != (int)(*(long **)(param_5 + 0x20))[1]) {
    return '\0';
  }
  if (((byte)param_3[0x1a] >> 3 & 1) != 0) {
    return '\0';
  }
  if (((byte)param_5[0x1a] >> 3 & 1) != 0) {
    return '\0';
  }
  if ((*(ushort *)(param_3 + 0x1a) >> 7 & 7) != 0) {
    return '\0';
  }
  if ((*(ushort *)(param_5 + 0x1a) >> 7 & 7) != 0) {
    return '\0';
  }
  if (param_5[0x50] != param_3[0x50]) {
    return '\0';
  }
  if ((param_5[0x50] == '\0') && (*(long *)(param_3 + 0x58) != *(long *)(param_5 + 0x58))) {
    return '\0';
  }
  bVar3 = (byte)param_3[0x1b] >> 2 & 3;
  bVar12 = (byte)param_5[0x1b] >> 2 & 3;
  if ((bVar3 != bVar12 && bVar3 != 1) && (bVar12 != 1)) {
    return '\0';
  }
  iVar5 = FUN_00a7a5a8(*(undefined8 *)(param_3 + 0x60));
  if (iVar5 != 0) {
    return '\0';
  }
  iVar5 = FUN_00a7a5a8(*(undefined8 *)(param_5 + 0x60));
  if (iVar5 != 0) {
    return '\0';
  }
  lVar8 = (ulong)*(uint *)(*(long *)(param_3 + 0x20) + 0x30) * 0x10;
  lVar9 = *(long *)(*(long *)(*(long *)(param_3 + 0x20) + 0x28) + 0x28);
  cVar2 = FUN_007f5ac4(param_1[1],*(undefined2 *)(param_2 + 0x18),*(undefined1 *)(lVar9 + lVar8),
                       *(undefined8 *)(lVar9 + lVar8 + 8));
  if (cVar2 == '\0') {
    return '\0';
  }
  cVar4 = FUN_007d5868(param_5,param_3);
  if (cVar4 != '\0') {
    return '\0';
  }
  cVar4 = FUN_007d5868(param_3,param_5);
  if (cVar4 != '\0') {
    return '\0';
  }
  local_120 = auStack_100;
  local_1b0 = auStack_1a0;
  local_110 = 0x20;
  local_1a4 = 0x10;
  local_10c = 0;
  local_108 = 0;
  local_1a8 = 0;
  local_118 = local_120;
  FUN_008306f4(&local_1d0,&local_120,param_2);
  local_1d0 = param_3;
  FUN_00876f28(&local_1b0,&local_1d0);
  local_1d0 = param_5;
  FUN_00876f28(&local_1b0,&local_1d0);
  cVar4 = FUN_00867bdc(param_3,&local_120,&local_1b0,0);
  if ((cVar4 == '\0') && (cVar4 = FUN_00867bdc(param_5,&local_120,&local_1b0,0), cVar4 == '\0')) {
    if (*(short *)(param_2 + 0x18) == 0x94) {
      local_1d0 = (undefined1 *)**(ulong **)(param_2 + 0x20);
      FUN_00876f28(&local_1b0,&local_1d0);
      cVar4 = FUN_007c9144(param_3,1);
      if (((cVar4 != '\0') && (cVar4 = FUN_00867bdc(param_3,&local_120,&local_1b0,0), cVar4 != '\0')
          ) || ((cVar4 = FUN_007c9144(param_5,1), cVar4 != '\0' &&
                (cVar4 = FUN_00867bdc(param_5,&local_120,&local_1b0,0), cVar4 != '\0'))))
      goto LAB_0089cf0c;
      local_1d0 = *(undefined1 **)(param_2 + 0x40);
      uVar16 = *param_1;
      FUN_00620e6c(&local_1d0);
      lVar8 = *(long *)(param_3 + 0x20);
      local_1c8 = CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_2 + 0x3c));
      lVar9 = (ulong)*(uint *)(lVar8 + 0x30) * 0x10;
      lVar13 = *(long *)(*(long *)(lVar8 + 0x28) + 0x28);
      uVar15 = *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x30);
      auVar19 = FUN_0084797c(uVar16,&local_1d0,*(undefined1 *)(lVar13 + lVar9),
                             *(undefined8 *)(lVar13 + lVar9 + 8),**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1],*(long *)(lVar8 + 0x28),
                             *(undefined8 *)(lVar8 + 0x30),
                             *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x28),uVar15);
      uVar21 = (undefined4)((ulong)uVar15 >> 0x20);
    }
    else {
      local_1d0 = (undefined1 *)**(undefined8 **)(param_2 + 0x20);
      puVar17 = (undefined1 *)(*(undefined8 **)(param_2 + 0x20))[5];
      FUN_00876f28(&local_1b0,&local_1d0);
      local_1d0 = puVar17;
      FUN_00876f28(&local_1b0,&local_1d0);
      cVar4 = FUN_007c9144(param_3,1);
      if (((cVar4 != '\0') && (cVar4 = FUN_00867bdc(param_3,&local_120,&local_1b0,0), cVar4 != '\0')
          ) || ((cVar4 = FUN_007c9144(param_5,1), cVar4 != '\0' &&
                (cVar4 = FUN_00867bdc(param_5,&local_120,&local_1b0,0), cVar4 != '\0'))))
      goto LAB_0089cf0c;
      local_1d0 = *(undefined1 **)(param_2 + 0x40);
      uVar16 = *param_1;
      FUN_00620e6c(&local_1d0);
      lVar9 = *(long *)(param_3 + 0x20);
      local_1c8 = CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_2 + 0x3c));
      puVar11 = *(undefined8 **)(param_2 + 0x20);
      plVar10 = (long *)(lVar9 + 0x28);
      lVar8 = (ulong)*(uint *)(lVar9 + 0x30) * 0x10;
      uVar15 = puVar11[6];
      auVar19 = FUN_007e7e24(uVar16,0x96,&local_1d0,
                             *(undefined1 *)(*(long *)(*plVar10 + 0x28) + lVar8),
                             *(undefined8 *)(*(long *)(*plVar10 + 0x28) + lVar8 + 8),*puVar11,
                             puVar11[1],plVar10,puVar11[5],uVar15,*plVar10,
                             *(undefined8 *)(lVar9 + 0x30),
                             *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(param_5 + 0x20) + 0x30),puVar11[0x14],
                             puVar11[0x15]);
      uVar21 = (undefined4)((ulong)uVar15 >> 0x20);
    }
    if (local_1d0 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_1d0);
    }
    uVar6 = FUN_00a7a8d4(*(undefined8 *)(param_3 + 0x60));
    uVar7 = FUN_00a7a8d4(*(undefined8 *)(param_5 + 0x60));
    if (uVar7 <= uVar6) {
      uVar6 = uVar7;
    }
    uVar14 = *(ushort *)(*(long *)(param_3 + 0x60) + 0x20);
    if (((byte)param_5[0x1a] >> 6 & 1) == 0) {
      uVar14 = uVar14 & 0x1df;
    }
    if (((byte)param_5[0x1a] >> 5 & 1) == 0) {
      uVar14 = uVar14 & 0x1ef;
    }
    bVar3 = (byte)param_3[0x1b] >> 2 & 3;
    if (((byte)param_3[0x1b] >> 2 & 3) == 0) {
      local_1f8 = *(long *)(param_2 + 0x40);
      uVar16 = *param_1;
      uVar1 = **(undefined1 **)(param_2 + 0x28);
      uVar15 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      FUN_00620e6c(&local_1f8);
      local_1d0 = (undefined1 *)0x0;
      local_1c8 = 0;
      local_1c0 = (undefined1 *)(((ulong)local_1c0 >> 8 & 0xffffff) << 8);
      local_1f0 = *(undefined4 *)(param_2 + 0x3c);
      local_210 = (long)local_1c0;
      local_1e8 = (undefined1 *)0x0;
      local_1e0 = 0;
      local_1d8 = 0;
      local_220 = 0;
      uStack_218 = 0;
      auVar20 = FUN_007d7e08(uVar16,uVar1,uVar15,&local_1f8,**(undefined8 **)(param_3 + 0x20),
                             (*(undefined8 **)(param_3 + 0x20))[1],auVar19._0_8_,
                             auVar19._8_8_ & 0xffffffff,&local_220,CONCAT44(uVar21,uVar6),uVar14,
                             &local_1e8,0);
    }
    else {
      uVar15 = *param_1;
      if (bVar3 == 1) {
        bVar3 = (byte)param_5[0x1b] >> 2 & 3;
      }
      local_1f8 = *(long *)(param_2 + 0x40);
      FUN_00620e6c(&local_1f8);
      local_1f0 = *(undefined4 *)(param_2 + 0x3c);
      local_1d0 = (undefined1 *)0x0;
      local_1c8 = 0;
      local_1c0 = (undefined1 *)(((ulong)local_1c0 >> 8 & 0xffffff) << 8);
      local_1e8 = (undefined1 *)0x0;
      local_210 = (long)local_1c0;
      local_1e0 = 0;
      local_1d8 = 0;
      local_220 = 0;
      uStack_218 = 0;
      auVar20 = FUN_007d7f2c(uVar15,bVar3,&local_1f8,**(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                             **(undefined8 **)(param_3 + 0x20),(*(undefined8 **)(param_3 + 0x20))[1]
                            );
    }
    if (local_1f8 != 0) {
      FUN_00ef1b74(&local_1f8);
    }
    puVar17 = auVar20._0_8_;
    local_1e0 = CONCAT44(local_1e0._4_4_,auVar20._8_4_);
    local_1e8 = puVar17;
    FUN_0089269c(param_1,param_2,&local_1e8,1);
    local_1c8 = local_1c8 & 0xffffffff00000000;
    local_1b8 = 1;
    local_1d0 = puVar17;
    local_1c0 = puVar17;
    FUN_00896d80(param_1,param_3,&local_1d0,1);
    local_1c8 = local_1c8 & 0xffffffff00000000;
    local_1b8 = 1;
    local_1d0 = puVar17;
    local_1c0 = puVar17;
    FUN_00896d80(param_1,param_5,&local_1d0,1);
  }
  else {
LAB_0089cf0c:
    cVar2 = '\0';
  }
  if (local_1b0 != auStack_1a0) {
    free(local_1b0);
  }
  if (local_120 == local_118) {
    return cVar2;
  }
  free(local_118);
  return cVar2;
}

