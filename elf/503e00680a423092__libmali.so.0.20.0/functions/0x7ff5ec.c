// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x4b 处的操作。
// rea decompile_all
// name: FUN_007ff5ec
// address: 0x7ff5ec
// body: available
// range: 0x7ff5ec-0x7ffb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ff5ec(long param_1,undefined8 param_2,uint *param_3,long param_4)

{
  ushort *puVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  long *extraout_x1;
  undefined8 uVar11;
  code *pcVar12;
  long *plVar13;
  ushort *puVar14;
  ushort *puVar15;
  char cVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [12];
  char local_e0 [8];
  undefined1 auStack_d8 [4];
  undefined1 local_d4;
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 auStack_c0 [16];
  uint local_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a0 [64];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [8];
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  uint local_8;
  char local_4;
  
  local_d0 = auStack_c0;
  lVar18 = *(long *)(param_1 + 0x20);
  local_c4 = 4;
  local_c8 = 0;
  lVar17 = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x30);
  plVar13 = *(long **)(param_1 + 0x10);
  pcVar12 = *(code **)(**(long **)(lVar18 + 0x10) + 0x70);
  if (pcVar12 != (code *)&LAB_005bb30c) {
    lVar17 = (*pcVar12)();
  }
  uVar7 = (**(code **)(*plVar13 + 0x5e0))
                    (plVar13,lVar17,*(long *)(param_4 + 0x50),
                     *(undefined8 *)(*(long *)(param_4 + 0x50) + -0x18),
                     *(undefined1 *)(param_4 + 0x68));
  if (extraout_x1 == (long *)0x0) goto LAB_007ff6ec;
  cVar5 = (char)param_3[0x1a];
  pcVar10 = *(char **)(*(long *)(lVar17 + 0x108) +
                       (ulong)((uint)*(ushort *)(*extraout_x1 + 0x18) +
                              *(int *)(lVar17 + 0x110) *
                              (int)(*(long *)(lVar17 + 0xf8) - *(long *)(lVar17 + 0xf0) >> 3)) *
                       0x18 + 0x10);
  cVar16 = *pcVar10;
  local_e0[0] = cVar16;
  if ((cVar5 != '\x01') && (uVar2 = *param_3, uVar2 < 2)) {
    cVar3 = cVar16;
    if (cVar16 == '\x01') {
      iVar8 = FUN_005c814c(local_e0);
      iVar9 = FUN_005c814c(param_3 + 0x1a);
      if (iVar8 == iVar9) goto LAB_007ffabc;
    }
    else {
      do {
        if (cVar3 == cVar5) goto LAB_007ff6dc;
        pcVar10 = pcVar10 + 1;
        cVar3 = *pcVar10;
      } while (cVar3 != '\x01');
      iVar8 = FUN_005c814c(local_e0);
      iVar9 = FUN_005c814c(param_3 + 0x1a);
      if (iVar8 == iVar9) {
LAB_007ffabc:
        if ((uVar2 == 0) && (*(char *)((long)param_3 + 0xd) == '\0')) {
          auVar19 = FUN_007df47c(param_1,0xac,param_2,cVar16,0,*(undefined8 *)(param_3 + 0x1c),
                                 *(undefined8 *)(param_3 + 0x1e),0);
          *(undefined1 (*) [12])(param_3 + 0x1c) = auVar19;
        }
        *(char *)(param_3 + 0x1a) = local_e0[0];
      }
      else if ((((byte)(cVar16 - 0xeU) < 0x4c) || ((byte)(cVar16 - 2U) < 6)) &&
              (((byte)(cVar5 + 0xa6U) < 0x1d || ((byte)(cVar5 - 8U) < 6)))) {
        uVar6 = FUN_007f2b08();
        if (*param_3 == 0) {
          auVar19 = FUN_007df47c(param_1,0xac,param_2,uVar6,0,*(undefined8 *)(param_3 + 0x1c),
                                 *(undefined8 *)(param_3 + 0x1e),0);
          *(undefined1 (*) [12])(param_3 + 0x1c) = auVar19;
          *(undefined1 *)(param_3 + 0x1a) = uVar6;
        }
        else {
          *(undefined1 *)(param_3 + 0x1a) = uVar6;
        }
      }
    }
  }
LAB_007ff6dc:
  cVar5 = FUN_00855244(param_3);
  if (cVar5 != '\0') goto LAB_007ff6ec;
  cVar5 = (char)param_3[0x1a];
  if (cVar5 == '\x01') {
    uVar11 = *(undefined8 *)(lVar18 + 0x28);
    puVar14 = *(ushort **)*extraout_x1;
    iVar8 = 1;
    if (uVar7 == 0) goto LAB_007ff760;
    if (*puVar14 != uVar7) goto LAB_007ff8b8;
    iVar8 = 1;
LAB_007ff8cc:
    puVar15 = puVar14;
    do {
      puVar1 = puVar15 + 1;
      local_b0 = (uint)*puVar15;
      if (local_c4 <= local_c8) {
        FUN_00ffe354(&local_d0,auStack_c0,0,4);
      }
      *(uint *)(local_d0 + (ulong)local_c8 * 4) = local_b0;
      local_c8 = local_c8 + 1;
      puVar15 = puVar1;
    } while (puVar1 != puVar14 + (ulong)(iVar8 - 1) + 1);
  }
  else {
    iVar8 = FUN_007f6154(plVar13,uVar11,cVar5,0);
    uVar11 = *(undefined8 *)(lVar18 + 0x28);
    puVar14 = *(ushort **)*extraout_x1;
    cVar16 = cVar5;
    if (uVar7 == 0) {
      if (iVar8 != 0) goto LAB_007ff760;
    }
    else {
      uVar4 = *puVar14;
      while (uVar4 != uVar7) {
LAB_007ff8b8:
        puVar14 = puVar14 + 1;
        uVar4 = *puVar14;
      }
      if (iVar8 != 0) {
        if (uVar7 != 0) goto LAB_007ff8cc;
LAB_007ff760:
        do {
          while( true ) {
            local_b0 = FUN_00a828cc(uVar11,extraout_x1,"",0);
            if (local_c8 < local_c4) break;
            FUN_00ffe354(&local_d0,auStack_c0,0,4);
            iVar8 = iVar8 + -1;
            *(uint *)(local_d0 + (ulong)local_c8 * 4) = local_b0;
            local_c8 = local_c8 + 1;
            if (iVar8 == 0) goto LAB_007ff7f4;
          }
          iVar8 = iVar8 + -1;
          *(uint *)(local_d0 + (ulong)local_c8 * 4) = local_b0;
          local_c8 = local_c8 + 1;
        } while (iVar8 != 0);
      }
    }
  }
LAB_007ff7f4:
  local_d4 = 0;
  FUN_007fe4a0(&local_b0,&local_d0,local_e0[0],cVar16,0,auStack_d8);
  FUN_007ff364(param_3 + 0x20,&local_b0);
  FUN_007ff4a4(param_3 + 0x34,local_60);
  FUN_0060d0cc(param_3 + 0x3a,local_48);
  FUN_0060d0cc(param_3 + 0x42,local_28);
  if (local_4 == '\0') {
    if ((char)param_3[0x4b] != '\0') {
      *(undefined1 *)(param_3 + 0x4b) = 0;
    }
  }
  else {
    if ((char)param_3[0x4b] == '\0') {
      *(undefined1 *)(param_3 + 0x4b) = 1;
    }
    param_3[0x4a] = local_8;
  }
  if (local_28[0] != auStack_18) {
    free(local_28[0]);
  }
  if (local_48[0] != auStack_38) {
    free(local_48[0]);
  }
  if (local_60[0] != auStack_50) {
    free(local_60[0]);
  }
  if ((undefined1 *)CONCAT44(uStack_ac,local_b0) != auStack_a0) {
    free((undefined1 *)CONCAT44(uStack_ac,local_b0));
  }
LAB_007ff6ec:
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  return;
}

