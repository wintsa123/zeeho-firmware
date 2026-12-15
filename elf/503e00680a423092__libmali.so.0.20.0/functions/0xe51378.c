// 功能：功能未能确认；函数体调用了 FUN_00e99134、FUN_00fd9f6c。
// rea decompile_all
// name: FUN_00e51378
// address: 0xe51378
// body: available
// range: 0xe51378-0xe5192f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e51378(long *param_1,char param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  byte bVar11;
  short sVar12;
  long *plVar13;
  uint uVar14;
  undefined1 auStack_8 [8];
  
  bVar11 = *(byte *)(param_1 + 2);
  if (param_2 != '\0') {
    if (bVar11 != 0xd) {
      if ((*(char *)(*param_1 + 8) == '\x10') && (bVar11 < 0x11)) {
        lVar9 = FUN_00e99134();
        if ((lVar9 != 0) && (*(char *)(lVar9 + 0x10) == '\r')) {
          uVar14 = *(uint *)(lVar9 + 0x20);
          if (uVar14 < 0x41) {
            uVar10 = *(ulong *)(lVar9 + 0x18);
            if ((uVar10 != 0) && ((uVar10 - 1 & uVar10) != 0)) {
              bVar11 = *(byte *)(param_1 + 2);
              goto LAB_00e513a4;
            }
          }
          else {
            uVar6 = FUN_00fd9f6c(lVar9 + 0x18);
            if ((uVar14 != uVar6) && (iVar7 = FUN_00fda1f4(lVar9 + 0x18), iVar7 != 1)) {
              bVar11 = *(byte *)(param_1 + 2);
              goto LAB_00e513a4;
            }
          }
          goto LAB_00e514cc;
        }
        bVar3 = false;
        iVar7 = 0;
        iVar1 = (int)*(undefined8 *)(*param_1 + 0x20);
        if (iVar1 == 0) {
LAB_00e51558:
          bVar11 = *(byte *)(param_1 + 2);
        }
        else {
          do {
            lVar9 = FUN_00e98888(param_1,iVar7);
            if (lVar9 == 0) goto LAB_00e51558;
            if (*(char *)(lVar9 + 0x10) != '\t') {
              if (*(char *)(lVar9 + 0x10) != '\r') goto LAB_00e51558;
              uVar14 = *(uint *)(lVar9 + 0x20);
              if (uVar14 < 0x41) {
                uVar10 = *(ulong *)(lVar9 + 0x18);
                if ((uVar10 != 0) && ((uVar10 - 1 & uVar10) != 0)) goto LAB_00e51558;
              }
              else {
                uVar6 = FUN_00fd9f6c(lVar9 + 0x18);
                if ((uVar14 != uVar6) && (iVar8 = FUN_00fda1f4(lVar9 + 0x18), iVar8 != 1)) {
                  bVar11 = *(byte *)(param_1 + 2);
                  goto LAB_00e513a4;
                }
              }
              bVar3 = true;
            }
            iVar7 = iVar7 + 1;
          } while (iVar1 != iVar7);
          if (bVar3) goto LAB_00e514cc;
          bVar11 = *(byte *)(param_1 + 2);
        }
      }
      goto LAB_00e513a4;
    }
    uVar14 = *(uint *)(param_1 + 4);
    if (0x40 < uVar14) {
      uVar6 = FUN_00fd9f6c(param_1 + 3);
      if (uVar14 != uVar6) {
        iVar7 = FUN_00fda1f4(param_1 + 3);
        if (iVar7 == 1) {
          return 1;
        }
        goto LAB_00e51568;
      }
      goto LAB_00e514cc;
    }
    uVar10 = param_1[3];
    if (uVar10 == 0) goto LAB_00e514cc;
    if ((uVar10 - 1 & uVar10) == 0) {
      return 1;
    }
LAB_00e51568:
    if (0x40 < uVar14) {
      iVar7 = FUN_00fda1f4(param_1 + 3);
      if (iVar7 != 1) {
LAB_00e515a8:
        bVar11 = *(byte *)(param_1 + 2);
        goto LAB_00e513bc;
      }
      goto LAB_00e514cc;
    }
    uVar10 = param_1[3];
    if ((uVar10 != 0) && ((uVar10 - 1 & uVar10) == 0)) {
      return 1;
    }
    goto LAB_00e51578;
  }
LAB_00e513a4:
  if (bVar11 == 0xd) {
    uVar14 = *(uint *)(param_1 + 4);
    goto LAB_00e51568;
  }
  if ((*(char *)(*param_1 + 8) == '\x10') && (bVar11 < 0x11)) {
    lVar9 = FUN_00e99134(param_1);
    if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\r')) {
      bVar3 = false;
      iVar7 = 0;
      iVar1 = (int)*(undefined8 *)(*param_1 + 0x20);
      bVar2 = false;
      if (iVar1 != 0) {
        do {
          bVar3 = bVar2;
          lVar9 = FUN_00e98888(param_1,iVar7);
          if (lVar9 == 0) goto LAB_00e515a8;
          if (*(char *)(lVar9 + 0x10) != '\t') {
            if (*(char *)(lVar9 + 0x10) != '\r') {
              bVar11 = *(byte *)(param_1 + 2);
              goto LAB_00e513bc;
            }
            if (*(uint *)(lVar9 + 0x20) < 0x41) {
              uVar10 = *(ulong *)(lVar9 + 0x18);
              if ((uVar10 == 0) || ((uVar10 - 1 & uVar10) != 0)) goto LAB_00e515a8;
              bVar3 = true;
            }
            else {
              iVar8 = FUN_00fda1f4(lVar9 + 0x18);
              if (iVar8 != 1) goto LAB_00e515a8;
              bVar3 = true;
            }
          }
          iVar7 = iVar7 + 1;
          bVar2 = bVar3;
        } while (iVar1 != iVar7);
      }
      if (bVar3) goto LAB_00e514cc;
      goto LAB_00e515a8;
    }
    cVar5 = FUN_007c3f70(lVar9 + 0x18);
    if (cVar5 == '\0') goto LAB_00e515a8;
LAB_00e514cc:
    uVar4 = 1;
  }
  else {
LAB_00e513bc:
    if (bVar11 == 0x30) {
      cVar5 = FUN_009be04c(auStack_8,param_1[-6]);
      if (cVar5 != '\0') goto LAB_00e514cc;
LAB_00e51724:
      bVar11 = *(byte *)(param_1 + 2);
LAB_00e513cc:
      if (bVar11 == 0x31) {
        cVar5 = FUN_00d97d14(auStack_8,param_1[-6]);
        if (cVar5 != '\0') {
          return 1;
        }
      }
      else if (bVar11 == 5) {
        sVar12 = *(short *)((long)param_1 + 0x12);
        goto LAB_00e513e0;
      }
    }
    else {
      if (bVar11 != 5) goto LAB_00e513cc;
      sVar12 = *(short *)((long)param_1 + 0x12);
      if (sVar12 == 0x18) {
        plVar13 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
        if ((char)plVar13[2] == '\r') {
          cVar5 = FUN_00846f14(plVar13 + 3);
        }
        else {
          if (*(char *)(*plVar13 + 8) != '\x10') goto LAB_00e51578;
          lVar9 = FUN_00e99134(plVar13);
          if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\r')) {
            bVar3 = false;
            iVar7 = 0;
            iVar1 = (int)*(undefined8 *)(*plVar13 + 0x20);
            if (iVar1 != 0) {
              do {
                lVar9 = FUN_00e98888(plVar13,iVar7);
                if (lVar9 == 0) goto LAB_00e51724;
                if (*(char *)(lVar9 + 0x10) != '\t') {
                  if (*(char *)(lVar9 + 0x10) != '\r') goto LAB_00e51724;
                  uVar14 = *(uint *)(lVar9 + 0x20);
                  if (uVar14 < 0x41) {
                    bVar3 = *(long *)(lVar9 + 0x18) == 1;
                  }
                  else {
                    iVar8 = FUN_00fd9f6c(lVar9 + 0x18);
                    bVar3 = iVar8 == uVar14 - 1;
                  }
                  if (!bVar3) goto LAB_00e51724;
                  bVar3 = true;
                }
                iVar7 = iVar7 + 1;
              } while (iVar1 != iVar7);
            }
            if (bVar3) {
              return 1;
            }
            goto LAB_00e51724;
          }
          cVar5 = FUN_00846f14(lVar9 + 0x18);
        }
        if (cVar5 != '\0') {
          return 1;
        }
        goto LAB_00e51724;
      }
LAB_00e513e0:
      if (sVar12 == 0x19) {
        plVar13 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
        if ((char)plVar13[2] == '\r') {
          cVar5 = FUN_00846f50(plVar13 + 3);
          if (cVar5 != '\0') goto LAB_00e514cc;
        }
        else if (*(char *)(*plVar13 + 8) == '\x10') {
          lVar9 = FUN_00e99134(plVar13);
          if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\r')) {
            bVar3 = false;
            iVar7 = 0;
            iVar1 = (int)*(undefined8 *)(*plVar13 + 0x20);
            if (iVar1 != 0) {
              do {
                lVar9 = FUN_00e98888(plVar13,iVar7);
                if (lVar9 == 0) goto LAB_00e51578;
                if (*(char *)(lVar9 + 0x10) != '\t') {
                  if (*(char *)(lVar9 + 0x10) != '\r') goto LAB_00e51578;
                  uVar14 = *(uint *)(lVar9 + 0x20);
                  if (uVar14 < 0x41) {
                    if (*(long *)(lVar9 + 0x18) != 1L << ((ulong)(uVar14 - 1) & 0x3f))
                    goto LAB_00e51578;
                  }
                  else {
                    uVar14 = uVar14 - 1;
                    if (((1L << (uVar14 & 0x3f) &
                         *(ulong *)(*(long *)(lVar9 + 0x18) + (ulong)(uVar14 >> 6) * 8)) == 0) ||
                       (uVar6 = FUN_00fda110(lVar9 + 0x18), uVar14 != uVar6)) goto LAB_00e51578;
                  }
                  bVar3 = true;
                }
                iVar7 = iVar7 + 1;
              } while (iVar1 != iVar7);
            }
            if (!bVar3) goto LAB_00e51578;
          }
          else {
            cVar5 = FUN_00846f50(lVar9 + 0x18);
            if (cVar5 == '\0') goto LAB_00e51578;
          }
          goto LAB_00e514cc;
        }
      }
    }
LAB_00e51578:
    uVar4 = FUN_00e50e38(param_1,param_2,param_3,param_4);
  }
  return uVar4;
}

