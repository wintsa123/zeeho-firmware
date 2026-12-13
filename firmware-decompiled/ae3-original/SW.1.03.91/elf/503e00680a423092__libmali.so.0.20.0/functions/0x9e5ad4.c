// 功能：功能未能确认；可见对 __popcountdi2 的调用。
// rea decompile_all
// name: FUN_009e5ad4
// address: 0x9e5ad4
// body: available
// range: 0x9e5ad4-0x9e5f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009e5ad4(long param_1,int param_2,undefined8 *param_3,uint param_4,uint *param_5,
                long param_6,undefined4 param_7,undefined4 param_8,char param_9,char param_10)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 extraout_var;
  ulong uVar7;
  long lVar8;
  long lVar9;
  void *__s;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int local_20;
  undefined1 local_8 [8];
  
  if (*(char *)(param_3 + 1) != '\x10') {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x9e5b34);
    (*pcVar3)();
  }
  uVar7 = param_3[4];
  uVar11 = (uint)uVar7;
  uVar18 = 0;
  if (param_4 != 0) {
    uVar18 = uVar11 / param_4;
  }
  lVar8 = FUN_00f08c08(param_3[3],uVar18);
  if ((param_9 == '\0') && (param_10 == '\0')) {
    iVar6 = FUN_009e58dc(param_1 + 8,param_2,param_3,param_7,param_8,0);
  }
  else {
    iVar6 = 1;
  }
  FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),param_3);
  local_8[0] = extraout_var;
  lVar9 = FUN_005c7e10(*(undefined8 *)(param_1 + 8),param_3);
  iVar4 = FUN_005c814c(local_8);
  uVar19 = iVar4 + 7U >> 3;
  uVar20 = (uint)(lVar9 + 7U >> 3);
  if (uVar19 < uVar20) {
    if (param_2 != 0x1f) goto LAB_009e5bc0;
    uVar1 = 0;
    if (uVar19 != 0) {
      uVar1 = ((uVar19 - 1) + uVar20) / uVar19;
    }
    uVar19 = uVar1 + 0x3f >> 6;
    uVar20 = 0;
    if (uVar1 != 0) {
      uVar20 = ((uVar11 - 1) + uVar1) / uVar1;
    }
    __s = malloc((ulong)uVar19 << 3);
    if (__s == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    puVar17 = param_5;
    if (uVar19 == 0) {
      if (param_5 + param_6 != param_5) goto LAB_009e5cd4;
      uVar20 = 0;
    }
    else {
      memset(__s,0,(ulong)uVar19 << 3);
      if (param_5 + param_6 != param_5) {
LAB_009e5cd4:
        puVar17 = param_5 + param_6;
        puVar16 = param_5;
        do {
          uVar15 = *puVar16;
          uVar12 = 0;
          if (uVar18 != 0) {
            do {
              uVar2 = 0;
              if (uVar20 != 0) {
                uVar2 = uVar15 / uVar20;
              }
              uVar12 = uVar12 + 1;
              uVar15 = uVar15 + param_4;
              *(ulong *)((long)__s + (ulong)(uVar2 >> 6) * 8) =
                   *(ulong *)((long)__s + (ulong)(uVar2 >> 6) * 8) | 1L << (uVar2 & 0x3f);
            } while (uVar12 != uVar18);
          }
          puVar16 = puVar16 + 1;
        } while (puVar17 != puVar16);
        if (uVar19 == 0) {
          uVar20 = 0;
          goto LAB_009e5d48;
        }
      }
      lVar9 = 0;
      uVar20 = 0;
      do {
        lVar14 = lVar9 * 8;
        lVar9 = lVar9 + 1;
        iVar4 = __popcountdi2(*(undefined8 *)((long)__s + lVar14));
        uVar20 = uVar20 + iVar4;
      } while ((uint)lVar9 < uVar19);
    }
LAB_009e5d48:
    uVar19 = 0;
    if (uVar1 != 0) {
      uVar19 = uVar20 / uVar1;
    }
    iVar6 = iVar6 * uVar19;
    free(__s);
  }
  else {
    if (param_2 != 0x1f) {
LAB_009e5bc0:
      iVar4 = 0;
      if (uVar18 != 0) {
        uVar19 = 0;
        iVar4 = 0;
        do {
          lVar9 = lVar8;
          if (*(char *)(lVar8 + 8) == '\x10') {
            lVar9 = **(long **)(lVar8 + 0x10);
          }
          iVar5 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),lVar9);
          uVar19 = uVar19 + 1;
          iVar4 = iVar4 + iVar5;
        } while (uVar19 != uVar18);
        iVar4 = iVar4 * param_4;
      }
      iVar6 = iVar4 + iVar6;
      if (uVar11 != 0) {
        uVar19 = 0;
        do {
          puVar13 = param_3;
          if (*(char *)(param_3 + 1) == '\x10') {
            puVar13 = *(undefined8 **)param_3[2];
          }
          iVar4 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),puVar13)
          ;
          iVar6 = iVar6 + iVar4;
          uVar19 = uVar19 + 1;
        } while (uVar11 != uVar19);
      }
      goto joined_r0x009e5e0c;
    }
    puVar17 = param_5 + param_6;
  }
  if (param_5 != puVar17) {
    do {
      uVar19 = 0;
      if (uVar18 != 0) {
        do {
          puVar13 = param_3;
          if (*(char *)(param_3 + 1) == '\x10') {
            puVar13 = *(undefined8 **)param_3[2];
          }
          iVar4 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),puVar13)
          ;
          uVar19 = uVar19 + 1;
          iVar6 = iVar6 + iVar4;
        } while (uVar19 != uVar18);
      }
      param_5 = param_5 + 1;
    } while (puVar17 != param_5);
  }
  if (uVar18 != 0) {
    uVar19 = 0;
    iVar4 = 0;
    do {
      lVar9 = lVar8;
      if (*(char *)(lVar8 + 8) == '\x10') {
        lVar9 = **(long **)(lVar8 + 0x10);
      }
      iVar5 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),lVar9);
      uVar19 = uVar19 + 1;
      iVar4 = iVar4 + iVar5;
    } while (uVar19 != uVar18);
    local_20 = (int)param_6;
    iVar6 = iVar4 * local_20 + iVar6;
  }
joined_r0x009e5e0c:
  if (param_9 != '\0') {
    uVar10 = FUN_00f04f24(*param_3);
    lVar8 = FUN_00f08c08(uVar10,uVar7 & 0xffffffff);
    lVar9 = FUN_00f08c08(uVar10,uVar18);
    if (uVar18 != 0) {
      uVar19 = 0;
      do {
        lVar14 = lVar9;
        if (*(char *)(lVar9 + 8) == '\x10') {
          lVar14 = **(long **)(lVar9 + 0x10);
        }
        iVar4 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),lVar14);
        uVar19 = uVar19 + 1;
        iVar6 = iVar6 + iVar4;
      } while (uVar19 != uVar18);
    }
    if (uVar11 != 0) {
      uVar18 = 0;
      do {
        lVar9 = lVar8;
        if (*(char *)(lVar8 + 8) == '\x10') {
          lVar9 = **(long **)(lVar8 + 0x10);
        }
        iVar4 = FUN_00b2e5a4(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 8),lVar9);
        iVar6 = iVar6 + iVar4;
        uVar18 = uVar18 + 1;
      } while (uVar11 != uVar18);
    }
    if (param_10 != '\0') {
      iVar4 = FUN_009e4884(param_1 + 8,0x1b,lVar8,0,0);
      return iVar6 + iVar4;
    }
  }
  return iVar6;
}

