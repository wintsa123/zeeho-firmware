// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00626540
// address: 0x626540
// body: available
// range: 0x626540-0x626af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00626540(long param_1,long param_2,uint param_3,undefined1 (*param_4) [12])

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  float fVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  long local_30;
  undefined4 local_28;
  ulong local_20;
  char local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  uVar3 = *(ushort *)(param_2 + 0x18);
  uVar6 = (uint)uVar3;
  if (uVar3 < 0x25) {
    if (uVar6 < 0x21) {
      if (uVar6 < 10) {
        return 0;
      }
      if ((0xc < uVar6) && (1 < uVar3 - 0x11)) {
        return 0;
      }
    }
  }
  else if (uVar6 == 0x74) {
    cVar4 = FUN_007c6534(param_2);
    if ((cVar4 == '\0') && (cVar4 = FUN_007c65d4(param_2), cVar4 == '\0')) {
      return 0;
    }
  }
  else if (uVar3 < 0x75) {
    if (2 < uVar6 - 0x26) {
      return 0;
    }
  }
  else if (uVar6 != 0x115) {
    return 0;
  }
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  uVar3 = *(ushort *)(param_2 + 0x18);
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if (uVar3 != 0x12) {
    uVar6 = (uint)uVar3;
    if (uVar3 < 0x13) {
      if (uVar6 == 0xb) {
        lVar10 = *(long *)(param_2 + 0x50);
        cVar4 = *(char *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10);
        if (cVar4 != '\b') {
          if (cVar4 == '\t') {
            uVar8 = *(undefined8 *)(param_1 + 0x98);
            fVar19 = (float)FUN_00620f80(lVar10 + 0x18);
            uVar18 = 9;
            dVar20 = (double)fVar19;
          }
          else {
            lVar9 = FUN_00fcdc28();
            uVar8 = *(undefined8 *)(param_1 + 0x98);
            lVar17 = lVar10 + 0x20;
            if (*(long *)(lVar10 + 0x20) == lVar9) {
              lVar17 = *(long *)(lVar10 + 0x28) + 8;
            }
            dVar20 = (double)FUN_00fd130c(lVar17);
            uVar18 = 10;
          }
          uVar16 = 1;
          auVar22 = FUN_007e3bb4(dVar20,uVar8,&local_30,uVar18,0,1);
          *param_4 = auVar22;
          goto LAB_00626714;
        }
        lVar17 = FUN_00fcdc28();
        uVar16 = *(undefined8 *)(param_1 + 0x98);
        if (*(long *)(lVar10 + 0x20) == lVar17) {
          FUN_00fd4a20(&local_10,lVar10 + 0x20);
        }
        else {
          FUN_00fd1234(&local_10,lVar10 + 0x20);
        }
        uVar6 = (uint)local_8;
        if ((uint)local_8 < 0x41) {
          uVar18 = CONCAT71(uStack_f,local_10);
        }
        else {
          iVar7 = FUN_00fd9f6c(&local_10);
          uVar18 = 0xffffffffffffffff;
          if (uVar6 - iVar7 < 0x41) {
            uVar18 = *(undefined8 *)CONCAT71(uStack_f,local_10);
          }
        }
        auVar22 = FUN_007e2ee4(uVar16,uVar18,&local_30,4,0,1,0);
        *param_4 = auVar22;
        if ((0x40 < (uint)local_8) && ((void *)CONCAT71(uStack_f,local_10) != (void *)0x0)) {
          operator_delete__((void *)CONCAT71(uStack_f,local_10));
          uVar16 = 1;
          goto LAB_00626714;
        }
LAB_00626698:
        uVar16 = 1;
        goto LAB_00626714;
      }
      if (uVar6 < 0xc) {
        if (uVar6 == 10) {
          lVar10 = *(long *)(param_2 + 0x50);
          if (*(uint *)(lVar10 + 0x20) < 0x41) {
            uVar18 = *(undefined8 *)(lVar10 + 0x18);
          }
          else {
            uVar18 = **(undefined8 **)(lVar10 + 0x18);
          }
          uVar16 = 1;
          auVar22 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),uVar18,&local_30,
                                 *(undefined1 *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10),
                                 *(undefined8 *)
                                  (*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8),1,0);
          *param_4 = auVar22;
          goto LAB_00626714;
        }
      }
      else {
        if (uVar6 == 0xc) {
          uVar16 = 1;
          auVar22 = FUN_007d744c(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_2 + 0x50),
                                 &local_30,
                                 *(undefined1 *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10),
                                 *(undefined8 *)
                                  (*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8),
                                 *(undefined8 *)(param_2 + 0x58),1,0);
          *param_4 = auVar22;
          goto LAB_00626714;
        }
        if (uVar6 == 0xf) {
          lVar10 = *(long *)(param_1 + 0x150);
          uVar18 = *(undefined8 *)(param_1 + 0x98);
          uVar2 = *(undefined4 *)(param_2 + 0x4c);
          pcVar12 = *(code **)(*(long *)(lVar10 + 0x308) + 0x38);
          if (pcVar12 == (code *)&LAB_005c41cc) {
            uVar8 = *(undefined8 *)(lVar10 + 0x4b0);
          }
          else {
            uVar8 = (*pcVar12)(lVar10 + 0x308);
          }
          uVar16 = 1;
          uVar5 = FUN_006346ec(uVar8,0);
          auVar22 = FUN_007d96a0(uVar18,uVar2,uVar5,0,1,0);
          *param_4 = auVar22;
          goto LAB_00626714;
        }
      }
    }
    else {
      if (uVar6 == 0x74) {
        FUN_0071f508(&local_20,param_2);
        uVar11 = local_20;
        if (local_18 == '\0') {
          uVar16 = 0;
        }
        else {
          uVar18 = *(undefined8 *)(param_1 + 0x98);
          uVar16 = 1;
          local_10 = **(undefined1 **)(param_2 + 0x28);
          local_8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
          auVar21 = FUN_0062118c(&local_10);
          auVar22 = FUN_007e2ee4(uVar18,uVar11,&local_30,auVar21._0_8_,auVar21._8_8_,1,0);
          *param_4 = auVar22;
        }
        goto LAB_00626714;
      }
      if (uVar6 < 0x75) {
        if (uVar6 - 0x21 < 3) {
          *(long *)*param_4 = param_2;
          *(uint *)(*param_4 + 8) = param_3;
          goto LAB_00626698;
        }
      }
      else if (uVar6 == 0x115) {
        lVar10 = *(long *)((*(long **)(param_2 + 0x20))[5] + 0x50);
        if (*(uint *)(lVar10 + 0x20) < 0x41) {
          uVar18 = *(undefined8 *)(lVar10 + 0x18);
        }
        else {
          uVar18 = **(undefined8 **)(lVar10 + 0x18);
        }
        uVar16 = 1;
        auVar22 = FUN_007dd64c(*(undefined8 *)(param_1 + 0x98),
                               *(undefined8 *)(**(long **)(param_2 + 0x20) + 0x50),
                               *(undefined1 *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10),
                               *(undefined8 *)
                                (*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8),uVar18);
        *param_4 = auVar22;
        goto LAB_00626714;
      }
    }
  }
  lVar17 = *(long *)(param_1 + 0x80);
  uVar18 = *(undefined8 *)(param_1 + 0x98);
  local_20 = *(ulong *)(*(long *)(param_2 + 0x50) + -0x18);
  uVar6 = *(uint *)(lVar17 + 0x40);
  lVar10 = *(long *)(lVar17 + 0x30);
  if (uVar6 == 0) {
LAB_00626ac8:
    uVar6 = uVar6 * 2;
LAB_00626acc:
    FUN_006263a4(lVar17 + 0x30,uVar6);
    FUN_006262f8(lVar17 + 0x30,&local_20,&local_10);
    puVar14 = (ulong *)CONCAT71(uStack_f,local_10);
    iVar7 = *(int *)(lVar17 + 0x38) + 1;
LAB_00626848:
    *(int *)(lVar17 + 0x38) = iVar7;
    if (*puVar14 != 0xfffffffffffffff8) {
      *(int *)(lVar17 + 0x3c) = *(int *)(lVar17 + 0x3c) + -1;
    }
    *puVar14 = local_20;
    uVar11 = 0;
    puVar14[1] = 0;
  }
  else {
    uVar11 = (ulong)(((uint)(local_20 >> 4) & 0xfffffff ^ (uint)local_20 >> 9) & uVar6 - 1);
    puVar15 = (ulong *)(lVar10 + uVar11 * 0x10);
    uVar13 = *(ulong *)(lVar10 + uVar11 * 0x10);
    if (local_20 != uVar13) {
      if (uVar13 == 0xfffffffffffffff8) {
LAB_00626814:
        puVar14 = puVar15;
      }
      else {
        iVar7 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar14 = puVar15;
          }
          uVar1 = (int)uVar11 + iVar7;
          iVar7 = iVar7 + 1;
          uVar11 = (ulong)(uVar1 & uVar6 - 1);
          puVar15 = (ulong *)(lVar10 + uVar11 * 0x10);
          uVar13 = *(ulong *)(lVar10 + uVar11 * 0x10);
          if (local_20 == uVar13) goto LAB_006267e4;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar14 == (ulong *)0x0) goto LAB_00626814;
      }
      iVar7 = *(int *)(lVar17 + 0x38) + 1;
      if (uVar6 * 3 <= (uint)(iVar7 * 4)) goto LAB_00626ac8;
      if ((uVar6 - *(int *)(lVar17 + 0x3c)) - iVar7 <= uVar6 >> 3) goto LAB_00626acc;
      goto LAB_00626848;
    }
LAB_006267e4:
    uVar11 = puVar15[1];
  }
  uVar16 = 1;
  auVar22 = FUN_007c7ad0(uVar18,uVar11);
  *param_4 = auVar22;
LAB_00626714:
  if (local_30 == 0) {
    return uVar16;
  }
  FUN_00ef1b74(&local_30);
  return uVar16;
}

