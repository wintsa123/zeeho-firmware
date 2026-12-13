// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0d728
// address: 0xe0d728
// body: available
// range: 0xe0d728-0xe0dbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00e0d728(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
            char param_6,char param_7,char param_8)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ushort uVar12;
  undefined8 uVar13;
  undefined1 **local_50;
  uint local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_40 = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  if (*(short *)(param_3 + 0x18) == 7) {
    bVar2 = false;
    lVar8 = *(long *)(param_3 + 0x30);
    lVar7 = param_3;
joined_r0x00e0d830:
    if ((param_5 == lVar8) && (*(long *)(lVar7 + 0x28) == 2)) {
      if (param_7 == '\0') {
LAB_00e0d85c:
        lVar8 = FUN_00bd4350(lVar7,param_2);
        cVar4 = FUN_00e07034(param_2,lVar8);
        if (cVar4 != '\0') {
          if (*(short *)(lVar8 + 0x18) == 0) {
            bVar2 = false;
            goto LAB_00e0d9c4;
          }
LAB_00e0d888:
          cVar4 = FUN_00e0ab44(param_2,param_4,lVar8,param_6);
          if (cVar4 == '\0') goto LAB_00e0d8a4;
        }
LAB_00e0d980:
        uVar13 = *(undefined8 *)(param_2 + 0x30);
        *param_1 = uVar13;
        param_1[1] = uVar13;
        *(undefined1 *)(param_1 + 2) = 0;
        param_1[3] = param_1 + 7;
        param_1[4] = param_1 + 7;
        *(undefined4 *)(param_1 + 5) = 4;
        *(undefined4 *)((long)param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 6) = 0;
      }
      else {
        uVar12 = 2;
        if (param_6 != '\0') {
          uVar12 = 4;
        }
        if ((uVar12 & *(ushort *)(lVar7 + 0x1c)) == 0) goto LAB_00e0d85c;
        lVar8 = FUN_00bd4350(lVar7,param_2);
        cVar4 = FUN_00e07034(param_2,lVar8);
        if (cVar4 == '\0') {
          if (((bVar2) || (cVar4 = FUN_00e014c8(param_2,lVar8), cVar4 != '\0')) ||
             (uVar10 = FUN_00defaa8(param_2,param_5), (uVar10 >> 8 & 0xff) == 0)) goto LAB_00e0d980;
        }
        else {
          if (*(short *)(lVar8 + 0x18) != 0) goto LAB_00e0d8a4;
          bVar2 = true;
LAB_00e0d9c4:
          lVar11 = *(long *)(lVar8 + 0x20);
          uVar1 = *(uint *)(lVar11 + 0x20);
          if (uVar1 < 0x41) {
            bVar3 = *(long *)(lVar11 + 0x18) == 1;
          }
          else {
            iVar5 = FUN_00fd9f6c(lVar11 + 0x18);
            bVar3 = iVar5 == uVar1 - 1;
          }
          if ((!bVar3) && (!bVar2)) goto LAB_00e0d888;
        }
LAB_00e0d8a4:
        uVar6 = 0x28;
        if (param_6 == '\0') {
          uVar6 = 0x24;
        }
        uVar13 = **(undefined8 **)(lVar7 + 0x20);
        iVar5 = FUN_00df2a74(param_2,param_4,param_5,0x24,0x28);
        if (iVar5 == 1) {
          uVar9 = FUN_00e0711c(param_2,param_4,uVar13);
          lVar7 = FUN_00e0a160(param_2,uVar9,lVar8,0);
          uVar9 = FUN_00e0711c(param_2,uVar13,lVar8);
          cVar4 = FUN_00e0d10c(param_2,param_5,uVar6,uVar9,param_4);
          lVar11 = lVar7;
          if (cVar4 == '\0') {
            if (param_6 == '\0') {
              uVar9 = FUN_00e07ec4(param_2,param_4,uVar13);
            }
            else {
              uVar9 = FUN_00dfbf14();
            }
            uVar9 = FUN_00e0711c(param_2,uVar9,uVar13);
            lVar11 = FUN_00e0a160(param_2,uVar9,lVar8,0);
          }
          if (*(short *)(lVar11 + 0x18) == 0) {
            uVar13 = 0;
            lVar7 = lVar11;
          }
          else if (*(short *)(lVar7 + 0x18) == 0) {
            uVar13 = 1;
          }
          else {
            uVar9 = FUN_00de26a4(param_3);
            uVar6 = FUN_00de34b0(param_2,uVar9);
            lVar7 = FUN_00e0a208(param_2,uVar13,lVar8,param_4,uVar6,param_6);
            if ((*(short *)(lVar7 + 0x18) == 0xb) && (*(short *)(lVar11 + 0x18) != 0xb)) {
              FUN_00e00d34(&local_50,param_2,lVar11);
              lVar7 = FUN_00de9a6c(param_2,&local_50);
              if ((0x40 < local_48) && (local_50 != (undefined1 **)0x0)) {
                operator_delete__(local_50);
              }
              uVar13 = 0;
            }
            else {
              uVar13 = 0;
            }
          }
          local_50 = &local_40;
          FUN_00de5f64(param_1,lVar11,lVar7,uVar13,&local_50,1);
        }
        else {
          uVar9 = FUN_00de26a4(param_3);
          uVar6 = FUN_00de34b0(param_2,uVar9);
          uVar13 = FUN_00e0a208(param_2,uVar13,lVar8,param_4,uVar6,param_6);
          local_50 = &local_40;
          FUN_00de5f64(param_1,*(undefined8 *)(param_2 + 0x30),uVar13,0,&local_50,1);
        }
      }
      goto LAB_00e0d7c4;
    }
  }
  else if (param_8 != '\0') {
    bVar2 = true;
    lVar7 = FUN_00df8304(param_2,param_3,param_5,&local_40);
    if (lVar7 != 0) {
      lVar8 = *(long *)(lVar7 + 0x30);
      goto joined_r0x00e0d830;
    }
  }
  uVar13 = *(undefined8 *)(param_2 + 0x30);
  *param_1 = uVar13;
  param_1[1] = uVar13;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_1 + 7;
  param_1[4] = param_1 + 7;
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
LAB_00e0d7c4:
  if (local_38 != local_40) {
    free(local_38);
  }
  return param_1;
}

