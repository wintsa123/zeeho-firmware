// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003616c0
// address: 0x3616c0
// body: available
// range: 0x3616c0-0x361c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003616c0(long param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  uint local_44;
  int local_30;
  int local_2c;
  long *local_28;
  undefined8 *local_20 [2];
  undefined1 local_10 [16];
  
  iVar7 = *(int *)(param_1 + 0x40);
  puVar17 = *(undefined8 **)(param_1 + 0x36a0);
  local_28 = (long *)FUN_00361320(param_1,0);
  if (*local_28 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(byte *)(*local_28 + 0x33) & 1;
  }
  uVar5 = *(uint *)(param_1 + 0x36d8) & 1;
  if (uVar5 != 0) {
    if ((undefined8 *)local_28[1] == (undefined8 *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined8 *)local_28[1];
    }
    FUN_003635e0(puVar17,uVar10);
  }
  uVar13 = *(byte *)((long)puVar17 + 0x22) >> 2 & 1;
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar13 = 1;
    iVar4 = 0;
LAB_003618d0:
    uVar13 = uVar13 & uVar5;
    if (uVar13 != 0) {
      if (*local_28 == 0) {
        local_30 = 0;
      }
      else {
        local_30 = *(int *)(*local_28 + 0x18);
      }
      if (*local_28 == 0) {
        local_2c = 0;
      }
      else {
        local_2c = *(int *)(*local_28 + 0x1c);
      }
      local_2c = local_2c - local_30;
      uVar5 = iVar7 + 1;
      if (4 < uVar5) {
        uVar5 = 4;
      }
      iVar7 = FUN_003a5fa0(param_2,local_20,((ulong)uVar5 + 4) * 0x10,6);
      if (iVar7 != 0) {
        return iVar7;
      }
      uVar10 = puVar17[1];
      *local_20[0] = *puVar17;
      local_20[0][1] = uVar10;
      uVar10 = puVar17[3];
      local_20[0][2] = puVar17[2];
      local_20[0][3] = uVar10;
      uVar10 = puVar17[5];
      local_20[0][4] = puVar17[4];
      local_20[0][5] = uVar10;
      uVar10 = puVar17[7];
      local_20[0][6] = puVar17[6];
      local_20[0][7] = uVar10;
      if (*local_28 == 0) {
        uVar3 = 0;
        local_44 = 0;
      }
      else {
        local_44 = *(uint *)(*local_28 + 0x2c);
        uVar3 = local_44 >> 0x12 & 1;
      }
      if (uVar5 == 0) {
        uVar16 = 0;
        uVar12 = 0;
      }
      else {
        uVar18 = 0;
        uVar16 = 0;
        uVar12 = 0;
        puVar17 = local_20[0] + 8;
        do {
          while( true ) {
            lVar15 = *(long *)(*(long *)(param_1 + 0x58) + 0x30);
            lVar11 = *(long *)(param_1 + uVar18 * 8 + 0x3678);
            if (lVar15 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0x361b80);
              (*pcVar1)();
            }
            bVar2 = false;
            if (((1 << (ulong)(*(uint *)(param_1 + 0x40) & 0x1f) | *(uint *)(param_1 + 0x44)) >>
                 (uVar18 & 0x3f) & 1) != 0) {
              bVar2 = (*(uint *)(*(long *)(lVar15 + 0x10) + 0x560) >>
                       (ulong)(((uint)uVar18 & 7) << 2) & 0xf) != 0;
            }
            if (*(uint *)(param_1 + 0x40) <= (uint)uVar18) break;
            FUN_0038e400(lVar11,bVar2,uVar3);
            lVar15 = *(long *)(lVar11 + 0x60);
            if (lVar15 == 0) {
              uVar6 = 0;
              uVar9 = 0;
            }
            else {
              uVar9 = *(uint *)(lVar15 + 100);
              uVar6 = *(int *)(lVar15 + 0x60) - uVar9;
            }
            uVar18 = uVar18 + 1;
            if (uVar12 < uVar6) {
              uVar12 = uVar6;
            }
            if (uVar16 < uVar9) {
              uVar16 = uVar9;
            }
            puVar17 = puVar17 + 2;
            if (uVar5 <= (uint)uVar18) goto LAB_00361a64;
          }
          uVar18 = uVar18 + 1;
          FUN_0038e380(lVar11,param_1 + 0x4054,1,puVar17);
          puVar17 = puVar17 + 2;
        } while ((uint)uVar18 < uVar5);
      }
LAB_00361a64:
      local_2c = local_2c + uVar12;
      local_30 = local_30 + uVar16;
      FUN_0038ca60(*(undefined4 *)(param_1 + 0x40),param_1 + 0x3678,local_20[0]);
      local_10 = FUN_00362440(param_1,local_20[0] + 8,local_20[0],param_3,local_44);
      if (*local_28 != 0) {
        uVar13 = (uint)(((ulong)*(uint *)(*local_28 + 0x30) ^ 0x20000) >> 0x11) & 1;
      }
      if (uVar14 < uVar13) {
        lVar15 = FUN_00362980(param_1,local_20[0],local_10._0_8_,local_10._8_8_,&local_30,&local_2c,
                              &local_28);
        if (lVar15 != 0) {
          FUN_003635e0(local_20[0],lVar15);
        }
      }
      iVar7 = FUN_00362840(param_1,local_44,local_10._0_8_,local_10._8_8_,local_20[0],param_3);
      if (iVar7 != 0) {
        return iVar7;
      }
      *(undefined8 **)(param_3 + 0x38) = local_20[0];
      *(long **)(param_1 + 0x4078) = local_28;
      *(undefined8 **)(param_1 + 0x4070) = local_20[0];
      *(int *)(param_1 + 0x4080) = local_30;
      *(int *)(param_1 + 0x4084) = local_2c;
      uVar14 = *(uint *)(param_1 + 0x36d8);
      *(uint *)(param_1 + 0x36d8) = uVar14 & 0xfffffffe;
      goto joined_r0x00361b24;
    }
  }
  else {
    plVar19 = (long *)(param_1 + 0x3678);
    uVar18 = 0;
    do {
      lVar15 = *plVar19;
      iVar4 = FUN_00363840(param_1,uVar18);
      if (iVar4 != *(int *)(lVar15 + 0x28)) {
        *(int *)(lVar15 + 0x28) = iVar4;
        *(undefined1 *)(lVar15 + 0x148) = 1;
      }
      if (*(byte *)(lVar15 + 0x154) != uVar14) {
        *(char *)(lVar15 + 0x154) = (char)uVar14;
        *(undefined1 *)(lVar15 + 0x148) = 1;
        *(undefined1 *)(lVar15 + 0x149) = 1;
      }
      if (*(byte *)(lVar15 + 0x155) == uVar13) {
        uVar3 = *(uint *)(lVar15 + 0x38);
        lVar11 = *local_28;
        if (lVar11 == 0) goto LAB_00361874;
LAB_00361788:
        lVar11 = lVar11 + uVar18 * 4;
        iVar4 = *(int *)(lVar11 + 0x58);
        iVar8 = *(int *)(lVar11 + 0x78);
        if ((iVar4 == 0) || (uVar12 = 0, iVar4 - 4U < 2)) goto LAB_0036187c;
      }
      else {
        *(char *)(lVar15 + 0x155) = (char)uVar13;
        uVar3 = uVar13 << 0x11 | *(uint *)(lVar15 + 0x38) & 0xfffdffff;
        *(uint *)(lVar15 + 0x38) = uVar3;
        *(undefined1 *)(lVar15 + 0x148) = 1;
        lVar11 = *local_28;
        if (lVar11 != 0) goto LAB_00361788;
LAB_00361874:
        iVar4 = 0;
        iVar8 = 0;
LAB_0036187c:
        uVar12 = 0x400000;
      }
      *(uint *)(lVar15 + 0x38) = uVar12 | uVar3 & 0xffbfffff;
      if (iVar4 != *(int *)(lVar15 + 0x2c)) {
        *(int *)(lVar15 + 0x2c) = iVar4;
        *(undefined1 *)(lVar15 + 0x148) = 1;
      }
      if (*(int *)(lVar15 + 0x30) != iVar8) {
        *(int *)(lVar15 + 0x30) = iVar8;
        *(undefined1 *)(lVar15 + 0x148) = 1;
      }
      uVar3 = (int)uVar18 + 1;
      uVar18 = (ulong)uVar3;
      iVar4 = FUN_0038e240(lVar15,local_10);
      plVar19[8] = local_10._0_8_;
      if (local_10[8] != '\0') {
        uVar5 = 1;
      }
      if (*(uint *)(param_1 + 0x40) <= uVar3) {
        uVar13 = (uint)(iVar4 == 0);
        goto LAB_003618d0;
      }
      plVar19 = plVar19 + 1;
    } while (iVar4 == 0);
  }
  *(undefined8 *)(param_3 + 0x38) = *(undefined8 *)(param_1 + 0x4070);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar14 = *(uint *)(param_1 + 0x36d8);
joined_r0x00361b24:
  if ((uVar14 >> 2 & 1) == 0) {
    local_10._0_8_ = *(undefined8 *)(param_1 + 0x4088);
  }
  else {
    local_10._0_8_ = (undefined8 *)0x0;
    local_10._8_8_ = 0;
    iVar7 = FUN_003a5fa0(param_2,local_10,0x20,5);
    if (iVar7 != 0) {
      return iVar7;
    }
    puVar17 = *(undefined8 **)(param_1 + 0x3698);
    *(undefined8 *)(param_1 + 0x4088) = local_10._0_8_;
    uVar10 = puVar17[1];
    *(undefined8 *)local_10._0_8_ = *puVar17;
    *(undefined8 *)(local_10._0_8_ + 8) = uVar10;
    uVar10 = puVar17[3];
    *(undefined8 *)(local_10._0_8_ + 0x10) = puVar17[2];
    *(undefined8 *)(local_10._0_8_ + 0x18) = uVar10;
    *(uint *)(param_1 + 0x36d8) = *(uint *)(param_1 + 0x36d8) & 0xfffffffb;
  }
  *(undefined8 *)(param_3 + 0x60) = local_10._0_8_;
  return 0;
}

