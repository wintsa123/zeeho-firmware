// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d34efc
// address: 0xd34efc
// body: available
// range: 0xd34efc-0xd3534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd35290 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d34efc(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  ulong *puVar9;
  uint uVar10;
  uint *puVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong local_300 [96];
  
  if (param_2 < 0x20) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar4 = param_1[4];
    puVar16 = *(ulong **)(param_1 + 2);
    uVar10 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar10;
    puVar6 = puVar16 + (ulong)uVar4 * 3;
    puVar7 = puVar16;
  }
  else {
    uVar10 = param_2 - 1 | param_2 - 1 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar4 = (uVar10 | uVar10 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      puVar7 = (ulong *)(param_1 + 2);
      puVar6 = (ulong *)(param_1 + 0xc2);
      puVar16 = local_300;
      if (puVar6 == puVar7) {
        puVar13 = puVar16;
      }
      else {
        puVar9 = puVar7;
        puVar15 = puVar16;
        do {
          while( true ) {
            uVar5 = *puVar9;
            puVar13 = puVar15;
            if ((uVar5 != 0xfffffffffffffffc) && (uVar5 != 0xfffffffffffffff8)) break;
LAB_00d34f8c:
            puVar9 = puVar9 + 3;
            puVar15 = puVar13;
            if (puVar6 == puVar9) goto LAB_00d34fd8;
          }
          if (puVar15 != (ulong *)0x0) {
            *puVar15 = uVar5;
          }
          if (puVar15 != (ulong *)&DAT_fffffffffffffff8) {
            puVar13 = puVar15 + 3;
            *(byte *)(puVar15 + 1) = (byte)puVar9[1];
            uVar5 = puVar9[2];
            *(uint *)((long)puVar15 + 0xc) = *(uint *)((long)puVar9 + 0xc);
            puVar15[2] = uVar5;
            puVar9[2] = 0;
            goto LAB_00d34f8c;
          }
          puVar13 = (ulong *)&DAT_00000010;
          if (puVar9[2] == 0) goto LAB_00d34f8c;
          FUN_00efadbc();
          puVar9 = puVar9 + 3;
          puVar15 = puVar13;
        } while (puVar6 != puVar9);
      }
LAB_00d34fd8:
      uVar5 = (ulong)uVar4 * 0x18;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar6 = operator_new(uVar5);
      *(ulong **)(param_1 + 2) = puVar6;
      uVar10 = *param_1;
      param_1[4] = uVar4;
      *param_1 = uVar10 & 1;
      param_1[1] = 0;
      if ((uVar10 & 1) != 0) {
        uVar5 = 0x300;
        puVar6 = puVar7;
      }
      puVar9 = (ulong *)((long)puVar6 + uVar5);
      for (; puVar6 != puVar9; puVar6 = puVar6 + 3) {
        if (puVar6 != (ulong *)0x0) {
          *puVar6 = 0xfffffffffffffffc;
        }
      }
      uVar2 = uRam0000000000000000;
      do {
        if (puVar13 == puVar16) {
          uRam0000000000000000 = uVar2;
          return;
        }
        uRam0000000000000000 = *puVar16;
        if ((uRam0000000000000000 != 0xfffffffffffffffc) &&
           (uRam0000000000000000 != 0xfffffffffffffff8)) {
          if ((*param_1 & 1) == 0) {
            if (param_1[4] == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xd35084);
              (*pcVar3)();
            }
            uVar10 = param_1[4] - 1;
            puVar6 = (ulong *)*puVar7;
          }
          else {
            uVar10 = 0x1f;
            puVar6 = puVar7;
          }
          uVar4 = uVar10 & ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9);
          puVar9 = puVar6 + (ulong)uVar4 * 3;
          uVar5 = puVar6[(ulong)uVar4 * 3];
          if ((uRam0000000000000000 != uVar5) && (uVar5 != 0xfffffffffffffffc)) {
            iVar14 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff8)) {
                puVar15 = puVar9;
              }
              uVar4 = uVar4 + iVar14;
              iVar14 = iVar14 + 1;
              uVar4 = uVar4 & uVar10;
              puVar9 = puVar6 + (ulong)uVar4 * 3;
              uVar5 = puVar6[(ulong)uVar4 * 3];
              if (uRam0000000000000000 == uVar5) goto LAB_00d351d8;
            } while (uVar5 != 0xfffffffffffffffc);
            if (puVar15 != (ulong *)0x0) {
              puVar9 = puVar15;
            }
          }
LAB_00d351d8:
          uVar5 = puVar16[1];
          uVar10 = *(uint *)((long)puVar16 + 0xc);
          uVar12 = puVar16[2];
          *puVar9 = uRam0000000000000000;
          uRam0000000000000000 = uVar2;
          *(byte *)(puVar9 + 1) = (byte)uVar5;
          *(uint *)((long)puVar9 + 0xc) = uVar10;
          puVar9[2] = uVar12;
          puVar16[2] = 0;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
          uVar2 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar2;
        puVar16 = puVar16 + 3;
        uVar2 = uRam0000000000000000;
      } while( true );
    }
    puVar16 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar7 = operator_new((ulong)uVar4 * 0x18);
    param_1[4] = uVar4;
    *(ulong **)(param_1 + 2) = puVar7;
    uVar10 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar10;
    puVar6 = puVar16 + (ulong)uVar1 * 3;
  }
  if (uVar10 == 0) {
    lVar8 = (ulong)uVar4 * 0x18;
  }
  else {
    puVar7 = (ulong *)(param_1 + 2);
    lVar8 = 0x300;
  }
  puVar13 = (ulong *)((long)puVar7 + lVar8);
  while( true ) {
    puVar9 = puVar16;
    uVar2 = uRam0000000000000000;
    if (puVar13 == puVar7) break;
    if (puVar7 != (ulong *)0x0) {
      *puVar7 = 0xfffffffffffffffc;
    }
    puVar7 = puVar7 + 3;
  }
  do {
    if (puVar6 == puVar9) {
      uRam0000000000000000 = uVar2;
      operator_delete(puVar16);
      return;
    }
    uRam0000000000000000 = *puVar9;
    if ((uRam0000000000000000 != 0xfffffffffffffffc) && (uRam0000000000000000 != 0xfffffffffffffff8)
       ) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd351b0);
          (*pcVar3)();
        }
        uVar10 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar10 = 0x1f;
      }
      uVar4 = uVar10 & ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                       (uint)uRam0000000000000000 >> 9);
      puVar7 = (ulong *)(puVar11 + (ulong)uVar4 * 6);
      uVar5 = *(ulong *)(puVar11 + (ulong)uVar4 * 6);
      if ((uRam0000000000000000 != uVar5) && (uVar5 != 0xfffffffffffffffc)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff8)) {
            puVar13 = puVar7;
          }
          uVar4 = uVar4 + iVar14;
          iVar14 = iVar14 + 1;
          uVar4 = uVar4 & uVar10;
          puVar7 = (ulong *)(puVar11 + (ulong)uVar4 * 6);
          uVar5 = *(ulong *)(puVar11 + (ulong)uVar4 * 6);
          if (uRam0000000000000000 == uVar5) goto LAB_00d3512c;
        } while (uVar5 != 0xfffffffffffffffc);
        if (puVar13 != (ulong *)0x0) {
          puVar7 = puVar13;
        }
      }
LAB_00d3512c:
      *puVar7 = uRam0000000000000000;
      uRam0000000000000000 = uVar2;
      *(byte *)(puVar7 + 1) = (byte)puVar9[1];
      *(uint *)((long)puVar7 + 0xc) = *(uint *)((long)puVar9 + 0xc);
      uVar5 = puVar9[2];
      puVar9[2] = 0;
      puVar7[2] = uVar5;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      uVar2 = uRam0000000000000000;
      if (puVar9[2] != 0) {
        FUN_00efadbc();
        uVar2 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar2;
    puVar9 = puVar9 + 3;
    uVar2 = uRam0000000000000000;
  } while( true );
}

