// 功能：功能未能确认；可见对 memchr、SUB84 的调用。
// rea decompile_all
// name: FUN_00d23d9c
// address: 0xd23d9c
// body: available
// range: 0xd23d9c-0xd242e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00d23d9c(long param_1,long *param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  undefined1 auVar16 [16];
  char *local_40;
  size_t local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_40 = (char *)0x0;
  local_38 = 0;
  cVar5 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],
                       &local_40,0,1);
  if (cVar5 != '\0') {
    lVar8 = -0x48;
    if ((char)param_2[2] != '\x1d') {
      lVar8 = -0x18;
    }
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      lVar15 = FUN_00f0bbd4(param_2);
      if (*(char *)((long)param_2 + 0x17) < '\0') {
        auVar16 = FUN_00f0bbd4(param_2);
        lVar11 = auVar16._0_8_ + auVar16._8_8_;
      }
      else {
        lVar11 = 0;
      }
      if ((int)(lVar11 - lVar15 >> 4) != 0) {
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd23eb4);
          (*pcVar4)();
        }
        lVar15 = FUN_00f0bbd4(param_2);
        iVar1 = *(int *)(lVar15 + 8);
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd24108);
          (*pcVar4)();
        }
        auVar16 = FUN_00f0bbd4(param_2);
        lVar8 = lVar8 + (ulong)(uint)(*(int *)(auVar16._0_8_ + auVar16._8_8_ + -4) - iVar1) * -0x18;
      }
    }
    pcVar3 = local_40;
    uVar2 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    if ((int)((long)(uVar2 * 0x18 + lVar8) >> 3) * -0x55555555 == 2) {
      if (((local_38 == 0) || (pvVar10 = memchr(local_40,0x25,local_38), pvVar10 == (void *)0x0)) ||
         ((long)pvVar10 - (long)pcVar3 == -1)) {
        uVar12 = *(undefined8 *)(param_1 + 0x10);
        lVar8 = param_2[uVar2 * -3];
        lVar15 = param_2[uVar2 * -3 + 3];
        uVar9 = FUN_00f0e9b0(param_2);
        uVar9 = FUN_00ea1af4(uVar12,uVar9,0);
        uVar9 = FUN_00e9566c(uVar9,local_38 + 1,0);
        FUN_00ec9b88(param_3,lVar8,1,lVar15,1,uVar9,0,0,0,0,0);
        plVar7 = (long *)FUN_00e985c8(*param_2,local_38,0);
        return plVar7;
      }
    }
    else if (((local_38 == 2) && (*local_40 == '%')) && (uVar6 = FUN_007f1fe0(param_2), 2 < uVar6))
    {
      if (local_40[1] == 'c') {
        plVar7 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
        if (*(char *)(*plVar7 + 8) == '\v') {
          uVar9 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
          local_18[0] = "char";
          local_7 = 1;
          local_8 = 3;
          uVar9 = FUN_003c55a0(param_3,0x25,plVar7,uVar9,local_18);
          uVar12 = FUN_00cbac7c(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                                param_3);
          FUN_007833b8(param_3,uVar9,uVar12,0);
          uVar9 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
          uVar13 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
          uVar13 = FUN_00e9566c(uVar13,1,0);
          local_18[0] = "nul";
          local_7 = 1;
          local_8 = 3;
          uVar9 = FUN_0075eeb8(param_3,uVar9,uVar12,uVar13,local_18);
          uVar12 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
          uVar12 = FUN_00e9566c(uVar12,0,0);
          FUN_007833b8(param_3,uVar12,uVar9,0);
          plVar7 = (long *)FUN_00e985c8(*param_2,1,0);
          return plVar7;
        }
      }
      else if (((local_40[1] == 's') &&
               (*(char *)(*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3
                                           + 6] + 8) == '\x0f')) &&
              (plVar7 = (long *)FUN_00cbadf8((long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14)
                                                             & 0xfffffff) * -3 + 6],param_3,
                                             *(undefined8 *)(param_1 + 0x10),
                                             *(undefined8 *)(param_1 + 0x18)), plVar7 != (long *)0x0
              )) {
        lVar8 = FUN_00e985c8(*plVar7,1,0);
        local_1f = 1;
        local_30[0] = "leninc";
        local_20 = 3;
        if ((*(byte *)(plVar7 + 2) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) {
          uVar9 = FUN_00e9b090(plVar7,lVar8,0,0);
        }
        else {
          local_8 = 1;
          local_7 = 1;
          uVar9 = FUN_00ed403c(0xc,plVar7,lVar8,local_18,0);
          FUN_00d1e364(uVar9,local_30,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
          FUN_003b8320(param_3,uVar9);
        }
        FUN_00ec9b88(param_3,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],1,
                     (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[6],1,
                     uVar9,0,0,0,0,0);
        local_20 = 1;
        local_1f = 1;
        lVar8 = *param_2;
        if (lVar8 == *plVar7) {
          return plVar7;
        }
        if (*(byte *)(plVar7 + 2) < 0x11) {
          plVar7 = (long *)FUN_00e9addc(plVar7,lVar8,0);
          return plVar7;
        }
        local_8 = 1;
        local_7 = 1;
        plVar7 = (long *)FUN_00ed5990(plVar7,lVar8,0,local_18,0);
        plVar14 = *(long **)(param_3 + 0x10);
        if (*(long *)(param_3 + 8) != 0) {
          FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar7);
          if (plVar7 == (long *)0x0) {
            _DAT_00000008 = SUB84(plVar14,0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xd242e8);
            (*pcVar4)();
          }
          lVar8 = *plVar14;
          plVar7[4] = (long)plVar14;
          plVar7[3] = lVar8;
          *(long **)(lVar8 + 8) = plVar7 + 3;
          *plVar14 = (long)(plVar7 + 3);
        }
        FUN_00f115ec(plVar7,local_30,1);
        FUN_003b8320(param_3,plVar7);
        return plVar7;
      }
    }
  }
  return (long *)0x0;
}

