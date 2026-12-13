// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_003d4c00
// address: 0x3d4c00
// body: available
// range: 0x3d4c00-0x3d500f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d4c00(int *param_1,byte *param_2,int param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  char *__s2;
  long *plVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  char *__s1;
  
  if (param_3 < 1) {
    uVar15 = param_1[2];
    lVar10 = *(long *)(param_1 + 4);
    uVar6 = (ulong)(uVar15 & 0x539);
    if (param_3 == 0) {
      lVar8 = 0x539;
      goto LAB_003d4c64;
    }
    plVar13 = (long *)0x0;
    while( true ) {
      plVar9 = (long *)(lVar10 + uVar6 * 0x20);
      pbVar12 = (byte *)plVar9[1];
      if (*(long *)(lVar10 + uVar6 * 0x20) == 0x539) {
        lVar8 = 0x539;
        pbVar4 = param_2;
        if (pbVar12 == param_2) goto joined_r0x003d4cfc;
      }
      uVar1 = (int)uVar6 + 1;
      if (pbVar12 == (byte *)0x0) break;
      if (plVar13 == (long *)0x0) {
        uVar6 = (ulong)(uVar1 & uVar15);
        plVar13 = (long *)0x0;
        if (pbVar12 == (byte *)"<dummy>") {
          plVar13 = plVar9;
        }
      }
      else {
        uVar6 = (ulong)(uVar1 & uVar15);
      }
    }
    lVar8 = 0x539;
  }
  else {
    lVar8 = 0x539;
    pbVar12 = param_2;
    do {
      pbVar4 = pbVar12 + 1;
      lVar8 = (ulong)*pbVar12 + lVar8 * 5;
      pbVar12 = pbVar4;
    } while (pbVar4 != param_2 + (ulong)(param_3 - 1) + 1);
    uVar15 = param_1[2];
    lVar10 = *(long *)(param_1 + 4);
    uVar6 = (ulong)(uVar15 & (uint)lVar8);
LAB_003d4c64:
    plVar9 = (long *)(lVar10 + uVar6 * 0x20);
    plVar13 = (long *)0x0;
    pbVar12 = (byte *)plVar9[1];
    if (*(long *)(lVar10 + uVar6 * 0x20) == lVar8) goto LAB_003d4cb8;
LAB_003d4c90:
    if (pbVar12 != (byte *)0x0) {
      while( true ) {
        if ((plVar13 == (long *)0x0) && (plVar13 = (long *)0x0, pbVar12 == (byte *)"<dummy>")) {
          plVar13 = plVar9;
        }
        uVar6 = (ulong)((int)uVar6 + 1U & uVar15);
        plVar9 = (long *)(lVar10 + uVar6 * 0x20);
        pbVar12 = (byte *)plVar9[1];
        if (*(long *)(lVar10 + uVar6 * 0x20) != lVar8) break;
LAB_003d4cb8:
        pbVar4 = param_2;
        if (pbVar12 == param_2) goto joined_r0x003d4cfc;
        if ((int)plVar9[2] != param_3) break;
        iVar2 = memcmp(param_2,pbVar12,(long)param_3);
        pbVar4 = pbVar12;
        if (iVar2 == 0) goto joined_r0x003d4cfc;
      }
      goto LAB_003d4c90;
    }
  }
  if (plVar13 != (long *)0x0) {
    plVar9 = plVar13;
    pbVar4 = (byte *)plVar13[1];
joined_r0x003d4cfc:
    if (pbVar4 != (byte *)0x0) goto LAB_003d4d00;
  }
  *param_1 = *param_1 + 1;
  pbVar4 = (byte *)plVar9[1];
LAB_003d4d00:
  if ((pbVar4 == (byte *)0x0) || (pbVar4 == (byte *)"<dummy>")) {
    param_1[1] = param_1[1] + 1;
  }
  plVar9[1] = (long)param_2;
  *(int *)(plVar9 + 2) = param_3;
  *plVar9 = lVar8;
  plVar9[3] = param_4;
  uVar15 = param_1[2];
  iVar2 = uVar15 + 1;
  if ((uint)(iVar2 * 5) <= (uint)(*param_1 * 8)) {
    uVar1 = iVar2 * 2;
    if (uVar1 != 0) {
      lVar8 = *(long *)(param_1 + 4);
      lVar10 = FUN_003d5880(*(undefined8 *)(param_1 + 6),(ulong)uVar1 << 5);
      *(long *)(param_1 + 4) = lVar10;
      if (lVar10 == 0) {
        *(long *)(param_1 + 4) = lVar8;
        return 0;
      }
      param_1[1] = 0;
      uVar6 = 0;
      param_1[2] = uVar1 - 1;
      *param_1 = 0;
      do {
        lVar10 = lVar8 + uVar6 * 0x20;
        __s1 = *(char **)(lVar10 + 8);
        if ((__s1 != (char *)0x0) && (__s1 != "<dummy>")) {
          iVar2 = *(int *)(lVar10 + 0x10);
          plVar13 = (long *)0x0;
          lVar14 = *(long *)(lVar8 + uVar6 * 0x20);
          uVar1 = param_1[2];
          lVar10 = *(long *)(lVar10 + 0x18);
          lVar11 = *(long *)(param_1 + 4);
          uVar7 = (ulong)(uVar1 & (uint)lVar14);
          if (iVar2 < 0) {
            while( true ) {
              plVar9 = (long *)(lVar11 + uVar7 * 0x20);
              __s2 = (char *)plVar9[1];
              if ((lVar14 == *(long *)(lVar11 + uVar7 * 0x20)) && (__s1 == __s2))
              goto joined_r0x003d4e5c;
              if (__s2 == (char *)0x0) break;
              uVar5 = (int)uVar7 + 1;
              if (plVar13 == (long *)0x0) {
                uVar7 = (ulong)(uVar5 & uVar1);
                plVar13 = (long *)0x0;
                if (__s2 == "<dummy>") {
                  plVar13 = plVar9;
                }
              }
              else {
                uVar7 = (ulong)(uVar5 & uVar1);
              }
            }
          }
          else {
            plVar9 = (long *)(lVar11 + uVar7 * 0x20);
            __s2 = (char *)plVar9[1];
            if (lVar14 == *(long *)(lVar11 + uVar7 * 0x20)) goto LAB_003d4e08;
LAB_003d4de0:
            if (__s2 != (char *)0x0) {
              while( true ) {
                if ((plVar13 == (long *)0x0) && (plVar13 = (long *)0x0, __s2 == "<dummy>")) {
                  plVar13 = plVar9;
                }
                uVar7 = (ulong)((int)uVar7 + 1U & uVar1);
                plVar9 = (long *)(lVar11 + uVar7 * 0x20);
                __s2 = (char *)plVar9[1];
                if (lVar14 != *(long *)(lVar11 + uVar7 * 0x20)) break;
LAB_003d4e08:
                if (__s1 == __s2) goto joined_r0x003d4e5c;
                if ((int)plVar9[2] != iVar2) break;
                iVar3 = memcmp(__s1,__s2,(long)iVar2);
                if (iVar3 == 0) goto joined_r0x003d4e5c;
              }
              goto LAB_003d4de0;
            }
          }
          if (plVar13 == (long *)0x0) {
LAB_003d4f58:
            *param_1 = *param_1 + 1;
            __s2 = (char *)plVar9[1];
          }
          else {
            __s2 = (char *)plVar13[1];
            plVar9 = plVar13;
joined_r0x003d4e5c:
            if (__s2 == (char *)0x0) goto LAB_003d4f58;
          }
          if ((__s2 == (char *)0x0) || (__s2 == "<dummy>")) {
            param_1[1] = param_1[1] + 1;
          }
          plVar9[1] = (long)__s1;
          *(int *)(plVar9 + 2) = iVar2;
          *plVar9 = lVar14;
          plVar9[3] = lVar10;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
      } while (uVar1 <= uVar15);
    }
  }
  return 1;
}

