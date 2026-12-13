// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0022684c
// address: 0x22684c
// body: available
// range: 0x22684c-0x226dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022684c(long *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined8 *local_108;
  undefined8 *local_f8;
  undefined8 local_f0;
  long local_e8 [9];
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [16];
  undefined8 auStack_40 [8];
  
  uVar12 = 0;
  lVar11 = *(long *)(param_2 + 0x28);
  while (*(long *)(lVar11 + 0x30) != param_2 + 0x18) {
    lVar13 = *(long *)(param_2 + 0x18);
    if (lVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x226d14);
      (*pcVar3)();
    }
    lVar14 = lVar13 + -0x18;
    if ((*(char *)(lVar13 + -8) == 'O') && (cVar5 = FUN_009b74d8(lVar14), cVar5 == '\0')) break;
    cVar5 = FUN_00eceafc(lVar14);
    if ((cVar5 != '\0') || (cVar5 = FUN_00ecedf0(lVar14), cVar5 != '\0')) {
      cVar5 = *(char *)(lVar13 + -8);
      if ((((cVar5 == '8') || (cVar5 == '7')) || (cVar5 == '<')) || (cVar5 == ';')) {
        if ((lVar14 == 0) || ((*(ushort *)(lVar13 + -6) & 1) != 0)) break;
      }
      else if (cVar5 == 'K') {
        FUN_00ec7548(*(undefined8 *)(lVar11 + 0x38));
        iVar7 = FUN_00d89610();
        if (iVar7 != 10) break;
      }
      else if (((cVar5 != ':') && (cVar5 != 'S')) && (cVar5 != 'Y')) break;
    }
    if (*(long *)(lVar13 + -0x10) != 0) {
      uVar12 = FUN_00e939c8(*(undefined8 *)(lVar13 + -0x18));
      FUN_00f11284(lVar14,uVar12);
    }
    uVar12 = 1;
    FUN_00ecdbac(lVar14);
  }
  if ((*(long *)(lVar11 + 0x30) != 0) && (param_2 == *(long *)(lVar11 + 0x30) + -0x18)) {
    local_50._0_8_ = *(undefined8 *)(lVar11 + 8);
    FUN_009bb0e4(local_50);
    local_98 = 0;
    local_a0 = local_90;
    local_94 = 8;
    FUN_00cdc280(&local_a0,local_50._0_8_,0);
    uVar18 = (ulong)local_98;
    for (lVar13 = 0; lVar13 != uVar18 * 8; lVar13 = lVar13 + 8) {
      uVar8 = FUN_00e7d0bc(*(undefined8 *)(local_a0 + lVar13));
      FUN_00d01e08(local_e8,uVar8,0,0);
      cVar5 = *(char *)(uVar8 + 0x10);
      if (cVar5 == '\x1a') {
        lVar14 = *(long *)(uVar8 - 0x18);
        if ((*(uint *)(uVar8 + 0x14) & 0xfffffff) == 1) {
          if ((lVar14 != 0) && (lVar11 == lVar14)) goto LAB_00226b14;
        }
        else if ((lVar14 == 0) || (lVar11 != lVar14)) {
          if ((*(long *)(uVar8 - 0x30) != 0) && (lVar11 == *(long *)(uVar8 - 0x30))) {
            uVar12 = 1;
            FUN_003c53a0(local_e8);
            FUN_00d03660(uVar8);
          }
        }
        else {
          FUN_003c53a0(local_e8,*(undefined8 *)(uVar8 - 0x30));
          FUN_00d03660(uVar8);
        }
LAB_00226a90:
        if (local_e8[0] != 0) {
          FUN_00ef1b74(local_e8);
        }
      }
      else {
        if (cVar5 == '\x1b') {
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uVar8;
          uVar15 = (ulong)((*(uint *)(uVar8 + 0x14) >> 1 & 0x7ffffff) - 1);
          while (local_50._8_8_ = auVar19._8_8_, uVar9 = local_50._8_8_,
                bVar4 = local_50._8_8_ != uVar15, local_50 = auVar19, bVar4) {
            lVar14 = FUN_00cd280c(local_50);
            if (lVar11 == lVar14) {
              uVar12 = 1;
              FUN_00e7d96c(lVar14,*(undefined8 *)(uVar8 + 0x28),0);
              auVar19 = FUN_00ed6be8(uVar8,local_50._0_8_,local_50._8_8_);
              uVar15 = (ulong)((*(uint *)(uVar8 + 0x14) >> 1 & 0x7ffffff) - 1);
            }
            else {
              auVar19._8_8_ = uVar9 + 1;
              auVar19._0_8_ = local_50._0_8_;
            }
          }
          goto LAB_00226a90;
        }
        if (cVar5 == '\x1d') {
          if (lVar11 == *(long *)(uVar8 - 0x30)) {
            uVar12 = 1;
            FUN_00cd7dd0(*(undefined8 *)(uVar8 + 0x28),0);
          }
          goto LAB_00226a90;
        }
        if (cVar5 != '\"') {
          if (cVar5 == ' ') goto LAB_00226b14;
          goto LAB_00226a90;
        }
        uVar2 = *(ushort *)(uVar8 + 0x12);
        if ((uVar2 & 1) == 0) {
LAB_00226bc8:
          uVar15 = (ulong)*(uint *)(uVar8 + 0x14);
          bVar1 = *(byte *)(uVar8 + 0x17) & 0x40;
          if (bVar1 == 0) {
            lVar14 = uVar8 + (uVar15 & 0xfffffff) * -0x18;
          }
          else {
            lVar14 = *(long *)(uVar8 - 8);
          }
          puVar16 = (undefined8 *)(lVar14 + 0x30);
          if ((uVar2 & 1) == 0) {
            puVar16 = (undefined8 *)(lVar14 + 0x18);
          }
          if (bVar1 == 0) {
            lVar14 = uVar8 + (uVar15 & 0xfffffff) * -0x18;
          }
          else {
            lVar14 = *(long *)(uVar8 - 8);
          }
          local_108 = (undefined8 *)(lVar14 + (uVar15 & 0xfffffff) * 0x18);
          while (puVar16 != local_108) {
            lVar14 = FUN_00ccf374(*puVar16);
            puVar17 = puVar16;
            if (lVar11 == lVar14) {
              local_108 = local_108 + -3;
              puVar17 = puVar16 + -3;
              FUN_00ed2398(uVar8,puVar16,FUN_00ccf374);
              uVar12 = 1;
            }
            puVar16 = puVar17 + 3;
          }
          uVar6 = *(uint *)(uVar8 + 0x14) & 0xfffffff;
          if ((*(ushort *)(uVar8 + 0x12) & 1) == 0) {
            if (uVar6 == 1) {
              local_50._0_8_ = *(undefined8 *)(*(long *)(uVar8 + 0x28) + 8);
              FUN_009bb0e4(local_50);
              local_f0 = 0;
              local_f8 = (undefined8 *)local_50._0_8_;
              FUN_00d06ddc(local_50,&local_f8);
              puVar16 = (undefined8 *)(local_50._0_8_ + (local_50._8_8_ & 0xffffffff) * 8);
              for (puVar17 = (undefined8 *)local_50._0_8_; puVar16 != puVar17; puVar17 = puVar17 + 1
                  ) {
                FUN_00cd7dd0(*puVar17,0);
              }
              if ((undefined8 *)local_50._0_8_ != auStack_40) {
                free((void *)local_50._0_8_);
              }
              goto LAB_00226b14;
            }
          }
          else if (uVar6 == 2) {
            uVar12 = FUN_00d03730(uVar8,1);
            FUN_00f11284(*(undefined8 *)(uVar8 + 0x28),uVar12);
LAB_00226b14:
            uVar12 = 1;
            uVar9 = FUN_00f0e9b0(uVar8);
            uVar10 = FUN_00f0bbf8(0x38,0);
            FUN_00ed2550(uVar10,uVar9,uVar8);
            FUN_00ecdbac(uVar8);
          }
          goto LAB_00226a90;
        }
        lVar14 = FUN_00d03730(uVar8,1);
        if (lVar11 != lVar14) goto LAB_00226bc8;
        FUN_00cd7dd0(*(undefined8 *)(uVar8 + 0x28),0);
        if (local_e8[0] != 0) {
          FUN_00ef1b74(local_e8);
        }
        uVar12 = 1;
      }
    }
    local_50._0_8_ = *(long *)(lVar11 + 8);
    FUN_00b500f4(local_50);
    if ((local_50._0_8_ == 0) &&
       ((lVar13 = *(long *)(*(long *)(lVar11 + 0x38) + 0x50), lVar13 == 0 ||
        (lVar11 != lVar13 + -0x18)))) {
      if (*param_1 != 0) {
        FUN_009b661c(*param_1,lVar11);
      }
      uVar12 = 1;
      FUN_00e7e2e0(lVar11);
    }
    if (local_a0 != local_90) {
      free(local_a0);
    }
  }
  return uVar12;
}

