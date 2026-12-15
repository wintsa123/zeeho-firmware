// 功能：功能未能确认；可见将 0 写入 lVar20 偏移 0x7368 处的操作。
// rea decompile_all
// name: FUN_002d54c0
// address: 0x2d54c0
// body: available
// range: 0x2d54c0-0x2d59c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d54c0(long param_1,undefined4 param_2,uint param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long local_18;
  undefined8 local_8;
  
  uVar3 = *(ushort *)(param_1 + 0x5a2);
  bVar2 = *(byte *)(param_1 + 0x5a0);
  bVar9 = *(byte *)(param_1 + 0x5a1);
  uVar4 = (uint)uVar3 * (uint)bVar2 * (uint)bVar9;
  if (uVar4 != 0) {
    uVar14 = 1;
    while( true ) {
      bVar8 = 1;
      if (uVar14 - 1 < (uint)uVar3 * (uint)bVar2 * (uint)bVar9) {
        plVar12 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)(uVar14 - 1) * 8);
        if (plVar12 == (long *)0x0) {
          bVar8 = 1;
          bVar6 = uVar14 < uVar4;
        }
        else {
          lVar19 = *plVar12;
          if (lVar19 == 0) {
            return 0;
          }
          local_8 = FUN_00393820(lVar19);
          cVar7 = FUN_002f9cc0(&local_8);
          bVar8 = 0;
          bVar6 = false;
          if (cVar7 != '\0') {
            bVar8 = FUN_003938e0(lVar19);
            bVar8 = bVar8 ^ 1;
            bVar6 = (bool)(bVar8 & uVar14 < uVar4);
          }
        }
      }
      else {
        bVar6 = uVar14 < uVar4;
      }
      uVar14 = uVar14 + 1;
      if (bVar6 == false) break;
      uVar3 = *(ushort *)(param_1 + 0x5a2);
      bVar2 = *(byte *)(param_1 + 0x5a0);
      bVar9 = *(byte *)(param_1 + 0x5a1);
    }
    if (bVar8 == 0) {
      return 0;
    }
  }
  uVar18 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0xcc8);
  cVar7 = FUN_00281a60(uVar18,param_1);
  if ((cVar7 != '\0') && (iVar11 = FUN_002f12e0(uVar18,1,0), iVar11 != 0)) {
    return iVar11;
  }
  lVar19 = *(long *)(param_1 + 0x20);
  __mutex = (pthread_mutex_t *)(lVar19 + 0x18);
  pthread_mutex_lock(__mutex);
  if ((((*(uint *)(lVar19 + 0x68) >> 7 & 1) != 0) ||
      (*(int *)(param_1 + 0x10) != *(int *)(*(long *)(param_1 + 0x20) + 0x10))) &&
     (cVar7 = FUN_002d31a0(param_1), cVar7 == '\0')) {
    pthread_mutex_unlock(__mutex);
    return 2;
  }
  bVar2 = *(byte *)(param_1 + 0x5a0);
  uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
  uVar14 = (uint)*(byte *)(param_1 + 0x5a1);
  uVar4 = uVar10 * bVar2 * uVar14;
  if (uVar4 != 0) {
    uVar15 = 1;
    while( true ) {
      bVar9 = 1;
      if (uVar15 - 1 < uVar10 * bVar2 * uVar14) {
        plVar12 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)(uVar15 - 1) * 8);
        if (plVar12 == (long *)0x0) {
          bVar9 = 1;
          bVar6 = uVar15 < uVar4;
        }
        else {
          lVar19 = *plVar12;
          if (lVar19 == 0) goto LAB_002d56d0;
          local_8 = FUN_00393820(lVar19);
          cVar7 = FUN_002f9cc0(&local_8);
          bVar9 = 0;
          bVar6 = false;
          if (cVar7 != '\0') {
            bVar9 = FUN_003938e0(lVar19);
            bVar9 = bVar9 ^ 1;
            bVar6 = (bool)(bVar9 & uVar15 < uVar4);
          }
        }
      }
      else {
        bVar6 = uVar15 < uVar4;
      }
      uVar15 = uVar15 + 1;
      if (bVar6 == false) break;
      uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
      bVar2 = *(byte *)(param_1 + 0x5a0);
      uVar14 = (uint)*(byte *)(param_1 + 0x5a1);
    }
    if (bVar9 != 0) {
      local_18 = *(long *)(param_1 + 0x20);
      uVar17 = (uint)*(ushort *)(param_1 + 0x5a2);
      uVar14 = 1;
      uVar16 = (uint)*(byte *)(param_1 + 0x5a0);
      bVar6 = false;
      uVar15 = (uint)*(byte *)(param_1 + 0x5a1);
      uVar10 = (uint)*(byte *)(local_18 + 0x75);
      iVar11 = (uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0);
      iVar13 = (uint)*(ushort *)(local_18 + 0x76) * (uint)*(byte *)(local_18 + 0x74);
      lVar19 = local_18;
LAB_002d5898:
      do {
        uVar5 = uVar14 - 1;
        plVar12 = (long *)0x0;
        if (uVar5 < iVar13 * uVar10) {
          plVar12 = *(long **)(*(long *)(lVar19 + 0x78) + (ulong)uVar5 * 8);
        }
        if (uVar5 < iVar11 * uVar15) {
          lVar20 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar5 * 8);
          if (((plVar12 == (long *)0x0) || (lVar20 == 0)) || (*plVar12 == 0)) {
            if (uVar4 <= uVar14) goto LAB_002d5998;
            bVar6 = true;
            uVar14 = uVar14 + 1;
            goto LAB_002d5898;
          }
          iVar11 = FUN_002bd620(*(undefined8 *)(param_1 + 0x18),plVar12,param_3,param_2,
                                *(undefined8 *)(lVar20 + 0x30),plVar12[6]);
          if (iVar11 == 0) {
            cVar7 = FUN_002bda20(lVar20,plVar12);
            if (cVar7 != '\0') {
              FUN_0027e0a0(lVar20 + 0x40);
            }
            FUN_002d11e0(param_1,uVar5);
          }
          FUN_002bd580(plVar12,0);
          bVar6 = (bool)(bVar6 | iVar11 == 0);
          if (uVar4 <= uVar14) {
            if (iVar11 != 0) goto LAB_002d56d8;
            goto LAB_002d57ec;
          }
          if (iVar11 != 0) goto LAB_002d56d8;
          uVar17 = (uint)*(ushort *)(param_1 + 0x5a2);
          uVar16 = (uint)*(byte *)(param_1 + 0x5a0);
          uVar15 = (uint)*(byte *)(param_1 + 0x5a1);
          lVar19 = *(long *)(param_1 + 0x20);
        }
        else {
          if (uVar4 <= uVar14) goto LAB_002d5998;
          bVar6 = true;
        }
        uVar14 = uVar14 + 1;
        uVar10 = (uint)*(byte *)(lVar19 + 0x75);
        iVar11 = uVar17 * uVar16;
        iVar13 = (uint)*(ushort *)(lVar19 + 0x76) * (uint)*(byte *)(lVar19 + 0x74);
      } while( true );
    }
LAB_002d56d0:
    bVar6 = false;
    iVar11 = 0;
    goto LAB_002d56d8;
  }
  local_18 = *(long *)(param_1 + 0x20);
  bVar6 = false;
LAB_002d57ec:
  if ((param_3 >> 0xb & 1) != 0) {
    *(uint *)(local_18 + 0x68) = *(uint *)(local_18 + 0x68) | 0x40000;
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x40000;
  }
  iVar11 = 0;
  *(uint *)(local_18 + 0x68) = *(uint *)(local_18 + 0x68) | 0x400;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x400;
LAB_002d56d8:
  lVar19 = *(long *)(param_1 + 0x20);
  iVar13 = *(int *)(param_1 + 0x10);
  lVar20 = *(long *)(param_1 + 0x18);
  iVar1 = *(int *)(lVar19 + 0x10);
  *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
  if (iVar13 == iVar1) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar19 + 0x18));
  if (*(int *)(lVar20 + 0x7368) != 0) {
    FUN_00312080(*(int *)(lVar20 + 0x7368),*(undefined8 *)(lVar20 + 0x28));
    *(undefined4 *)(lVar20 + 0x7368) = 0;
  }
  if ((bVar6) && (uVar4 != 0)) {
    lVar19 = 0;
    uVar14 = 0;
    do {
      uVar10 = uVar14 + 1;
      if (((uVar14 < (uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                     (uint)*(byte *)(param_1 + 0x5a1)) &&
          (lVar20 = *(long *)(*(long *)(param_1 + 0x5b0) + lVar19), lVar20 != 0)) &&
         (iVar11 = FUN_0027e120(lVar20 + 0x40), iVar11 != 0)) break;
      lVar19 = lVar19 + 8;
      uVar14 = uVar10;
    } while (uVar10 < uVar4);
  }
  FUN_002d2b60(param_1,1);
  return iVar11;
LAB_002d5998:
  bVar6 = true;
  goto LAB_002d57ec;
}

