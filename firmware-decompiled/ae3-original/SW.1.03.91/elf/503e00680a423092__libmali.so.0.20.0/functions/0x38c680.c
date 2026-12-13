// 功能：功能未能确认；检查 uVar10 与掩码 0xfffffffd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0038c680
// address: 0x38c680
// body: available
// range: 0x38c680-0x38c873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038c680(uint param_1,long *param_2,byte *param_3)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  
  iVar2 = *(int *)(*param_2 + 0x28);
  *param_3 = 0;
  bVar7 = iVar2 != 0;
  if (param_1 == 0) {
    bVar7 = true;
    bVar5 = true;
    bVar8 = true;
  }
  else {
    uVar10 = 0;
    bVar6 = 1;
    plVar11 = param_2;
    while( true ) {
      uVar10 = uVar10 + 1;
      if (*(long *)(*plVar11 + 0x60) != 0) {
        uVar4 = *(ushort *)(*(long *)(*plVar11 + 0x60) + 0x68);
        uVar1 = (ushort)*param_3;
        if (*param_3 < uVar4) {
          uVar1 = uVar4;
        }
        *param_3 = (byte)uVar1;
      }
      if (uVar10 == param_1) break;
      if (uVar10 != 0) {
        bVar7 = (bool)(bVar7 & *(int *)(plVar11[1] + 0x28) == iVar2);
        bVar6 = bVar6 & *(int *)(plVar11[1] + 0x28) == 3;
      }
      plVar11 = plVar11 + 1;
    }
    bVar7 = (bool)(bVar7 | bVar6);
    bVar5 = true;
    bVar8 = true;
    if (bVar7) {
      lVar9 = 0;
      bVar8 = true;
      do {
        if (!bVar8) goto LAB_0038c73c;
        lVar12 = param_2[lVar9];
        uVar10 = *(uint *)(lVar12 + 8);
        if (uVar10 < 5) {
          if ((uVar10 & 0xfffffffd) == 0) {
            if ((*(char *)(lVar12 + 0xc) != '\0') && (*(char *)(lVar12 + 0xc) != '\x0e')) {
              bVar8 = false;
              goto LAB_0038c73c;
            }
            if ((*(char *)(lVar12 + 0xd) == '\x01') || (*(char *)(lVar12 + 0xd) == '\x0f'))
            goto LAB_0038c798;
          }
LAB_0038c738:
          bVar8 = false;
        }
        else {
          if (10 < uVar10 - 5) goto LAB_0038c738;
LAB_0038c798:
          uVar10 = *(uint *)(lVar12 + 0x10);
          if (uVar10 < 5) {
            if (((uVar10 & 0xfffffffd) != 0) ||
               ((*(char *)(lVar12 + 0x14) != '\0' && (*(char *)(lVar12 + 0x14) != '\x0e'))))
            goto LAB_0038c738;
            if (*(char *)(lVar12 + 0x15) != '\x01') {
              bVar8 = *(char *)(lVar12 + 0x15) == '\x0f';
            }
          }
          else if (10 < uVar10 - 5) {
            bVar8 = false;
          }
        }
LAB_0038c73c:
        if (bVar5) {
          lVar12 = param_2[lVar9];
          if (*(uint *)(lVar12 + 8) < 2) {
            if (*(char *)(lVar12 + 0xc) == '\x01') {
              cVar3 = *(char *)(lVar12 + 0xd);
            }
            else {
              if (*(char *)(lVar12 + 0xc) != '\x0e') goto LAB_0038c750;
              cVar3 = *(char *)(lVar12 + 0xd);
            }
            if ((((cVar3 == '\0') || (cVar3 == '\x0f')) && (*(uint *)(lVar12 + 0x10) < 2)) &&
               ((*(char *)(lVar12 + 0x14) == '\x01' || (*(char *)(lVar12 + 0x14) == '\x0e')))) {
              if (*(char *)(lVar12 + 0x15) != '\0') {
                if (*(char *)(lVar12 + 0x15) != '\x0f') {
                  bVar5 = false;
                }
              }
              goto LAB_0038c754;
            }
          }
LAB_0038c750:
          bVar5 = false;
        }
LAB_0038c754:
        lVar9 = lVar9 + 1;
      } while ((uint)lVar9 < param_1);
    }
  }
  param_3[2] = bVar7 & bVar8;
  param_3[3] = bVar7 & bVar5;
  return;
}

