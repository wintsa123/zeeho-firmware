// 功能：功能未能确认；根据 param_5 分派处理分支。
// rea decompile_all
// name: FUN_0051f6a0
// address: 0x51f6a0
// body: available
// range: 0x51f6a0-0x51fd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0051f6a0(undefined8 param_1,ushort *param_2,long param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  long *plVar11;
  ushort *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *local_58;
  int local_50;
  undefined4 local_4c;
  undefined8 *local_40;
  uint local_38;
  undefined8 local_8;
  
  switch(param_5) {
  case 0x2d:
  case 0x2e:
    goto switchD_0051f6f0_caseD_2d;
  case 0x2f:
  case 0x30:
    if ((*param_2 & 0x1ff) == 0x2a) {
      if (param_5 == 0x2f) {
        uVar4 = FUN_003f67e0(*(undefined8 *)(*(long *)(param_2 + 4) + 8));
      }
      else {
        uVar4 = FUN_003f6840();
      }
      if (*(int *)(param_2 + 10) != 0) {
        uVar8 = 0;
        do {
          bVar3 = FUN_0051f6a0(param_1,*(undefined8 *)(*(long *)(param_2 + 0xc) + (ulong)uVar8 * 8),
                               *(undefined8 *)(*(long *)(param_3 + 0x18) + (ulong)uVar8 * 8),param_4
                               ,uVar4);
          if (bVar3 < (param_5 == 0x2f)) {
            return false;
          }
          if ((bVar3 != 0) && (param_5 == 0x30)) {
            return true;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_2 + 10));
      }
      return param_5 == 0x2f;
    }
  default:
    uVar4 = FUN_003f77e0(*(undefined8 *)(param_2 + 4));
    FUN_00521ba0(param_4,param_5,&local_8,uVar4,*(undefined8 *)(param_2 + 0x1c),
                 *(undefined8 *)(param_3 + 0x38),0,0,*(undefined8 *)(param_2 + 4),
                 *(undefined8 *)(param_3 + 8));
    iVar5 = FUN_0041ee20(param_4,local_8);
    return iVar5 != 0;
  }
joined_r0x0051fadc:
  if (local_50 == 0x2d) goto joined_r0x0051fb80;
  uVar8 = uVar8 + 1;
  local_58 = (undefined8 *)*local_58;
  if (*(uint *)(puVar9 + 10) <= uVar8) goto LAB_0051fa3c;
  goto LAB_0051f8d8;
switchD_0051f6f0_caseD_2d:
  local_38 = 0;
  local_40 = *(undefined8 **)(*(long *)(param_2 + 4) + 0x20);
  if (*(int *)(param_2 + 10) != 0) {
    do {
      if (param_5 == 0x2d) {
        local_50 = FUN_003f67e0(local_40[1]);
      }
      else {
        local_50 = FUN_003f6840();
      }
      puVar9 = *(ushort **)(*(long *)(param_2 + 0xc) + (ulong)local_38 * 8);
      lVar14 = *(long *)(*(long *)(param_3 + 0x18) + (ulong)local_38 * 8);
      switch(local_50) {
      case 0x2d:
      case 0x2e:
        uVar8 = 0;
        local_58 = *(undefined8 **)(*(long *)(puVar9 + 4) + 0x20);
        if (*(int *)(puVar9 + 10) != 0) {
LAB_0051f8d8:
          if (local_50 == 0x2d) {
            iVar5 = FUN_003f67e0(local_58[1]);
          }
          else {
            iVar5 = FUN_003f6840();
          }
          puVar12 = *(ushort **)(*(long *)(puVar9 + 0xc) + (ulong)uVar8 * 8);
          lVar6 = *(long *)(*(long *)(lVar14 + 0x18) + (ulong)uVar8 * 8);
          switch(iVar5) {
          case 0x2d:
          case 0x2e:
            plVar11 = *(long **)(*(long *)(puVar12 + 4) + 0x20);
            if (*(int *)(puVar12 + 10) != 0) {
              uVar13 = 0;
              if (iVar5 == 0x2d) {
                do {
                  uVar4 = FUN_003f67e0(plVar11[1]);
                  cVar2 = FUN_0051f6a0(param_1,*(undefined8 *)
                                                (*(long *)(puVar12 + 0xc) + uVar13 * 8),
                                       *(undefined8 *)(*(long *)(lVar6 + 0x18) + uVar13 * 8),param_4
                                       ,uVar4);
                  if (cVar2 == '\0') goto joined_r0x0051fadc;
                  uVar10 = (int)uVar13 + 1;
                  uVar13 = (ulong)uVar10;
                  plVar11 = (long *)*plVar11;
                } while (uVar10 < *(uint *)(puVar12 + 10));
              }
              else {
                do {
                  uVar4 = FUN_003f6840(plVar11[1]);
                  cVar2 = FUN_0051f6a0(param_1,*(undefined8 *)
                                                (*(long *)(puVar12 + 0xc) + uVar13 * 8),
                                       *(undefined8 *)(*(long *)(lVar6 + 0x18) + uVar13 * 8),param_4
                                       ,uVar4);
                  if (cVar2 != '\0') goto LAB_0051f8b0;
                  uVar10 = (int)uVar13 + 1;
                  uVar13 = (ulong)uVar10;
                  plVar11 = (long *)*plVar11;
                } while (uVar10 < *(uint *)(puVar12 + 10));
              }
            }
            bVar1 = iVar5 == 0x2d;
LAB_0051f988:
            if ((local_50 == 0x2d) <= bVar1) goto LAB_0051f8ac;
joined_r0x0051fb80:
            if (param_5 == 0x2d) {
              return false;
            }
            goto LAB_0051f7a8;
          case 0x2f:
          case 0x30:
            lVar7 = *(long *)(puVar12 + 4);
            if ((*puVar12 & 0x1ff) != 0x2a) goto LAB_0051f84c;
            if (iVar5 == 0x2f) {
              local_4c = FUN_003f67e0(*(undefined8 *)(lVar7 + 8));
            }
            else {
              local_4c = FUN_003f6840();
            }
            bVar1 = iVar5 == 0x2f;
            uVar10 = 0;
            if (*(int *)(puVar12 + 10) == 0) goto LAB_0051f988;
            do {
              bVar3 = FUN_0051f6a0(param_1,*(undefined8 *)
                                            (*(long *)(puVar12 + 0xc) + (ulong)uVar10 * 8),
                                   *(undefined8 *)(*(long *)(lVar6 + 0x18) + (ulong)uVar10 * 8),
                                   param_4,local_4c);
              if (bVar3 < bVar1) goto joined_r0x0051fadc;
              if ((bVar3 != 0) && (iVar5 == 0x30)) goto LAB_0051f8b0;
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)(puVar12 + 10));
            break;
          default:
            lVar7 = *(long *)(puVar12 + 4);
LAB_0051f84c:
            uVar4 = FUN_003f77e0(lVar7);
            FUN_00521ba0(param_4,iVar5,&local_8,uVar4,*(undefined8 *)(puVar12 + 0x1c),
                         *(undefined8 *)(lVar6 + 0x38),0,0,*(undefined8 *)(puVar12 + 4),
                         *(undefined8 *)(lVar6 + 8));
            iVar5 = FUN_0041ee20(param_4,local_8);
            bVar1 = iVar5 != 0;
          }
          if (bVar1 < (local_50 == 0x2d)) goto joined_r0x0051fb80;
LAB_0051f8ac:
          if (bVar1) {
LAB_0051f8b0:
            if (local_50 == 0x2e) goto LAB_0051f79c;
          }
          uVar8 = uVar8 + 1;
          local_58 = (undefined8 *)*local_58;
          if (*(uint *)(puVar9 + 10) <= uVar8) goto LAB_0051fa3c;
          goto LAB_0051f8d8;
        }
LAB_0051fa3c:
        bVar1 = local_50 == 0x2d;
        goto LAB_0051f784;
      case 0x2f:
      case 0x30:
        lVar6 = *(long *)(puVar9 + 4);
        if ((*puVar9 & 0x1ff) == 0x2a) {
          if (local_50 == 0x2f) {
            uVar4 = FUN_003f67e0(*(undefined8 *)(lVar6 + 8));
          }
          else {
            uVar4 = FUN_003f6840();
          }
          if (*(int *)(puVar9 + 10) == 0) {
            bVar1 = local_50 == 0x2f;
          }
          else {
            uVar8 = 0;
            bVar1 = local_50 == 0x2f;
            do {
              bVar3 = FUN_0051f6a0(param_1,*(undefined8 *)
                                            (*(long *)(puVar9 + 0xc) + (ulong)uVar8 * 8),
                                   *(undefined8 *)(*(long *)(lVar14 + 0x18) + (ulong)uVar8 * 8),
                                   param_4,uVar4);
              if (bVar3 < bVar1) goto joined_r0x0051fb80;
              if ((bVar3 != 0) && (local_50 == 0x30)) goto LAB_0051f79c;
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(puVar9 + 10));
          }
          goto LAB_0051f784;
        }
        break;
      default:
        lVar6 = *(long *)(puVar9 + 4);
      }
      uVar4 = FUN_003f77e0(lVar6);
      FUN_00521ba0(param_4,local_50,&local_8,uVar4,*(undefined8 *)(puVar9 + 0x1c),
                   *(undefined8 *)(lVar14 + 0x38),0,0,*(undefined8 *)(puVar9 + 4),
                   *(undefined8 *)(lVar14 + 8));
      iVar5 = FUN_0041ee20(param_4,local_8);
      bVar1 = iVar5 != 0;
LAB_0051f784:
      if (bVar1 < (param_5 == 0x2d)) {
        return false;
      }
      if (bVar1) {
LAB_0051f79c:
        if (param_5 == 0x2e) {
          return true;
        }
      }
LAB_0051f7a8:
      local_38 = local_38 + 1;
      local_40 = (undefined8 *)*local_40;
    } while (local_38 < *(uint *)(param_2 + 10));
  }
  return param_5 == 0x2d;
}

