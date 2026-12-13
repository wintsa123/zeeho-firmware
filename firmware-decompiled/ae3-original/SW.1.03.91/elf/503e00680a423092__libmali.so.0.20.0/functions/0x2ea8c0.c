// 功能：功能未能确认；函数体调用了 FUN_00276c40、FUN_0025d6e0。
// rea decompile_all
// name: FUN_002ea8c0
// address: 0x2ea8c0
// body: available
// range: 0x2ea8c0-0x2eb07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002ea8c0(long *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long local_f8;
  long local_e8;
  undefined1 auStack_e0 [8];
  uint local_d8;
  long local_98 [18];
  undefined1 *local_8;
  
  bVar1 = *(int *)((long)param_1 + 0xec) != 0;
  lVar17 = *param_1;
  lVar19 = param_1[1];
  uVar13 = 0x10;
  if (bVar1) {
    uVar13 = 0x14;
  }
  uVar9 = 0x10;
  if (bVar1) {
    uVar9 = 0x14;
  }
  if ((char)param_1[0x19] == '\0') {
    lVar18 = *(long *)(lVar17 + 0xc6a8);
    cVar2 = FUN_00276c40(lVar17,lVar18,param_1[0x18],0,uVar9);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = FUN_0025d6e0(lVar18,lVar19,0,0);
    if (cVar2 == '\0') {
      return '\0';
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_002ee620(lVar17,lVar19,0,uVar9,param_1[2],5);
    if (puVar4 == (undefined4 *)0x0) {
      return '\0';
    }
    if (*(int *)((long)param_1 + 0xec) == 0) {
      lVar18 = 0;
      *puVar4 = (int)param_1[0x1a];
      puVar4[1] = (int)param_1[0x16];
      puVar4[2] = *(undefined4 *)((long)param_1 + 0xcc);
      puVar4[3] = 0;
    }
    else {
      lVar18 = 0;
      *puVar4 = (int)param_1[0x1a];
      puVar4[1] = (int)param_1[0x16];
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
    }
  }
  if ((char)param_1[0x19] == '\0') {
    if (*(int *)((long)param_1 + 0xec) == 0) {
      if ((char)param_1[0x1d] == '\0') goto LAB_002eade0;
    }
    else {
      lVar20 = *(long *)(*(long *)(lVar17 + 0x79c0) + 0x20);
      if (lVar20 == 0) {
        FUN_002b8d80(lVar17,3,0x117);
        return '\0';
      }
      cVar2 = FUN_0025d6e0(lVar20,lVar19,0,0);
      if (cVar2 == '\0') {
        return '\0';
      }
      if (*(long *)(lVar20 + 0x38) == 0) {
        return '\0';
      }
      if ((char)param_1[0x1d] == '\0') {
        FUN_003614e0(param_1[2],4,param_1[0x18] + *(long *)(*(long *)(lVar18 + 0x38) + 0x50),uVar13)
        ;
        if (*(char *)((long)param_1 + 0xb4) != '\0') goto LAB_002eaf74;
        cVar2 = FUN_002ea480(param_1,lVar20);
        goto joined_r0x002eaf84;
      }
      if ((char)param_1[0x19] != '\0') goto LAB_002ea9fc;
    }
    FUN_003614e0(param_1[2],5,param_1[0x18] + *(long *)(*(long *)(lVar18 + 0x38) + 0x50),uVar13);
LAB_002ea9fc:
    cVar2 = FUN_002e9840(param_1,uVar9);
  }
  else {
    if ((char)param_1[0x1d] != '\0') goto LAB_002ea9fc;
LAB_002eade0:
    lVar17 = param_1[0x18] + *(long *)(*(long *)(lVar18 + 0x38) + 0x50);
    FUN_003614e0(param_1[2],4,lVar17,uVar13);
    if (*(char *)((long)param_1 + 0xb4) == '\0') {
      FUN_003614e0(param_1[2],0xe,lVar17,uVar13);
      goto LAB_002eaa10;
    }
    lVar20 = 0;
LAB_002eaf74:
    cVar2 = FUN_002e9ea0(param_1,lVar20);
  }
joined_r0x002eaf84:
  if (cVar2 == '\0') {
    return '\0';
  }
LAB_002eaa10:
  if ((*(char *)((long)param_1 + 0xb5) == '\0') || (cVar2 = FUN_00300580(param_1), cVar2 != '\0')) {
    lVar20 = *param_1;
    lVar18 = param_1[1];
    lVar19 = param_1[2];
    lVar21 = param_1[3];
    lVar17 = param_1[0x1d];
    cVar2 = *(char *)((long)param_1 + 0xb7);
    if (*(uint *)((long)param_1 + 0x44) == 0xffffffff) {
      lVar16 = 0;
      lVar8 = *(long *)(lVar18 + 0x2e320);
      lVar15 = *(long *)(lVar8 + (ulong)*(uint *)((long)param_1 + 0x94) * 0x40 + 0x110);
    }
    else {
      lVar15 = 0;
      lVar8 = *(long *)(lVar18 + 0x2e320);
      lVar16 = *(long *)(lVar8 + (ulong)*(uint *)((long)param_1 + 0x44) * 0x40 + 0x110);
    }
    if (*(uint *)(param_1 + 9) == 0xffffffff) {
      local_f8 = 0;
    }
    else {
      local_f8 = *(long *)(lVar8 + (ulong)*(uint *)(param_1 + 9) * 0x40 + 0x110);
    }
    local_e8 = 0;
    if (cVar2 == '\0') {
      if (*(uint *)(param_1 + 0x14) == 0xffffffff) {
        if ((((*(int *)((long)param_1 + 0xec) != 0) && (*(int *)((long)param_1 + 0x94) == -1)) &&
            (local_e8 = param_1[0x15], local_e8 == 0)) &&
           (iVar3 = FUN_0035cfe0((ulong)*(uint *)(lVar18 + 0x2a204) << 8,6,
                                 *(long *)(lVar19 + 0x50) + 0x3b0,local_98), iVar3 == 0)) {
          param_1[0x15] = local_98[0];
          local_e8 = local_98[0];
        }
      }
      else {
        local_e8 = *(long *)(lVar8 + (ulong)*(uint *)(param_1 + 0x14) * 0x40 + 0x110);
      }
    }
    if (lVar16 == 0) {
      lVar8 = FUN_00304820(lVar20,4);
    }
    else {
      lVar8 = FUN_00304820(lVar20,3);
    }
    if (lVar8 != 0) {
      FUN_003607c0(lVar19,lVar8);
      uVar7 = *(uint *)(lVar18 + 0xc);
      uVar9 = 0;
      *(long *)(lVar18 + ((ulong)uVar7 + 0x5000) * 8 + 0x2178) = lVar8 + 0x40;
      *(uint *)(lVar18 + 0xc) = uVar7 + 1;
      lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + 8) + 0x10) + 1000);
      if (*(int *)(lVar10 + 0x28) != 0) {
        uVar9 = *(undefined8 *)(lVar10 + 0x30);
      }
      FUN_0037bb40(*(long *)(lVar8 + 8),uVar9,0,4,(long)param_1 + 0xec);
      if (lVar16 == 0) {
        FUN_003614e0(lVar19,0x2d,lVar15,0x180);
        bVar1 = false;
      }
      else {
        FUN_003614e0(lVar19,0x2c,lVar16,0xc0);
        if ((char)lVar17 == '\0') {
          FUN_002ee5e0(lVar20,lVar18,lVar19,local_e8,0x100);
        }
        bVar1 = true;
      }
      lVar17 = param_1[4];
      piVar5 = *(int **)(lVar17 + 0x88);
      if (piVar5 == (int *)0x0) {
        piVar5 = *(int **)(lVar17 + 0xb8);
      }
      lVar8 = *(long *)(lVar17 + 0x58);
      if (lVar8 == 0) {
        lVar8 = *(long *)(lVar17 + 0xe8);
      }
      lVar15 = lVar15 + 0x100;
      if (bVar1) {
        lVar15 = lVar16 + 0x40;
      }
      FUN_003614e0(lVar19,0x2f,*(undefined8 *)(lVar15 + 0x48),*piVar5 << 3);
      uVar9 = *(undefined8 *)(lVar15 + 0x40);
      iVar3 = FUN_003615e0(*(long *)(lVar20 + 0x79c0) + 0x848);
      FUN_003614e0(lVar19,0x2e,uVar9,iVar3 << 4);
      uVar7 = **(uint **)(lVar8 + 0x10);
      if (cVar2 == '\0') {
        FUN_003614e0(lVar19,0x30,*(undefined8 *)(lVar15 + 0x50),uVar7 << 4);
      }
      else {
        if (((*(int *)((long)param_1 + 0x2c) == -1) || (uVar7 == 0)) ||
           (piVar5 = *(int **)(*(uint **)(lVar8 + 0x10) + 2), *piVar5 == 0xe)) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0;
          do {
            piVar5 = piVar5 + 3;
            uVar14 = uVar14 + 1;
            if (uVar14 == uVar7) break;
          } while (*piVar5 != 0xe);
        }
        FUN_003614e0(lVar19,0x30,*(undefined8 *)(lVar15 + 0x50),uVar7 << 4);
        if (*(int *)((long)param_1 + 0x2c) != -1) {
          puVar6 = *(uint **)(lVar17 + 0x90);
          if (puVar6 == (uint *)0x0) {
            puVar6 = *(uint **)(lVar17 + 0xc0);
          }
          puVar11 = *(uint **)(local_f8 + 0x88);
          puVar12 = puVar11;
          if ((*puVar6 != 0) && ((*puVar11 & 0x1ff) != uVar14)) {
            uVar7 = 0;
            do {
              puVar12 = puVar12 + 2;
              uVar7 = uVar7 + 1;
              if (uVar7 == *puVar6) {
                puVar12 = puVar11 + (ulong)uVar7 * 2;
                break;
              }
            } while ((*puVar12 & 0x1ff) != uVar14);
          }
          FUN_003614e0(lVar19,0x19,puVar12,8);
        }
        piVar5 = *(int **)(lVar17 + 0x60);
        if (piVar5 == (int *)0x0) {
          piVar5 = *(int **)(lVar17 + 0xf0);
        }
        FUN_003614e0(lVar19,0x24,*(undefined8 *)(local_f8 + 0x98),*piVar5 << 3);
        FUN_003614e0(lVar19,0x23,*(undefined8 *)(local_f8 + 0x90),**(int **)(piVar5 + 4) << 4);
        FUN_003614e0(lVar19,0x17,local_f8,0xc0);
        FUN_003614e0(lVar19,0x25,
                     *(undefined8 *)
                      (*(long *)(lVar18 + 0x2e320) + (ulong)*(uint *)((long)param_1 + 0x4c) * 0x40 +
                      0x110),0xc0);
      }
      FUN_00301460(lVar20,lVar19,0);
      if (*(long *)(lVar21 + 0x78) != 0) {
        FUN_003614e0(lVar19,3,*(long *)(lVar21 + 0x78),0x70);
      }
      cVar2 = FUN_002ee740(lVar20,lVar18,lVar19);
      if (cVar2 != '\0') {
        local_8 = auStack_e0;
        local_98[1] = 0;
        local_98[0xe] = 0;
        local_98[0x11] = 0;
        local_98[2] = 0;
        local_98[3] = 0;
        local_98[4] = 0;
        local_98[5] = 0;
        local_98[8] = 0;
        local_98[9] = 0;
        local_98[10] = 0;
        local_98[0xb] = 0;
        local_98[0xc] = 0;
        local_98[0xd] = 0;
        local_98[0] = 1;
        local_98[6] = 0x100000001;
        local_98[7] = 1;
        local_98[0x10] = 0x100000000;
        local_98[0xf] = 0x10000000000;
        iVar3 = FUN_0035cee0(lVar19,local_98,*(undefined8 *)(lVar18 + 0x2e320));
        if (iVar3 == 0) {
          puVar6 = (uint *)((long)param_1 + 0x3c);
          lVar21 = *(long *)(lVar18 + 0x2e320);
          lVar17 = (ulong)local_d8 * 0x40;
          lVar19 = *(long *)(lVar21 + lVar17 + 0x110);
          *(byte *)(lVar19 + 0x11) = *(byte *)(lVar19 + 0x11) | 8;
          *(uint *)(param_1 + 7) = local_d8;
          *(undefined1 *)(*(long *)(lVar18 + 0x2e320) + lVar17 + 0x130) = 0;
          do {
            uVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            if (uVar7 != 0xffffffff) {
              *(undefined8 *)(*(long *)(lVar18 + 0x2e320) + (ulong)uVar7 * 0x40 + 0x128) =
                   *(undefined8 *)(lVar21 + (ulong)local_d8 * 0x40 + 0x110);
              return cVar2;
            }
          } while (puVar6 != (uint *)(param_1 + 0x15));
          FUN_002b8dc0(lVar20,2);
        }
        else {
          FUN_002b8dc0(lVar20,iVar3);
        }
      }
    }
  }
  return '\0';
}

