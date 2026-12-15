// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032da00
// address: 0x32da00
// body: available
// range: 0x32da00-0x32df97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0032da00(undefined8 *param_1)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  undefined1 auStack_10 [16];
  
  plVar16 = (long *)*param_1;
  if (*(char *)((long)plVar16 + 0x2da34) != '\0') {
    uVar14 = FUN_0032ece0(plVar16,param_1);
    *(undefined1 *)(param_1 + 4) = 0;
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    if (*(char *)((long)param_1 + 0x1e) == '\0') {
      return uVar14;
    }
    *(byte *)(*plVar16 + 0x661) = *(byte *)((long)param_1 + 0x19) ^ 1;
    if (plVar16[0x1347] == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
      return 0;
    }
    uVar14 = FUN_00328700(plVar16,plVar16 + 0x1339,*(undefined1 *)(param_1 + 4));
    return uVar14;
  }
  if ((*(int *)((long)plVar16 + 0xdc) == 0) && ((int)plVar16[0x1c] == 0)) {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    return 0;
  }
  if (((*(uint *)((long)plVar16 + 0x434) & 0x1ffffff) == 0) ||
     (bVar4 = *(byte *)(param_1 + 3), bVar4 == 0)) {
    *(undefined1 *)((long)plVar16 + 0x2da33) = 0;
    if (*(char *)(param_1 + 3) == '\0') {
      uVar14 = FUN_0032ece0(plVar16,param_1);
      uVar14 = uVar14 & 0xffffffff;
    }
    else {
      bVar4 = 0;
LAB_0032da7c:
      FUN_00336ae0(plVar16,0,0x1ffffff);
LAB_0032da8c:
      uVar8 = FUN_0032ece0(plVar16,param_1);
      uVar14 = (ulong)uVar8;
      if (((bVar4 & *(byte *)((long)param_1 + 0x1e)) != 0) && (uVar8 == 0)) {
        uVar14 = FUN_0032d8a0(plVar16,*(int *)((long)plVar16 + 0x43c) != 0);
        uVar14 = uVar14 & 0xffffffff;
      }
    }
    if (*(char *)((long)param_1 + 0x1e) == '\0') goto LAB_0032dcd4;
    bVar4 = (int)uVar14 == 0;
    bVar6 = *(byte *)(param_1 + 3);
    bVar5 = bVar4 & bVar6;
    if (bVar5 != 0) {
      uVar12 = *(uint *)(plVar16 + 0x1b);
      plVar15 = plVar16 + 0x1d;
      uVar8 = 0;
      if (uVar12 != 0) {
LAB_0032db14:
        uVar2 = *(uint *)((long)plVar15 + 0xc);
        if (uVar2 != (uVar2 & *(uint *)((long)plVar16 + 0x434))) goto LAB_0032db04;
        uVar12 = *(uint *)(plVar15 + 10);
        if (uVar12 != 0) {
          uVar14 = 0;
          if (uVar12 == 0) {
LAB_0032ded4:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0x32dee0);
            (*pcVar3)();
          }
          do {
            lVar17 = *(long *)(plVar15[0xb] + uVar14 * 0x30 + 0x10);
            if (((*(int *)((long)plVar15 + 0xc) == 0xff0000) &&
                (cVar7 = FUN_00335f00(plVar16 + 0x19,uVar14), cVar7 != '\0')) &&
               ((uint)uVar14 < *(uint *)(plVar16 + 0x57))) {
              lVar17 = *(long *)(plVar16[0x58] + uVar14 * 0x30 + 0x10);
            }
            if (((lVar17 == 0) ||
                (*(uint *)((long)plVar15 + 0xc) !=
                 (*(uint *)((long)plVar15 + 0xc) & *(uint *)((long)plVar16 + 0x2d8b4)))) ||
               (((*(uint *)(lVar17 + 0x188) & 0xf) == 0 ||
                (lVar9 = FUN_00324a00(plVar16,plVar15,uVar14,auStack_10,0), lVar9 == 0)))) {
LAB_0032db74:
              uVar12 = *(uint *)(plVar16 + 0x1b);
              goto LAB_0032db78;
            }
            uVar2 = (uint)uVar14 + 1;
            uVar14 = (ulong)uVar2;
            cVar7 = FUN_00393000(lVar17,0xf,lVar9);
            if (cVar7 == '\0') goto LAB_0032db74;
            if (uVar12 <= uVar2) goto LAB_0032df24;
            if (*(uint *)(plVar15 + 10) <= uVar2) goto LAB_0032ded4;
          } while( true );
        }
        goto LAB_0032df28;
      }
LAB_0032db88:
      FUN_00325780(plVar16 + 0x4d,plVar16);
      FUN_00325780(plVar16 + 0x59,plVar16);
      bVar4 = *(byte *)((long)param_1 + 0x1e);
      if (bVar4 == 0) {
        bVar6 = 0;
        uVar14 = 0;
        goto LAB_0032dcdc;
      }
      bVar6 = *(byte *)(param_1 + 3);
      uVar14 = 0;
    }
    bVar5 = bVar4;
    if (bVar6 != 0) goto LAB_0032dbb4;
LAB_0032de18:
    bVar6 = 1;
LAB_0032dcdc:
    bVar4 = bVar6;
    if ((*(char *)((long)plVar16 + 0x2da2e) != '\0') ||
       ((*(uint *)((long)plVar16 + 0x434) & 0x1ffffff) != 0)) goto LAB_0032dcf0;
LAB_0032ddec:
    bVar4 = bVar6;
    if ((*(char *)((long)plVar16 + 0x2da31) != '\0') || ((char)plVar16[0x5b46] != '\0'))
    goto LAB_0032dcf0;
LAB_0032ddfc:
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else {
    uVar11 = 0;
    if (*(char *)((long)plVar16 + 0x45b) != '\0') {
      uVar11 = (undefined4)plVar16[0x87];
    }
    uVar8 = FUN_00326f20(plVar16,*(uint *)((long)plVar16 + 0x434),uVar11);
    *(undefined1 *)((long)plVar16 + 0x2da33) = 0;
    uVar14 = (ulong)uVar8;
    bVar6 = *(byte *)(param_1 + 3);
    if (bVar6 == 0) {
      if (uVar8 == 0) goto LAB_0032da8c;
    }
    else {
      bVar4 = bVar6;
      if (uVar8 == 0) goto LAB_0032da7c;
    }
    if (*(char *)((long)param_1 + 0x1e) == '\0') {
LAB_0032dcd4:
      bVar5 = (int)uVar14 == 0;
      bVar6 = 0;
      goto LAB_0032dcdc;
    }
    bVar5 = uVar8 == 0;
    if (bVar6 == 0) goto LAB_0032de18;
LAB_0032dbb4:
    if (*(int *)((long)plVar16 + 0x434) != 0) goto LAB_0032dcdc;
    if (((*(char *)((long)plVar16 + 0x2da2f) == '\0') && ((char)plVar16[0x5b46] == '\0')) &&
       (*(char *)((long)plVar16 + 0x2da31) == '\0')) {
      bVar4 = *(byte *)((long)plVar16 + 0x2da2e);
      if (bVar4 != 0) goto LAB_0032dcf0;
      piVar13 = (int *)plVar16[0x5b47];
      if (*(int *)((long)plVar16 + 0x2da44) == 0) {
LAB_0032dc18:
        *(undefined1 *)((long)param_1 + 0x1e) = 0;
        *(undefined1 *)(param_1 + 4) = 0;
        FUN_003340c0(plVar16 + 0x1339);
        bVar6 = *(byte *)((long)param_1 + 0x1e);
        *(undefined1 *)((long)param_1 + 0x21) = 1;
        goto LAB_0032dcdc;
      }
      if (*piVar13 == 0) {
        piVar1 = piVar13 + (ulong)(*(int *)((long)plVar16 + 0x2da44) - 1) * 10 + 10;
        do {
          piVar13 = piVar13 + 10;
          if (piVar13 == piVar1) goto LAB_0032dc18;
        } while (*piVar13 == 0);
      }
      goto LAB_0032ddec;
    }
    bVar4 = *(byte *)((long)plVar16 + 0x2da2e);
    if (bVar4 == 0) goto LAB_0032ddec;
LAB_0032dcf0:
    bVar6 = bVar4;
    if ((*(int *)((long)plVar16 + 0xdc) == 0) && ((int)plVar16[0x1c] == 0)) goto LAB_0032ddfc;
  }
  bVar6 = bVar6 & bVar5;
  if (bVar6 == 0) {
    return uVar14;
  }
  *(byte *)(*plVar16 + 0x661) = *(byte *)((long)param_1 + 0x19) ^ 1;
  uVar14 = FUN_0034c220(plVar16);
  if ((*(char *)((long)param_1 + 0x1c) == '\0') &&
     (*(uint *)(plVar16 + 0x1336) < *(uint *)((long)plVar16 + 0x99b4))) {
LAB_0032dd3c:
    uVar8 = *(uint *)((long)plVar16 + 0x434);
    if (((uVar8 & 0x1ffffff) != 0) && (*(char *)(param_1 + 3) != '\0')) {
      if ((int)uVar14 != 0) goto LAB_0032df4c;
LAB_0032dd54:
      uVar14 = FUN_00324d20(plVar16,0,0,uVar8,1);
    }
LAB_0032dd68:
    bVar6 = (int)uVar14 == 0;
  }
  else {
    if ((int)uVar14 != 0) {
LAB_0032df38:
      if (((*(uint *)((long)plVar16 + 0x434) & 0x1ffffff) == 0) || (*(char *)(param_1 + 3) != '\0'))
      goto LAB_0032df4c;
      goto LAB_0032dd68;
    }
    if (*(char *)(param_1 + 3) != '\0') {
      bVar6 = *(byte *)((long)param_1 + 0x1a);
      if (bVar6 == 0) {
        if (((plVar16[0x1347] == 0) ||
            (uVar14 = FUN_00328700(plVar16,plVar16 + 0x1339,*(undefined1 *)(param_1 + 4)),
            (int)uVar14 == 0)) && (uVar14 = FUN_0032eae0(plVar16), (int)uVar14 == 0)) {
          uVar14 = FUN_0032d8a0(plVar16,1);
          if ((int)uVar14 != 0) goto LAB_0032df38;
          uVar14 = FUN_0034c220(plVar16);
        }
        goto LAB_0032dd3c;
      }
      uVar8 = *(uint *)((long)plVar16 + 0x434);
      if ((uVar8 & 0x1ffffff) != 0) goto LAB_0032dd54;
    }
  }
  if ((bVar6 != 0) && (plVar16[0x1347] != 0)) {
    uVar8 = FUN_00328700(plVar16,plVar16 + 0x1339,*(undefined1 *)(param_1 + 4));
    if (uVar8 == 0) {
      return 0;
    }
    uVar14 = (ulong)*(uint *)(plVar16 + 0x1356) + 0x1f >> 5;
    if (uVar14 != 0) {
      uVar12 = 0;
      uVar10 = 0;
      do {
        uVar12 = uVar12 + 1;
        *(uint *)((long)plVar16 + uVar10 * 4 + 0x38) =
             *(uint *)((long)plVar16 + uVar10 * 4 + 0x38) |
             *(uint *)((long)plVar16 + uVar10 * 4 + 0x9a90);
        uVar10 = (ulong)uVar12;
      } while (uVar10 < uVar14);
    }
    return (ulong)uVar8;
  }
LAB_0032df4c:
  *(undefined1 *)(param_1 + 4) = 0;
  return uVar14;
LAB_0032db04:
  uVar8 = uVar8 + 1;
  plVar15 = plVar15 + 0xc;
  if (uVar12 <= uVar8) goto LAB_0032db88;
  goto LAB_0032db14;
LAB_0032df24:
  uVar2 = *(uint *)((long)plVar15 + 0xc);
LAB_0032df28:
  FUN_003352c0(plVar16 + 0x19,uVar2);
  uVar12 = *(uint *)(plVar16 + 0x1b);
LAB_0032db78:
  uVar8 = uVar8 + 1;
  plVar15 = plVar15 + 0xc;
  if (uVar12 <= uVar8) goto LAB_0032db88;
  goto LAB_0032db14;
}

