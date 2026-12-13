// 功能：功能未能确认；可见将 0 写入 plVar19 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00d54794
// address: 0xd54794
// body: available
// range: 0xd54794-0xd54a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d54794(long param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined2 uVar14;
  short sVar15;
  ulong *puVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  unkuint10 Var20;
  ulong local_10;
  long local_8;
  
  lVar11 = 0;
  uVar12 = 0;
  lVar8 = *(long *)(param_1 + 0x38);
  if ((*(long *)(param_1 + 0x40) - lVar8 >> 3) * -0x5555555555555555 != 0) {
    do {
      lVar13 = *(long *)(param_1 + 8);
      uVar12 = uVar12 + 1;
      lVar9 = *(long *)(lVar8 + lVar11 + 0x10);
      lVar8 = lVar9 + 1;
      if (lVar9 == -1) {
        lVar8 = 1;
      }
      *(long *)(lVar13 + lVar11) = lVar8;
      uVar14 = 0;
      if (lVar9 != -1) {
        uVar14 = 0xffc0;
      }
      *(undefined2 *)(lVar13 + lVar11 + 8) = uVar14;
      lVar11 = lVar11 + 0x18;
      lVar8 = *(long *)(param_1 + 0x38);
    } while (uVar12 < (ulong)((*(long *)(param_1 + 0x40) - lVar8 >> 3) * -0x5555555555555555));
  }
  plVar18 = (long *)(param_1 + 0x50);
  plVar19 = (long *)*plVar18;
  if (plVar19 == plVar18) {
    return;
  }
  do {
    if (plVar19[0x15] == -1) {
      sVar15 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = plVar19[0x15] + 1;
      sVar15 = -0x40;
    }
    uVar6 = plVar19[0x16];
    if (uVar6 != 0) {
      lVar11 = plVar19[0x17];
      if ((uVar12 < 0x100000000) && (uVar6 < 0x100000000)) {
        Var20 = (unkuint10)(uVar12 * uVar6);
      }
      else {
        Var20 = FUN_00ffcd54();
      }
      *(unkuint10 *)(plVar19 + 0x16) = Var20;
      FUN_00d54618(plVar19 + 0x16,(int)(short)((short)lVar11 + sVar15));
    }
    puVar7 = (uint *)plVar19[0xe];
    *(undefined1 *)(plVar19 + 3) = 0;
    puVar1 = puVar7 + *(uint *)(plVar19 + 0xf);
joined_r0x00d548b0:
    if (puVar7 != puVar1) {
      do {
        lVar11 = *(long *)(param_1 + 0x38);
        lVar8 = (ulong)*puVar7 * 0x18;
        plVar17 = *(long **)(lVar11 + lVar8 + 8);
        if (plVar17 == (long *)0x0) {
LAB_00d548cc:
          puVar16 = (ulong *)(*(long *)(param_1 + 8) + lVar8);
        }
        else {
          uVar3 = *(uint *)((long)plVar17 + 0xc);
          if (uVar3 < 2) {
            if (*(int *)(lVar11 + lVar8) == *(int *)plVar17[0xc]) goto LAB_00d549a0;
            goto LAB_00d548cc;
          }
          puVar10 = (uint *)plVar17[0xc];
          uVar4 = *(uint *)(lVar11 + lVar8);
          lVar11 = (long)((ulong)uVar3 * 4) >> 2;
          puVar2 = puVar10 + uVar3;
          do {
            lVar13 = lVar11 >> 1;
            lVar9 = lVar13;
            if (puVar10[lVar13] < uVar4) {
              lVar9 = lVar11;
            }
            else {
              while( true ) {
                lVar13 = lVar9 >> 1;
                if (lVar9 < 1) goto LAB_00d5498c;
                if (puVar10[lVar13] < uVar4) break;
                lVar9 = lVar13;
              }
            }
            puVar10 = puVar10 + lVar13 + 1;
            lVar11 = (lVar9 - lVar13) + -1;
          } while (0 < lVar11);
LAB_00d5498c:
          if ((puVar2 == puVar10) || (uVar4 < *puVar10)) goto LAB_00d548cc;
LAB_00d549a0:
          if ((char)plVar17[1] == '\0') goto LAB_00d548cc;
          for (plVar5 = (long *)*plVar17; (plVar5 != (long *)0x0 && (*(char *)(plVar5 + 1) != '\0'))
              ; plVar5 = (long *)*plVar5) {
            plVar17 = plVar5;
          }
          puVar16 = (ulong *)(plVar17 + 0x14);
        }
        local_8 = plVar19[0x17];
        local_10 = plVar19[0x16];
        if (local_10 != 0) {
          uVar12 = *puVar16;
          if (uVar12 != 0) goto LAB_00d549ec;
          local_10 = 0;
          local_8._2_6_ = (undefined6)((ulong)local_8 >> 0x10);
          local_8 = CONCAT62(local_8._2_6_,(short)puVar16[1]);
        }
        puVar7 = puVar7 + 1;
        *puVar16 = 0;
        *(short *)(puVar16 + 1) = (short)local_8;
        if (puVar1 == puVar7) break;
      } while( true );
    }
    plVar19 = (long *)*plVar19;
    if (plVar18 == plVar19) {
      return;
    }
  } while( true );
LAB_00d549ec:
  sVar15 = (short)local_8 + (short)puVar16[1];
  if ((uVar12 < 0x100000000) && (local_10 < 0x100000000)) {
    Var20 = (unkuint10)(uVar12 * local_10);
  }
  else {
    Var20 = FUN_00ffcd54();
  }
  local_10 = (ulong)Var20;
  puVar7 = puVar7 + 1;
  local_8 = CONCAT62(local_8._2_6_,(short)(Var20 >> 0x40));
  FUN_00d54618(&local_10,(int)sVar15);
  *puVar16 = local_10;
  *(short *)(puVar16 + 1) = (short)local_8;
  goto joined_r0x00d548b0;
}

