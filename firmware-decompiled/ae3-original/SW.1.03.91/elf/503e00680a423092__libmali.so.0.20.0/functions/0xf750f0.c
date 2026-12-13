// 功能：功能未能确认；根据 iVar5 分派处理分支。
// rea decompile_all
// name: FUN_00f750f0
// address: 0xf750f0
// body: available
// range: 0xf750f0-0xf7552b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f750f0(int *param_1,int *param_2,long param_3,ulong *param_4)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  
  piVar1 = param_2 + param_3 * 0xc;
  do {
    if (param_2 == piVar1) {
      return;
    }
    puVar11 = *(ulong **)(param_2 + 2);
    if (puVar11 == (ulong *)0x0) goto LAB_00f75164;
    uVar13 = *puVar11 & 0xfffffffffffffff8;
    if (uVar13 == 0) goto switchD_00f751cc_default;
LAB_00f75144:
    if (uVar13 != 0) {
      if ((param_4 != (ulong *)0x0) && (param_4 != puVar11)) {
        FUN_00f8dee8(*(undefined8 *)(param_1 + 4),param_4);
        param_4 = puVar11;
      }
LAB_00f75164:
      plVar9 = *(long **)(param_1 + 4);
      iVar5 = *param_2;
      puVar11 = (ulong *)plVar9[1];
      uVar13 = puVar11[3];
      uVar8 = *(uint *)(puVar11[2] + 0xc);
      bVar3 = *(byte *)(puVar11[2] + 0x11);
      switch(iVar5) {
      case 0:
        lVar12 = *plVar9;
        uVar10 = 8;
        uVar8 = param_2[4];
        break;
      case 1:
        (**(code **)(*plVar9 + 0x1a8))(plVar9,10,1);
        goto LAB_00f75198;
      case 2:
        (**(code **)(*plVar9 + 0x1a8))(plVar9,0xb,1);
        goto LAB_00f75198;
      case 3:
      case 7:
        uVar7 = param_2[4];
        if ((char)param_1[2] == '\0') {
          uVar7 = FUN_00f8fe5c(uVar13,uVar7);
          plVar9 = *(long **)(param_1 + 4);
        }
        iVar6 = param_2[5];
        if (iVar5 == 7) {
          iVar6 = iVar6 - *param_1;
        }
        uVar2 = bVar3 ^ 1;
        lVar12 = *plVar9;
        iVar5 = (-uVar2 ^ uVar8) + uVar2;
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = iVar6 / iVar5;
        }
        if (iVar4 < 0) {
          (**(code **)(lVar12 + 0x1a8))(plVar9,0x11,1);
          FUN_00f95614(*(undefined8 *)(param_1 + 4),uVar7);
          FUN_00f9571c(*(undefined8 *)(param_1 + 4),(long)iVar4);
        }
        else if (uVar7 < 0x40) {
          (**(code **)(lVar12 + 0x1a8))(plVar9,uVar7 + 0x80,1);
          FUN_00f95614(*(undefined8 *)(param_1 + 4),(long)iVar4);
        }
        else {
          (**(code **)(lVar12 + 0x1a8))(plVar9,5,1);
          FUN_00f95614(*(undefined8 *)(param_1 + 4),uVar7);
          FUN_00f95614(*(undefined8 *)(param_1 + 4),(long)iVar4);
        }
        goto LAB_00f75198;
      case 4:
        uVar8 = param_2[4];
        if ((char)param_1[2] == '\0') {
          uVar8 = FUN_00f8fe5c(uVar13,uVar8);
          plVar9 = *(long **)(param_1 + 4);
        }
        lVar12 = *plVar9;
        uVar10 = 0xd;
        break;
      case 5:
      case 8:
        (**(code **)(*plVar9 + 0x1a8))(plVar9,0xe,1);
        if (iVar5 == 8) {
          iVar5 = param_2[5] + *param_1;
        }
        else {
          iVar5 = -param_2[5];
        }
        *param_1 = iVar5;
        FUN_00f95614(*(undefined8 *)(param_1 + 4),(long)iVar5);
        goto LAB_00f75198;
      case 6:
        iVar5 = param_2[4];
        if ((char)param_1[2] == '\0') {
          iVar5 = FUN_00f8fe5c(uVar13,iVar5);
          plVar9 = *(long **)(param_1 + 4);
        }
        (**(code **)(*plVar9 + 0x1a8))(plVar9,0xc,1);
        FUN_00f95614(*(undefined8 *)(param_1 + 4),iVar5);
        iVar5 = param_2[5];
        *param_1 = -iVar5;
        FUN_00f95614(*(undefined8 *)(param_1 + 4),(long)-iVar5);
        goto LAB_00f75198;
      case 9:
        (**(code **)(*plVar9 + 400))
                  (plVar9,*(long *)(param_2 + 6),*(long *)(param_2 + 8) - *(long *)(param_2 + 6));
        goto LAB_00f75198;
      case 10:
        uVar8 = param_2[4];
        if ((char)param_1[2] == '\0') {
          uVar8 = FUN_00f8fe5c(uVar13,uVar8);
          plVar9 = *(long **)(param_1 + 4);
        }
        lVar12 = *plVar9;
        if (uVar8 < 0x40) {
          (**(code **)(lVar12 + 0x1a8))(plVar9,uVar8 | 0xc0,1);
          goto LAB_00f75198;
        }
        uVar10 = 6;
        break;
      case 0xb:
        lVar12 = *plVar9;
        uVar8 = param_2[4];
        uVar10 = 7;
        break;
      case 0xc:
        iVar5 = param_2[4];
        iVar6 = param_2[5];
        if ((char)param_1[2] == '\0') {
          iVar5 = FUN_00f8fe5c(uVar13,iVar5);
          iVar6 = FUN_00f8fe5c(uVar13,iVar6);
          plVar9 = *(long **)(param_1 + 4);
        }
        (**(code **)(*plVar9 + 0x1a8))(plVar9,9,1);
        FUN_00f95614(*(undefined8 *)(param_1 + 4),iVar5);
        FUN_00f95614(*(undefined8 *)(param_1 + 4),iVar6);
        goto LAB_00f75198;
      case 0xd:
      case 0xe:
        (**(code **)(*plVar9 + 0x1a8))(plVar9,0x2d,1);
        goto LAB_00f75198;
      case 0xf:
        (**(code **)(*plVar9 + 0x1a8))(plVar9,0x2e,1);
        FUN_00f95614(*(undefined8 *)(param_1 + 4),(long)param_2[5]);
        goto LAB_00f75198;
      default:
switchD_00f751cc_default:
        if ((*(byte *)((long)puVar11 + 9) & 0xc) == 8) goto LAB_00f753f8;
        goto LAB_00f75198;
      }
      (**(code **)(lVar12 + 0x1a8))(plVar9,uVar10,1);
      FUN_00f95614(*(undefined8 *)(param_1 + 4),uVar8);
    }
LAB_00f75198:
    param_2 = param_2 + 0xc;
  } while( true );
LAB_00f753f8:
  *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
  uVar13 = FUN_00f7ffc8(puVar11[3]);
  *puVar11 = uVar13 | *puVar11 & 7;
  goto LAB_00f75144;
}

