// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008c3ab0
// address: 0x8c3ab0
// body: available
// range: 0x8c3ab0-0x8c3efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c3ab0(long param_1,undefined8 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 local_78 [4];
  undefined1 auStack_74 [4];
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 local_40 [64];
  
  if (*(char *)(param_2 + 2) != 'W') {
    return 0;
  }
  puVar10 = (undefined8 *)*param_2;
  if (*(char *)(puVar10 + 1) == '\x0f') {
    iVar6 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x58),*(uint *)(puVar10 + 1) >> 8);
    uVar5 = iVar6 * 8;
    if (uVar5 == 0x10) {
      bVar1 = 4;
    }
    else if (uVar5 < 0x11) {
      if (uVar5 == 1) {
        bVar1 = 2;
      }
      else {
        bVar1 = 3;
        if (uVar5 != 8) {
          return 0;
        }
      }
    }
    else if (uVar5 == 0x40) {
      bVar1 = 6;
    }
    else if (uVar5 == 0x80) {
      bVar1 = 7;
    }
    else {
      if (uVar5 != 0x20) {
        return 0;
      }
      bVar1 = 5;
    }
  }
  else {
    if (*(char *)(puVar10 + 1) == '\x10') {
      lVar9 = puVar10[3];
      if (*(char *)(lVar9 + 8) == '\x0f') {
        iVar6 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x58),*(uint *)(lVar9 + 8) >> 8);
        uVar5 = iVar6 * 8;
        if (uVar5 == 0x10) {
          uVar7 = 4;
        }
        else if (uVar5 < 0x11) {
          uVar7 = 2;
          if ((uVar5 != 1) && (uVar7 = 3, uVar5 != 8)) {
LAB_008c3eb4:
            uVar7 = 0;
          }
        }
        else if (uVar5 == 0x40) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
          if ((uVar5 != 0x80) && (uVar7 = 5, uVar5 != 0x20)) goto LAB_008c3eb4;
        }
        local_50 = (undefined1 *)CONCAT71(local_50._1_7_,uVar7);
        local_48 = 0;
        lVar9 = FUN_00b44b98(&local_50,*puVar10);
      }
      uVar12 = *puVar10;
      auVar16 = FUN_00b4550c(lVar9,0);
      uVar8 = puVar10[4];
      bVar1 = FUN_005c820c(auVar16._0_8_,uVar8 & 0xffffffff);
      if (bVar1 == 0) {
        bVar1 = FUN_00b45044(uVar12,auVar16._0_8_,auVar16._8_8_,uVar8 & 0xffffffff);
      }
    }
    else {
      bVar1 = FUN_00b4550c(puVar10,1);
    }
    if (bVar1 == 0) {
      return 0;
    }
  }
  if ((*(long *)(*(long *)(param_1 + 0x68) + (ulong)bVar1 * 8 + 0x70) != 0) || (bVar1 == 2)) {
    puVar10 = (undefined8 *)param_2[-3];
    uVar5 = *(uint *)(*(long *)(param_1 + 0x20) + 0xc0);
    uVar12 = *puVar10;
    lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0xb0);
    if (uVar5 != 0) {
      uVar8 = (ulong)(((uint)((ulong)puVar10 >> 4) & 0xfffffff ^ (uint)puVar10 >> 9) & uVar5 - 1);
      lVar11 = uVar8 * 0x10;
      if (puVar10 == *(undefined8 **)(lVar9 + lVar11)) {
LAB_008c3b78:
        if (lVar9 + lVar11 != lVar9 + (ulong)uVar5 * 0x10) {
          iVar6 = *(int *)(lVar9 + lVar11 + 8);
          goto LAB_008c3b8c;
        }
      }
      else if (*(undefined8 **)(lVar9 + lVar11) != (undefined8 *)&DAT_fffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar4 = (int)uVar8 + iVar6;
          iVar6 = iVar6 + 1;
          uVar8 = (ulong)(uVar4 & uVar5 - 1);
          lVar11 = uVar8 * 0x10;
          if (puVar10 == *(undefined8 **)(lVar9 + lVar11)) goto LAB_008c3b78;
        } while (*(undefined8 **)(lVar9 + lVar11) != (undefined8 *)&DAT_fffffffffffffff8);
      }
    }
    if (0x17 < *(byte *)(puVar10 + 2)) {
      iVar6 = FUN_008035d4();
LAB_008c3b8c:
      iVar3 = FUN_009a9abc(uVar12,param_2[7],param_2[7] + (ulong)*(uint *)(param_2 + 8) * 4,0);
      local_50 = local_40;
      local_48 = 0x400000000;
      FUN_009a9be0(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x58),uVar12,&local_50,
                   0,0);
      if (iVar3 != 0) {
        lVar9 = 0;
        lVar11 = ((ulong)(iVar3 - 1) + 1) * 0x10;
        do {
          while( true ) {
            lVar13 = *(long *)(param_1 + 0x68);
            uVar12 = FUN_00ec4f80(**(undefined8 **)(param_1 + 0x20));
            uVar14 = *(undefined8 *)(local_50 + lVar9);
            uVar15 = *(undefined8 *)((long)(local_50 + lVar9) + 8);
            local_70 = uVar14;
            local_68 = uVar15;
            if ((byte)uVar14 != 0) break;
            cVar2 = FUN_00b44b3c(&local_70);
            if (cVar2 == '\0') {
              iVar3 = FUN_00b44b5c(&local_70);
              local_60[0] = FUN_0062f508(lVar13,uVar12,uVar14,uVar15);
              uVar4 = FUN_005c814c(local_60);
              uVar5 = 0;
              if (uVar4 != 0) {
                uVar5 = ((iVar3 + uVar4) - 1) / uVar4;
              }
            }
            else {
              local_60[0] = 0;
              local_58 = 0;
              local_78[0] = 0;
              uVar5 = FUN_00b2d458(lVar13,uVar12,uVar14,uVar15,local_60,auStack_74,local_78);
            }
            iVar6 = iVar6 + uVar5;
            lVar9 = lVar9 + 0x10;
            if (lVar9 == lVar11) goto LAB_008c3ca8;
          }
          lVar9 = lVar9 + 0x10;
          iVar6 = iVar6 + (uint)*(byte *)(lVar13 + (int)(uint)(byte)uVar14 + 0x450);
        } while (lVar9 != lVar11);
      }
LAB_008c3ca8:
      FUN_008c37f8(param_1,param_2,iVar6);
      if (local_50 != local_40) {
        free(local_50);
      }
      return 1;
    }
  }
  return 0;
}

