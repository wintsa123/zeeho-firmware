// 功能：功能未能确认；可见将 0 写入 iVar10 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_1005dfdc
// address: 0x1005dfdc
// body: available
// range: 0x1005d190-0x1005d215 inclusive
// range: 0x1005dfdc-0x1005e36b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005dfdc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  bool bVar11;
  
  iVar10 = *(int *)(DAT_1005e36c + param_1 * 4);
  if (iVar10 == 0) {
    return;
  }
  if ((*(char *)(iVar10 + 0x9d) == '\0') || (*(int *)(iVar10 + 0x3c) != param_2)) {
    iVar5 = iVar10;
  }
  else {
    iVar5 = iVar10 + 0x38;
  }
  thunk_EXT_FUN_1ffff1e8(iVar5,1);
  bVar1 = *(char *)(iVar10 + 0x8e) + 1;
  *(byte *)(iVar10 + 0x8e) = bVar1;
  if ((*(char *)(iVar10 + 0x91) == '\x02') ||
     ((*(ushort *)(iVar10 + 0x80) != 0 && (*(ushort *)(iVar10 + 0x80) <= (ushort)bVar1)))) {
    while (iVar5 = FUN_10064b8c(param_1), iVar5 != 0) {
      FUN_10064bc8();
    }
    if ((*(ushort *)(iVar10 + 0x80) == 0) ||
       ((ushort)*(byte *)(iVar10 + 0x8e) < *(ushort *)(iVar10 + 0x80))) {
      cVar2 = '\0';
    }
    else {
      cVar2 = 'C';
    }
  }
  else {
    iVar5 = FUN_1005e4c4(*(undefined1 *)(iVar10 + 0x8f));
    if (iVar5 != 0) {
      cVar2 = '\0';
      bVar11 = false;
      goto LAB_1005d190;
    }
    if ((*(short *)(iVar10 + 0x28) != 0) &&
       ((-1 < (int)((uint)*(ushort *)(iVar10 + 0x7c) << 0x1b) ||
        (-1 < (int)((uint)*(ushort *)(iVar10 + 0x7c) << 0x1d))))) {
      FUN_1005ce80(param_1,*(undefined1 *)(iVar10 + 0x2c),*(short *)(iVar10 + 0x28),1);
      *(undefined2 *)(iVar10 + 0x28) = 0;
    }
    if ((*(short *)(iVar10 + 0x2a) != 0) &&
       (((uVar6 = (uint)*(ushort *)(iVar10 + 0x7c), -1 < (int)(uVar6 << 0x1b) &&
         ((int)(uVar6 << 0x1e) < 0)) || ((-1 < (int)(uVar6 << 0x1d) && ((int)(uVar6 << 0x1b) < 0))))
       )) {
      FUN_1005ecc8(param_1,*(undefined1 *)(iVar10 + 0x2e),*(short *)(iVar10 + 0x2a),1);
      *(undefined2 *)(iVar10 + 0x2a) = 0;
    }
    if (((*(byte *)(iVar10 + 0x7c) & 0x13) == 0) && (*(char *)(iVar10 + 0x9c) != '\0')) {
      if (*(int *)(iVar10 + 0x70) != 0) {
        uVar3 = FUN_1003b42a();
        *(ushort *)(iVar10 + 0x7e) = *(ushort *)(iVar10 + 0x7e) & 0xf000 | uVar3 & 0xfff;
      }
      FUN_1005d7d8(*(undefined1 *)(iVar10 + 0x8f));
      *(undefined1 *)(iVar10 + 0x9c) = 0;
    }
    iVar5 = DAT_1005e370;
    if ((int)((uint)*(ushort *)(iVar10 + 0x7c) << 0x1c) < 0) {
      if (param_3 == 0) {
        cVar2 = *(char *)(DAT_1005e370 + 0x34);
      }
      else {
        uVar6 = FUN_1003b3c6();
        cVar2 = (char)(uVar6 % 4) + *(char *)(iVar10 + 0x1a) + *(char *)(iVar5 + 0x35);
      }
      *(char *)(iVar10 + 0x1a) = cVar2;
      uVar6 = FUN_1003b3c6();
      *(ushort *)(iVar10 + 0x18) =
           (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar5 + 0x35) & 0x3f | 0xa000;
      *(int *)(iVar10 + 4) = param_2;
      *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar10 + 0x60);
      iVar5 = thunk_EXT_FUN_1fffef9e(iVar10);
      if (iVar5 == 0) {
        *(undefined1 *)(iVar10 + 0x91) = 0;
        return;
      }
    }
    else {
      if ((int)((uint)*(ushort *)(iVar10 + 0x7c) << 0x1b) < 0) {
LAB_1005e16e:
        if (*(char *)(iVar10 + 0x9d) != '\0') goto LAB_1005e174;
LAB_1005e1b4:
        if (param_3 == 0) {
          *(undefined1 *)(iVar10 + 0x1a) = *(undefined1 *)(iVar5 + 0x32);
        }
        else if ((uint)(*(int *)(iVar10 + 0x6c) << 1) <=
                 (param_2 - *(int *)(iVar10 + 100) & 0xfffffffU)) {
          uVar6 = FUN_1003b3c6();
          *(char *)(iVar10 + 0x1a) =
               (char)uVar6 + (char)(uVar6 / 4) * -4 +
               *(char *)(iVar10 + 0x1a) + *(char *)(iVar5 + 0x33);
        }
        *(int *)(iVar10 + 100) = param_2;
      }
      else {
        if ((*(char *)(iVar10 + 0x9d) == '\0') || (*(int *)(iVar10 + 0x3c) == param_2)) {
          FUN_1005cf60(param_1);
          goto LAB_1005e16e;
        }
LAB_1005e174:
        if (*(int *)(iVar10 + 0x3c) != param_2) goto LAB_1005e1b4;
        if (param_3 == 0) {
          cVar2 = *(char *)(iVar5 + 0x36);
LAB_1005e1a8:
          *(char *)(iVar10 + 0x52) = cVar2;
        }
        else if ((uint)(*(int *)(iVar10 + 0x6c) << 1) <=
                 (param_2 - *(int *)(iVar10 + 0x68) & 0xfffffffU)) {
          uVar6 = FUN_1003b3c6();
          cVar2 = (char)(uVar6 % 4) + *(char *)(iVar10 + 0x52) + *(char *)(iVar5 + 0x37);
          goto LAB_1005e1a8;
        }
        *(int *)(iVar10 + 0x68) = param_2;
      }
      if ((*(char *)(iVar10 + 0x9d) == '\0') || (*(int *)(iVar10 + 4) != param_2)) {
        if (*(int *)(iVar10 + 0x60) != -1) {
          uVar6 = FUN_1003b3c6();
          *(ushort *)(iVar10 + 0x18) =
               (short)(uVar6 % 4) + (ushort)*(byte *)(iVar5 + 0x33) & 0x3f | 0xa000;
          uVar6 = *(uint *)(iVar10 + 0x60);
          goto LAB_1005e252;
        }
        uVar6 = FUN_1003b3c6();
        *(ushort *)(iVar10 + 0x18) =
             (short)(uVar6 % 4) + (ushort)*(byte *)(iVar5 + 0x33) & 0x3f | 0x6000;
      }
      else {
        uVar6 = FUN_1003b3c6();
        *(ushort *)(iVar10 + 0x18) =
             (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar5 + 0x33) & 0x3f |
             0xa000;
        uVar6 = *(int *)(iVar10 + 0x3c) + *(int *)(iVar10 + 0x6c) * -2 & 0xfffffff;
LAB_1005e252:
        *(uint *)(iVar10 + 0x10) = uVar6;
      }
      uVar6 = FUN_10038118();
      uVar6 = uVar6 % 0x11;
      iVar7 = uVar6 * 2;
      if (*(char *)(iVar10 + 0x9d) != '\0') {
        if (uVar6 == 0) {
          iVar7 = 1;
        }
        else if (uVar6 == 0x10) {
          iVar7 = 0x1f;
        }
      }
      *(uint *)(iVar10 + 4) = iVar7 + param_2 + *(int *)(iVar10 + 0x6c) * 2 & 0xfffffff;
      iVar7 = thunk_EXT_FUN_1fffef9e(iVar10);
      if (iVar7 == 0) {
        *(undefined1 *)(iVar10 + 0x91) = 0;
        bVar11 = true;
        iVar7 = 0;
        if (*(char *)(iVar10 + 0x9d) == '\0') goto LAB_1005e2c8;
        bVar11 = false;
        if (*(int *)(iVar10 + 0x3c) == param_2) {
          uVar6 = (uint)*(byte *)(iVar10 + 0x97) * 2 * *(int *)(iVar10 + 0x6c) +
                  *(int *)(iVar10 + 4) & 0xfffffff;
          if (*(int *)(iVar10 + 0x60) == -1) {
            uVar8 = FUN_1003b3c6();
            *(ushort *)(iVar10 + 0x50) =
                 (short)uVar8 + (short)(uVar8 / 4) * -4 + (ushort)*(byte *)(iVar5 + 0x37) & 0x3f |
                 0x6000;
          }
          else {
            uVar8 = FUN_1003b3c6();
            *(ushort *)(iVar10 + 0x50) =
                 (short)uVar8 + (short)(uVar8 / 4) * -4 + (ushort)*(byte *)(iVar5 + 0x37) & 0x3f |
                 0xa000;
            *(undefined4 *)(iVar10 + 0x48) = *(undefined4 *)(iVar10 + 0x60);
            if ((uVar6 - *(uint *)(iVar10 + 0x60) & 0xfffffff) < 0x7ffffff) {
              uVar6 = *(uint *)(iVar10 + 0x60);
            }
          }
          *(uint *)(iVar10 + 0x3c) = uVar6;
          iVar5 = thunk_EXT_FUN_1fffef9e(iVar10 + 0x38);
          bVar11 = iVar5 == 0;
          iVar7 = 0;
          if (!bVar11) {
            *(undefined1 *)(iVar10 + 0x9d) = 0;
            *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar10 + 0x4c);
            return;
          }
          goto LAB_1005e2c8;
        }
      }
      else {
        if (*(char *)(iVar10 + 0x9d) != '\0') {
          *(undefined4 *)(iVar10 + 4) = 0xffffffff;
          *(undefined1 *)(iVar10 + 0x91) = 0;
        }
        iVar7 = *(int *)(iVar10 + 0x60);
        bVar11 = iVar7 == -1;
LAB_1005e2c8:
        if (bVar11) {
          return;
        }
        bVar11 = *(int *)(iVar10 + 0x10) == iVar7;
      }
      if (!bVar11) {
        return;
      }
    }
    cVar2 = '<';
  }
  bVar11 = true;
LAB_1005d190:
  iVar10 = DAT_1005d218;
  iVar5 = *(int *)(DAT_1005d218 + param_1 * 4);
  if (iVar5 != 0) {
    thunk_EXT_FUN_1ffff1e8(iVar5,0);
    if (*(char *)(iVar5 + 0x9d) != '\0') {
      thunk_EXT_FUN_1ffff1e8(iVar5 + 0x38,0);
    }
    if ((int)((uint)*(byte *)(iVar5 + 0x7c) << 0x1c) < 0) {
      FUN_10074610(2);
    }
    if (bVar11) {
      puVar4 = (undefined1 *)
               FUN_100489c0(0x207,3,0xff,0x38,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,
                            unaff_r10,unaff_lr);
      *puVar4 = (char)param_1;
      puVar4[1] = cVar2;
      puVar4[0x34] = 0;
      if ((cVar2 == '\0') || (*(short *)(iVar5 + 0x80) == 0)) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined1 *)(iVar5 + 0x8e);
      }
      puVar4[0x37] = uVar9;
      FUN_10048a00();
    }
    FUN_10048764(*(undefined4 *)(iVar10 + param_1 * 4));
    *(undefined4 *)(iVar10 + param_1 * 4) = 0;
  }
  return;
}

