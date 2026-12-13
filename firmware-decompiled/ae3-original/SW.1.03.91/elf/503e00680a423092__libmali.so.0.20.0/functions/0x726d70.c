// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00726d70
// address: 0x726d70
// body: available
// range: 0x726d70-0x72735b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00726d70(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ushort uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  long lVar14;
  char *pcVar15;
  undefined8 *puVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  short sVar20;
  int iVar21;
  undefined2 uVar22;
  undefined8 uVar23;
  undefined2 uVar24;
  ulong uVar25;
  char *pcVar26;
  char *local_628 [2];
  undefined1 local_618;
  undefined1 local_617;
  char *local_610;
  uint local_608;
  undefined4 local_604;
  char local_600 [1536];
  
  FUN_00ed90f4(*param_2);
  local_600[1] = 1;
  local_610 = "module_metadata";
  local_600[0] = '\x03';
  lVar8 = FUN_00efdacc(param_2,&local_610);
  if (lVar8 != 0) {
    lVar8 = FUN_00ef12dc(lVar8,0);
    lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10);
    if ((lVar8 != 0) && (lVar9 = *(long *)(lVar8 + 0x58), lVar9 != 0)) {
      if (*(int *)(lVar9 + 0x20) == 0) {
        iVar7 = *(int *)(lVar9 + 0x10);
      }
      else {
        *(undefined8 *)(lVar9 + 0x28) = 0;
        *(undefined4 *)(*(long *)(lVar8 + 0x58) + 0x20) = 0;
        lVar9 = *(long *)(lVar8 + 0x58);
        if (lVar9 == 0) goto LAB_00726e08;
        iVar7 = *(int *)(lVar9 + 0x10);
      }
      if (iVar7 != 0) {
        *(undefined8 *)(lVar9 + 0x18) = 0;
        *(undefined4 *)(*(long *)(lVar8 + 0x58) + 0x10) = 0;
      }
    }
  }
LAB_00726e08:
  local_600[1] = 1;
  local_610 = "symbols";
  local_600[0] = '\x03';
  uVar10 = FUN_00efdacc(param_2,&local_610);
  local_600[1] = 1;
  local_610 = "symbols";
  local_600[0] = '\x03';
  lVar8 = FUN_00efdacc(param_2,&local_610);
  if ((lVar8 != 0) && (iVar7 = FUN_00ef12d0(), iVar7 != 0)) {
    iVar21 = 0;
    do {
      iVar1 = iVar21 + 1;
      uVar11 = FUN_00ef12dc(uVar10,iVar21);
      FUN_007101e8();
      lVar8 = FUN_007101d4(uVar11);
      if (*(int *)(lVar8 + 0x78) != 0) {
        *(undefined8 *)(lVar8 + 0x80) = 0;
        *(undefined4 *)(lVar8 + 0x78) = 0;
      }
      iVar21 = iVar1;
    } while (iVar1 != iVar7);
  }
  local_610 = local_600;
  local_608 = 0;
  local_604 = 0x40;
  if (*(long *)(param_1 + 0x28) == 0) {
    lVar8 = 0;
  }
  else {
    FUN_00726660(param_1,&local_610);
    lVar8 = (ulong)local_608 * 0x18;
  }
  pcVar3 = local_610 + lVar8;
  if (local_610 != pcVar3) {
    pcVar26 = local_610;
LAB_00726f68:
    do {
      sVar20 = (short)*(undefined4 *)pcVar26;
      if (pcVar26[0x14] == '\0') {
        lVar8 = *(long *)(pcVar26 + 8);
        if (lVar8 == 0) {
          puVar12 = (undefined8 *)FUN_00ed90f4(*param_2);
          local_617 = 1;
          local_628[0] = "module_metadata";
          local_618 = 3;
          lVar8 = FUN_00efdacc(param_2,local_628);
          if (lVar8 == 0) {
            uVar22 = *(undefined2 *)(pcVar26 + 0x10);
            uVar24 = *(undefined2 *)(pcVar26 + 0x12);
LAB_007272c0:
            uVar10 = FUN_00efdc1c(param_2,"module_metadata",0xf);
            uVar23 = *param_2;
            pcVar15 = operator_new(0x18);
            *pcVar15 = '\x1f';
            *(undefined8 *)(pcVar15 + 8) = uVar23;
            pcVar15[1] = '\x01';
            pcVar15[2] = '\0';
            pcVar15[3] = '\0';
            pcVar15[4] = '\0';
            pcVar15[5] = '\0';
            pcVar15[6] = '\0';
            pcVar15[7] = '\0';
            pcVar15[0x10] = '\0';
            pcVar15[0x11] = '\0';
            pcVar15[0x12] = '\0';
            pcVar15[0x13] = '\0';
            pcVar15[0x14] = '\0';
            pcVar15[0x15] = '\0';
            pcVar15[0x16] = '\0';
            pcVar15[0x17] = '\0';
            puVar16 = (undefined8 *)FUN_00ed90f4(uVar23);
            uVar11 = FUN_0102a4f4(*puVar16,0x60);
            *(undefined8 *)(pcVar15 + 0x10) = uVar11;
            FUN_00edb2d0(uVar23,pcVar15);
            local_628[0] = pcVar15;
            uVar11 = FUN_00ef5c94(uVar23,local_628,1,0,1);
            FUN_00ef4fa4(uVar10,uVar11);
            lVar8 = *(long *)(pcVar15 + 0x10);
          }
          else {
            lVar8 = FUN_00ef12dc(lVar8,0);
            uVar22 = *(undefined2 *)(pcVar26 + 0x10);
            uVar24 = *(undefined2 *)(pcVar26 + 0x12);
            lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10);
            if (lVar8 == 0) goto LAB_007272c0;
          }
          lVar9 = *(long *)(lVar8 + 0x58);
          if (lVar9 == 0) {
            lVar9 = FUN_0102a4f4(*puVar12,0x48);
            *(long *)(lVar8 + 0x58) = lVar9;
          }
          pvVar13 = (void *)FUN_0102a4f4(*puVar12,(ulong)(*(int *)(lVar9 + 0x20) + 1) * 6);
          uVar17 = 0;
          if (*(uint *)(lVar9 + 0x20) != 0) {
            memcpy(pvVar13,*(void **)(lVar9 + 0x28),(ulong)*(uint *)(lVar9 + 0x20) * 6);
            uVar17 = *(uint *)(lVar9 + 0x20);
          }
          *(void **)(lVar9 + 0x28) = pvVar13;
          lVar8 = (ulong)uVar17 * 6;
          *(uint *)(lVar9 + 0x20) = uVar17 + 1;
          *(short *)((long)pvVar13 + lVar8) = sVar20;
          *(undefined2 *)((long)pvVar13 + lVar8 + 2) = uVar24;
          *(undefined2 *)((long)pvVar13 + lVar8 + 4) = uVar22;
        }
        else {
          puVar12 = (undefined8 *)FUN_007101e8(lVar8);
          lVar8 = FUN_007101d4(lVar8);
          uVar22 = *(undefined2 *)(pcVar26 + 0x12);
          uVar17 = *(uint *)(lVar8 + 0x78);
          uVar24 = *(undefined2 *)(pcVar26 + 0x10);
          pvVar13 = (void *)FUN_0102a4f4(*puVar12,(ulong)(uVar17 + 1) << 3);
          if (*(uint *)(lVar8 + 0x78) != 0) {
            memcpy(pvVar13,*(void **)(lVar8 + 0x80),(ulong)*(uint *)(lVar8 + 0x78) << 3);
          }
          *(void **)(lVar8 + 0x80) = pvVar13;
          *(uint *)(lVar8 + 0x78) = uVar17 + 1;
          *(undefined2 *)((long)pvVar13 + (ulong)uVar17 * 8 + 4) = uVar24;
          *(undefined2 *)((long)pvVar13 + (ulong)uVar17 * 8 + 6) = uVar22;
          *(short *)((long)pvVar13 + (ulong)uVar17 * 8 + 2) = sVar20;
        }
      }
      else {
        puVar12 = (undefined8 *)FUN_00ed90f4(*param_2);
        local_617 = 1;
        local_628[0] = "module_metadata";
        local_618 = 3;
        lVar8 = FUN_00efdacc(param_2,local_628);
        if (lVar8 == 0) {
          uVar25 = *(ulong *)(pcVar26 + 8);
          uVar4 = *(ushort *)(pcVar26 + 0x12);
LAB_007271f4:
          uVar10 = FUN_00efdc1c(param_2,"module_metadata",0xf);
          uVar23 = *param_2;
          pcVar15 = operator_new(0x18);
          *pcVar15 = '\x1f';
          pcVar15[1] = '\x01';
          pcVar15[2] = '\0';
          pcVar15[3] = '\0';
          pcVar15[4] = '\0';
          pcVar15[5] = '\0';
          pcVar15[6] = '\0';
          pcVar15[7] = '\0';
          *(undefined8 *)(pcVar15 + 8) = uVar23;
          pcVar15[0x10] = '\0';
          pcVar15[0x11] = '\0';
          pcVar15[0x12] = '\0';
          pcVar15[0x13] = '\0';
          pcVar15[0x14] = '\0';
          pcVar15[0x15] = '\0';
          pcVar15[0x16] = '\0';
          pcVar15[0x17] = '\0';
          puVar16 = (undefined8 *)FUN_00ed90f4(uVar23);
          uVar11 = FUN_0102a4f4(*puVar16,0x60);
          *(undefined8 *)(pcVar15 + 0x10) = uVar11;
          FUN_00edb2d0(uVar23,pcVar15);
          local_628[0] = pcVar15;
          uVar11 = FUN_00ef5c94(uVar23,local_628,1,0,1);
          FUN_00ef4fa4(uVar10,uVar11);
          lVar8 = *(long *)(pcVar15 + 0x10);
        }
        else {
          lVar8 = FUN_00ef12dc(lVar8,0);
          uVar25 = *(ulong *)(pcVar26 + 8);
          uVar4 = *(ushort *)(pcVar26 + 0x12);
          lVar8 = *(long *)(*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) + 0x10);
          if (lVar8 == 0) goto LAB_007271f4;
        }
        lVar9 = *(long *)(lVar8 + 0x58);
        if (lVar9 == 0) {
          lVar9 = FUN_0102a4f4(*puVar12,0x48);
          *(long *)(lVar8 + 0x58) = lVar9;
        }
        uVar6 = (uint)(uVar4 >> 2);
        uVar17 = uVar6 + *(int *)(lVar9 + 0x10);
        pvVar13 = (void *)FUN_0102a4f4(*puVar12,(ulong)uVar17 << 3);
        if (*(uint *)(lVar9 + 0x10) != 0) {
          memcpy(pvVar13,*(void **)(lVar9 + 0x18),(ulong)*(uint *)(lVar9 + 0x10) << 3);
        }
        *(void **)(lVar9 + 0x18) = pvVar13;
        *(uint *)(lVar9 + 0x10) = uVar17;
        if (uVar4 >> 2 != 0) {
          uVar18 = 0;
          uVar17 = 0;
          do {
            iVar7 = (int)uVar18;
            uVar5 = uVar18 & 0x3f;
            uVar18 = (ulong)(iVar7 + 0x20);
            lVar19 = *(long *)(*(long *)(lVar8 + 0x58) + 0x18);
            uVar2 = (*(int *)(*(long *)(lVar8 + 0x58) + 0x10) - uVar6) + uVar17;
            uVar17 = uVar17 + 1;
            lVar14 = (ulong)uVar2 * 8;
            lVar9 = lVar19 + lVar14;
            *(undefined2 *)(lVar19 + lVar14) = 0xffff;
            *(short *)(lVar9 + 2) = sVar20;
            *(short *)(lVar9 + 4) = (short)(uVar25 >> uVar5);
            *(short *)(lVar9 + 6) = (short)(uVar25 >> ((ulong)(iVar7 + 0x10) & 0x3f));
            sVar20 = sVar20 + 4;
          } while (uVar17 != uVar6);
          pcVar26 = pcVar26 + 0x18;
          if (pcVar26 == pcVar3) break;
          goto LAB_00726f68;
        }
      }
      pcVar26 = pcVar26 + 0x18;
    } while (pcVar26 != pcVar3);
  }
  if (local_610 != local_600) {
    free(local_610);
  }
  return;
}

