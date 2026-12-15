// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00f9d344
// address: 0xf9d344
// body: available
// range: 0xf9d344-0xf9da33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9da30 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9d344(long param_1,undefined8 *param_2,undefined8 param_3)

{
  byte bVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  ushort uVar10;
  uint uVar11;
  undefined1 uVar12;
  char **ppcVar13;
  ulong *puVar14;
  long *unaff_x20;
  ulong uVar15;
  undefined *puVar16;
  ulong *puVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  uint local_104;
  undefined1 local_100 [16];
  char *local_f0;
  long local_e8;
  long local_e0;
  char *local_d8 [2];
  undefined1 local_c8;
  undefined1 local_c7;
  undefined8 *local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  char *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  int local_90;
  undefined1 local_80;
  undefined1 local_7f;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined1 auStack_60 [24];
  undefined2 local_48 [12];
  uint local_30 [6];
  ulong local_18 [3];
  
  puVar17 = (ulong *)*param_2;
  if ((*(byte *)((long)puVar17 + 9) & 0xc) == 8) {
    piVar8 = (int *)puVar17[3];
    *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
    if (*piVar8 != 2) goto LAB_00f9d4bc;
    do {
      puVar14 = *(ulong **)(piVar8 + 6);
      bVar1 = *(byte *)((long)puVar14 + 9) & 0xc;
      if (bVar1 != 8) break;
      piVar8 = (int *)puVar14[3];
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
    } while (*piVar8 == 2);
    uVar18 = *(undefined1 *)(param_2 + 2);
    if (puVar17 == puVar14) goto LAB_00f9d4c0;
    ppcVar13 = &local_f0;
    local_f0 = (char *)(param_1 + 0x88);
    local_e8 = param_1 + 0xa0;
    local_e0 = param_1 + 0xb8;
    do {
      for (unaff_x20 = *(long **)*ppcVar13; unaff_x20 != *(long **)((long)*ppcVar13 + 8);
          unaff_x20 = unaff_x20 + 3) {
        if ((ulong *)*unaff_x20 == puVar14) {
          uVar18 = (undefined1)unaff_x20[2];
          goto LAB_00f9d42c;
        }
      }
      ppcVar13 = ppcVar13 + 1;
    } while (local_d8 != ppcVar13);
    unaff_x20 = (long *)0x0;
LAB_00f9d42c:
    puVar16 = (undefined *)(*puVar14 & 0xfffffffffffffff8);
    puVar6 = puVar16;
    if (puVar16 == (undefined *)0x0) {
      if (bVar1 == 8) {
        *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
        puVar16 = (undefined *)FUN_00f7ffc8(puVar14[3]);
        *puVar14 = (ulong)puVar16 | *puVar14 & 7;
        puVar6 = (undefined *)((ulong)puVar16 & 0xfffffffffffffff8);
        goto LAB_00f9d440;
      }
LAB_00f9d7ac:
      uVar19 = 0xb;
      uVar20 = 0x1b;
      uVar12 = 0x1a;
      bVar3 = true;
      uVar21 = 10;
      puVar16 = puVar6;
      goto LAB_00f9d470;
    }
LAB_00f9d440:
    if (puVar16 == (undefined *)0x0) goto LAB_00f9d7ac;
    bVar3 = true;
    puVar7 = puVar6;
    puVar16 = puVar6;
    if (puVar6 == (undefined *)0x0) goto LAB_00f9d450;
LAB_00f9d4dc:
    bVar4 = PTR_DAT_013bca28 != puVar7;
    uVar19 = 3;
    if (bVar4) {
      uVar19 = 0xf;
    }
    uVar20 = 0x13;
    if (bVar4) {
      uVar20 = 0x1f;
    }
    uVar12 = 0x12;
    if (bVar4) {
      uVar12 = 0x1e;
    }
    uVar21 = 2;
    if (bVar4) {
      uVar21 = 0xe;
    }
  }
  else {
LAB_00f9d4bc:
    uVar18 = *(undefined1 *)(param_2 + 2);
LAB_00f9d4c0:
    bVar3 = false;
    puVar6 = (undefined *)(*puVar17 & 0xfffffffffffffff8);
    puVar7 = puVar6;
    puVar16 = puVar6;
    puVar14 = puVar17;
    if (puVar6 != (undefined *)0x0) goto LAB_00f9d4dc;
LAB_00f9d450:
    if ((*(byte *)((long)puVar14 + 9) & 0xc) == 8) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
      uVar15 = FUN_00f7ffc8(puVar14[3]);
      *puVar14 = uVar15 | *puVar14 & 7;
      if (uVar15 != 0) {
        puVar6 = (undefined *)(uVar15 & 0xfffffffffffffff8);
        if (puVar6 == (undefined *)0x0) {
          if ((*(byte *)((long)puVar14 + 9) & 0xc) == 8) {
            *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
            puVar7 = (undefined *)FUN_00f7ffc8(puVar14[3]);
            *puVar14 = (ulong)puVar7 | *puVar14 & 7;
            puVar6 = (undefined *)((ulong)puVar7 & 0xfffffffffffffff8);
            puVar16 = puVar6;
          }
          else {
            puVar6 = (undefined *)0x0;
            puVar7 = (undefined *)0x0;
          }
        }
        else {
          puVar7 = puVar6;
          puVar16 = puVar6;
        }
        goto LAB_00f9d4dc;
      }
      puVar6 = (undefined *)0x0;
      uVar19 = 1;
      uVar20 = 0x11;
      uVar12 = 0x10;
      uVar21 = 0;
      puVar16 = puVar6;
    }
    else {
      uVar19 = 1;
      uVar20 = 0x11;
      uVar12 = 0x10;
      uVar21 = 0;
      puVar6 = puVar16;
    }
  }
LAB_00f9d470:
  if (((byte)puVar17[1] & 0x20) != 0) {
    uVar21 = uVar12;
    uVar19 = uVar20;
  }
  uVar20 = uVar19;
  if ((((byte)puVar17[1] >> 4 & 1) != 0) || (uVar20 = uVar21, bVar3)) {
LAB_00f9d494:
    uVar19 = uVar20;
    if (!bVar3) goto joined_r0x00f9d80c;
    if ((puVar16 == (undefined *)0x0) && ((*(byte *)((long)puVar14 + 9) & 0xc) == 8)) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
      uVar15 = FUN_00f7ffc8(puVar14[3]);
      *puVar14 = uVar15 | *puVar14 & 7;
      if (uVar15 == 0) goto LAB_00f9d864;
      puVar6 = (undefined *)(uVar15 & 0xfffffffffffffff8);
      puVar16 = puVar6;
      goto joined_r0x00f9d80c;
    }
    if (puVar6 != (undefined *)0x0) goto LAB_00f9d528;
LAB_00f9d864:
    uVar15 = unaff_x20[1];
  }
  else {
    puVar7 = puVar6;
    if ((puVar16 == (undefined *)0x0) && ((*(byte *)((long)puVar14 + 9) & 0xc) == 8)) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
      puVar7 = (undefined *)FUN_00f7ffc8(puVar14[3]);
      *puVar14 = (ulong)puVar7 | *puVar14 & 7;
      puVar6 = (undefined *)((ulong)puVar7 & 0xfffffffffffffff8);
      puVar16 = puVar6;
    }
    if (puVar7 != (undefined *)0x0) goto LAB_00f9d494;
joined_r0x00f9d80c:
    uVar20 = uVar19;
    if ((puVar16 == (undefined *)0x0) && ((*(byte *)((long)puVar14 + 9) & 0xc) == 8)) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] | 4;
      puVar6 = (undefined *)FUN_00f7ffc8(puVar14[3]);
      *puVar14 = (ulong)puVar6 | *puVar14 & 7;
    }
    if (puVar6 == (undefined *)0x0) {
      uVar15 = 0;
      if ((*(byte *)((long)puVar14 + 9) & 0xc) == 0xc) {
        uVar15 = puVar14[3];
      }
    }
    else {
LAB_00f9d528:
      uVar15 = FUN_00f9c638(param_1,puVar17,param_3);
    }
  }
  local_104 = (uint)param_2[1];
  uVar11 = (local_104 & 0xff00ff00) >> 8 | (local_104 & 0xff00ff) << 8;
  if (1 < *(int *)(param_1 + 0xd8) - 1U) {
    local_104 = uVar11 >> 0x10 | uVar11 << 0x10;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),&local_104,4);
  lVar5 = *(long *)(param_1 + 0xd0);
  puVar9 = *(undefined1 **)(lVar5 + 0x18);
  if (puVar9 < *(undefined1 **)(lVar5 + 0x10)) {
    *(undefined1 **)(lVar5 + 0x18) = puVar9 + 1;
    *puVar9 = uVar20;
    lVar5 = *(long *)(param_1 + 0xd0);
    puVar9 = *(undefined1 **)(lVar5 + 0x18);
    if (puVar9 < *(undefined1 **)(lVar5 + 0x10)) goto LAB_00f9d598;
LAB_00f9d718:
    FUN_0101f140(lVar5,uVar18);
  }
  else {
    FUN_0101f140(lVar5,uVar20);
    lVar5 = *(long *)(param_1 + 0xd0);
    puVar9 = *(undefined1 **)(lVar5 + 0x18);
    if (*(undefined1 **)(lVar5 + 0x10) <= puVar9) goto LAB_00f9d718;
LAB_00f9d598:
    *(undefined1 **)(lVar5 + 0x18) = puVar9 + 1;
    *puVar9 = uVar18;
  }
  if ((bVar3) && ((*(ushort *)((long)puVar17 + 0xc) >> 9 & 1) != 0)) {
    uVar10 = *(ushort *)((long)puVar14 + 0xc);
    uVar11 = (uint)uVar10;
    if (((*(byte *)((long)puVar14 + 9) & 0xc) == 0xc) && (((uint)puVar14[1] & 0x1f000) != 0)) {
      bVar3 = true;
      local_90 = 1 << (ulong)(((uint)puVar14[1] >> 0xc & 0x1f) - 1 & 0x1f);
      if (local_90 != 0) goto LAB_00f9d67c;
    }
  }
  else {
    uVar10 = *(ushort *)((long)puVar14 + 0xc);
    uVar11 = (uint)uVar10;
    if (((*(byte *)((long)puVar14 + 9) & 0xc) != 0xc) || (((uint)puVar14[1] & 0x1f000) == 0))
    goto LAB_00f9d5c8;
    bVar3 = false;
    local_90 = 1 << (ulong)(((uint)puVar14[1] >> 0xc & 0x1f) - 1 & 0x1f);
    if (local_90 == 0) goto LAB_00f9d5c8;
LAB_00f9d67c:
    uVar11 = 0x1f - (int)LZCOUNT(local_90);
    if (0xf < uVar11) {
      local_78[0] = "invalid \'common\' alignment \'";
      local_80 = 9;
      local_67 = 1;
      local_68 = 3;
      local_7f = 1;
      FUN_00711e40(auStack_60,local_78);
      local_a8[0] = "\' for \'";
      local_97 = 1;
      local_98 = 3;
      FUN_00711e40(local_48,auStack_60,local_a8);
      local_100 = FUN_00950290(puVar14);
      local_af = 1;
      local_c0[0] = (undefined8 *)local_100;
      local_b0 = 5;
      FUN_00711e40(local_30,local_48,local_c0);
      local_c7 = 1;
      local_d8[0] = "\'";
      local_c8 = 3;
      FUN_00711e40(local_18,local_30,local_d8);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(local_18,0);
    }
    uVar11 = (uint)(ushort)(uVar10 & 0xf0ff | (short)uVar11 * 0x100);
    if (!bVar3) goto LAB_00f9d5c8;
  }
  uVar11 = uVar11 | 0x200;
LAB_00f9d5c8:
  if (1 < *(int *)(param_1 + 0xd8) - 1U) {
    uVar11 = (uint)(ushort)((ushort)(uVar11 >> 8) | (ushort)((uVar11 & 0xff00ff) << 8));
  }
  local_48[0] = (undefined2)uVar11;
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_48,2);
  if ((*(byte *)(*(long *)(param_1 + 8) + 8) & 1) == 0) {
    local_30[0] = (uint)uVar15;
    uVar11 = (local_30[0] & 0xff00ff00) >> 8 | (local_30[0] & 0xff00ff) << 8;
    if (1 < *(int *)(param_1 + 0xd8) - 1U) {
      local_30[0] = uVar11 >> 0x10 | uVar11 << 0x10;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_30,4);
    return;
  }
  uVar2 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  local_18[0] = uVar2 >> 0x20 | uVar2 << 0x20;
  if (*(int *)(param_1 + 0xd8) - 1U < 2) {
    local_18[0] = uVar15;
  }
  FUN_0101f278(*(undefined8 *)(param_1 + 0xd0),local_18,8);
  return;
}

