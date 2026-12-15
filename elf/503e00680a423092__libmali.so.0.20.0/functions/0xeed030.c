// 功能：功能未能确认；根据 *(undefined4 *)(lVar9 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_00eed030
// address: 0xeed030
// body: available
// range: 0xeed030-0xeed11b inclusive
// range: 0xeed180-0xeed243 inclusive
// range: 0xeed26c-0xeed273 inclusive
// range: 0xeed568-0xeed663 inclusive
// range: 0xeed93c-0xeedb0f inclusive
// range: 0xeedb18-0xeedc9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eed030(long *param_1,undefined8 param_2,ulong param_3,char param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  undefined4 uVar20;
  ulong *puVar21;
  undefined8 local_30;
  char *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar20 = 0;
  if (((*(byte *)(param_3 + 0x20) & 0xf) == 8) && (uVar20 = 2, param_4 == '\0')) {
    uVar20 = 1;
  }
  lVar9 = FUN_00efe4a4(*(undefined8 *)(param_3 + 0x28));
  if ((*(byte *)(param_3 + 0x17) >> 5 & 1) != 0) goto switchD_00eed1a4_default;
  uVar3 = *(uint *)(param_1 + 2);
  puVar21 = (ulong *)*param_1;
  uVar8 = (uint)param_3;
  if (uVar3 == 0) {
LAB_00eed568:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar7;
    puVar11 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar11;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    uVar7 = *(uint *)(param_1 + 2);
    if (puVar21 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_00eeda34;
      }
    }
    else {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      for (; puVar16 = puVar21, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar16 != puVar21 + (ulong)uVar3 * 2; puVar16 = puVar16 + 2) {
        uVar10 = *puVar16;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar13 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_00eed658;
          uVar7 = (int)param_1[2] - 1;
          uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar7);
          puVar12 = (ulong *)(lVar13 + uVar14 * 0x10);
          uVar17 = *(ulong *)(lVar13 + uVar14 * 0x10);
          puVar19 = puVar12;
          if ((uVar10 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar6 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar18 = puVar12;
              }
              uVar4 = (int)uVar14 + iVar6;
              iVar6 = iVar6 + 1;
              uVar14 = (ulong)(uVar4 & uVar7);
              puVar12 = (ulong *)(lVar13 + uVar14 * 0x10);
              uVar17 = *(ulong *)(lVar13 + uVar14 * 0x10);
              puVar19 = puVar12;
              if (uVar10 == uVar17) goto LAB_00eed614;
            } while (uVar17 != 0xfffffffffffffff8);
            puVar19 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar19 = puVar12;
            }
          }
LAB_00eed614:
          *puVar19 = uVar10;
          *(int *)(puVar19 + 1) = (int)puVar16[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(puVar21);
LAB_00eeda34:
      uVar7 = *(uint *)(param_1 + 2);
    }
    lVar13 = *param_1;
    if (uVar7 == 0) {
LAB_00eeda70:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xeeda88);
      (*pcVar5)();
    }
    uVar10 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar7 - 1);
    puVar12 = (ulong *)(lVar13 + uVar10 * 0x10);
    uVar14 = *(ulong *)(lVar13 + uVar10 * 0x10);
    if ((uVar14 == param_3) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00eeda64:
      iVar6 = (int)param_1[1] + 1;
    }
    else {
      iVar6 = 1;
      puVar21 = (ulong *)0x0;
      do {
        if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar21 = puVar12;
        }
        uVar3 = (int)uVar10 + iVar6;
        iVar6 = iVar6 + 1;
        uVar10 = (ulong)(uVar3 & uVar7 - 1);
        puVar12 = (ulong *)(lVar13 + uVar10 * 0x10);
        uVar14 = *(ulong *)(lVar13 + uVar10 * 0x10);
        if (uVar14 == param_3) goto LAB_00eeda64;
      } while (uVar14 != 0xfffffffffffffff8);
LAB_00eedafc:
      if (puVar21 == (ulong *)0x0) goto LAB_00eeda64;
      iVar6 = (int)param_1[1] + 1;
      puVar12 = puVar21;
    }
LAB_00eed214:
    *(int *)(param_1 + 1) = iVar6;
    if (*puVar12 != 0xfffffffffffffff8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *puVar12 = param_3;
    *(undefined4 *)(puVar12 + 1) = 0;
LAB_00eed238:
    iVar6 = (int)param_1[1];
    *(int *)(puVar12 + 1) = iVar6;
  }
  else {
    uVar4 = uVar3 - 1;
    uVar7 = (uint)(param_3 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar14 = (ulong)(uVar7 & uVar4);
    puVar16 = puVar21 + uVar14 * 2;
    uVar10 = puVar21[uVar14 * 2];
    puVar12 = puVar16;
    if (uVar10 != param_3) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar16 = puVar12;
          }
          uVar1 = (int)uVar14 + iVar6;
          iVar6 = iVar6 + 1;
          uVar14 = (ulong)(uVar1 & uVar4);
          puVar12 = puVar21 + uVar14 * 2;
          uVar10 = puVar21[uVar14 * 2];
          if (uVar10 == param_3) goto LAB_00eed0b0;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar16 == (ulong *)0x0) {
          puVar16 = puVar12;
        }
      }
      iVar6 = (int)param_1[1] + 1;
      if (uVar3 * 3 <= (uint)(iVar6 * 4)) goto LAB_00eed568;
      puVar12 = puVar16;
      if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0xc)) - iVar6) goto LAB_00eed214;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar8;
      puVar11 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = (long)puVar11;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar8 = *(uint *)(param_1 + 2);
      if (puVar21 == (ulong *)0x0) {
        puVar2 = puVar11 + (ulong)uVar8 * 2;
        if (puVar11 != puVar2) {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          } while (puVar2 != puVar11);
          goto LAB_00eeda90;
        }
      }
      else {
        puVar2 = puVar11 + (ulong)uVar8 * 2;
        for (; puVar16 = puVar21, puVar11 != puVar2; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        for (; puVar16 != puVar21 + (ulong)uVar3 * 2; puVar16 = puVar16 + 2) {
          uVar10 = *puVar16;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar13 = *param_1;
            if ((int)param_1[2] == 0) {
LAB_00eed658:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xeed664);
              uRam0000000000000000 = uVar10;
              (*pcVar5)();
            }
            uVar8 = (int)param_1[2] - 1;
            uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar8);
            puVar12 = (ulong *)(lVar13 + uVar14 * 0x10);
            uVar17 = *(ulong *)(lVar13 + uVar14 * 0x10);
            if ((uVar10 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar6 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar19 = puVar12;
                }
                uVar4 = (int)uVar14 + iVar6;
                iVar6 = iVar6 + 1;
                uVar14 = (ulong)(uVar4 & uVar8);
                puVar12 = (ulong *)(lVar13 + uVar14 * 0x10);
                uVar17 = *(ulong *)(lVar13 + uVar14 * 0x10);
                if (uVar10 == uVar17) goto LAB_00eed9e4;
              } while (uVar17 != 0xfffffffffffffff8);
              if (puVar19 != (ulong *)0x0) {
                puVar12 = puVar19;
              }
            }
LAB_00eed9e4:
            *puVar12 = uVar10;
            *(int *)(puVar12 + 1) = (int)puVar16[1];
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
        }
        operator_delete(puVar21);
LAB_00eeda90:
        uVar8 = *(uint *)(param_1 + 2);
      }
      lVar13 = *param_1;
      if (uVar8 == 0) goto LAB_00eeda70;
      uVar14 = (ulong)(uVar7 & uVar8 - 1);
      puVar12 = (ulong *)(lVar13 + uVar14 * 0x10);
      uVar10 = *(ulong *)(lVar13 + uVar14 * 0x10);
      if ((uVar10 != param_3) && (uVar10 != 0xfffffffffffffff8)) {
        iVar6 = 1;
        puVar21 = (ulong *)0x0;
        do {
          if ((puVar21 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar21 = puVar12;
          }
          uVar3 = (int)uVar14 + iVar6;
          iVar6 = iVar6 + 1;
          uVar14 = (ulong)(uVar3 & uVar8 - 1);
          puVar12 = (ulong *)(lVar13 + uVar14 * 0x10);
          uVar10 = *(ulong *)(lVar13 + uVar14 * 0x10);
          if (uVar10 == param_3) goto LAB_00eeda64;
        } while (uVar10 != 0xfffffffffffffff8);
        goto LAB_00eedafc;
      }
      goto LAB_00eeda64;
    }
LAB_00eed0b0:
    iVar6 = (int)puVar12[1];
    if (iVar6 == 0) goto LAB_00eed238;
  }
  local_30 = CONCAT44(local_30._4_4_,iVar6);
  local_18 = "__unnamed_";
  local_10 = local_30;
  local_8 = 3;
  local_7 = 9;
  switch(*(undefined4 *)(lVar9 + 0x10)) {
  case 0:
  case 1:
  case 3:
  case 5:
    uVar15 = 0;
    break;
  case 2:
  case 4:
    uVar15 = 0x5f;
    break;
  default:
switchD_00eed1a4_default:
    FUN_00f0c9c8(param_3);
                    /* WARNING: Could not recover jumptable at 0x00eed118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00eed11c + (long)(char)(&DAT_012f98f0)[*(uint *)(lVar9 + 0x10)] * 4))();
    return;
  }
  FUN_00eeca44(param_2,&local_18,uVar20,lVar9,uVar15);
  return;
}

