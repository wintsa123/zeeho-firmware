// 功能：功能未能确认；根据 (uint)bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00217b14
// address: 0x217b14
// body: available
// range: 0x217b14-0x217f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00217b14(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  ulong local_80;
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  if (*(long *)(param_2 + 0x30) != 0) {
    uVar3 = *(ushort *)(param_2 + 0x18);
    bVar5 = (uVar3 & 0xfffd) != 0x38;
    bVar2 = **(byte **)(param_2 + 0x28);
    local_38 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    uVar10 = 0x3e;
    if (bVar5) {
      uVar10 = 0x3f;
    }
    local_40 = bVar2;
    if (bVar2 == 0) {
      cVar6 = FUN_00b44b3c(&local_40);
    }
    else {
      cVar6 = (byte)(bVar2 - 0xe) < 0x69;
    }
    if ((((cVar6 == '\0') && (cVar6 = FUN_007c5468(&local_40), cVar6 != '\0')) &&
        (lVar16 = param_1[1], bVar2 != 0)) &&
       ((*(long *)(lVar16 + (ulong)bVar2 * 8 + 0x70) != 0 ||
        (*(char *)(lVar16 + (ulong)(uint)bVar2 * 0x113 + (ulong)uVar10 + 0xa20) == '\x04')))) {
      cVar6 = FUN_007f5ac4(lVar16,uVar10,CONCAT71(uStack_3f,local_40),local_38);
      if (cVar6 == '\0') {
        switch((uint)bVar2) {
        case 3:
          lVar8 = 0x28;
          if (bVar5) {
            lVar8 = 0x2d;
          }
          break;
        case 4:
          lVar8 = 0x29;
          if (bVar5) {
            lVar8 = 0x2e;
          }
          break;
        case 5:
          lVar8 = 0x2a;
          if (bVar5) {
            lVar8 = 0x2f;
          }
          break;
        case 6:
          lVar8 = 0x2b;
          if (bVar5) {
            lVar8 = 0x30;
          }
          break;
        case 7:
          lVar8 = 0x2c;
          if (bVar5) {
            lVar8 = 0x31;
          }
          break;
        default:
          goto switchD_00217c24_default;
        }
        if (*(long *)(lVar16 + (lVar8 + 0x2998) * 8) == 0) goto switchD_00217c24_default;
      }
      if (uVar3 - 0x38 < 2) {
        uVar7 = 0x3a;
        if (bVar5) {
          uVar7 = 0x3b;
        }
        cVar6 = FUN_007f5ac4(lVar16,(uint)uVar3,CONCAT71(uStack_3f,local_40),local_38);
      }
      else {
        uVar7 = 0x38;
        if (bVar5) {
          uVar7 = 0x39;
        }
        cVar6 = FUN_007f5ac4(lVar16,uVar7,CONCAT71(uStack_3f,local_40),local_38);
      }
      if (cVar6 == '\0') {
        plVar9 = *(long **)(param_2 + 0x20);
        uVar11 = 0;
        lVar8 = 0;
        lVar18 = *plVar9;
        local_80 = plVar9[1];
        lVar12 = plVar9[5];
        uVar1 = *(uint *)(plVar9 + 1);
        lVar16 = plVar9[6];
        for (lVar17 = *(long *)(lVar18 + 0x30); lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x20)) {
          lVar14 = *(long *)(lVar17 + 0x10);
          if (((param_2 != lVar14) && (uVar4 = *(ushort *)(lVar14 + 0x18), uVar4 != 0)) &&
             (*(long *)(lVar14 + 0x30) != 0)) {
            uVar13 = (uint)uVar4;
            if (((((uVar7 == uVar13 || uVar3 == uVar4) || (uVar10 == uVar13)) &&
                 (plVar9 = *(long **)(lVar14 + 0x20), lVar18 == *plVar9)) &&
                ((*(uint *)(plVar9 + 1) == uVar1 && (plVar9[5] == lVar12)))) &&
               ((int)lVar16 == (int)plVar9[6])) {
              if (lVar8 == 0) {
                if (uVar7 != uVar13) {
                  if (uVar10 != uVar13) goto LAB_00217d98;
                  uVar11 = 0;
                  lVar8 = lVar14;
                }
                else {
                  local_80 = local_80 & 0xffffffff00000000 | (ulong)uVar1;
                  auVar19 = FUN_007d44b0(*param_1,CONCAT71(uStack_3f,local_40),local_38);
                  local_30 = *(long *)(param_2 + 0x40);
                  uVar15 = *param_1;
                  FUN_00620e6c(&local_30);
                  local_28 = *(undefined4 *)(param_2 + 0x3c);
                  auVar19 = FUN_007e8370(uVar15,uVar10,&local_30,auVar19._0_8_,auVar19._8_8_,lVar18,
                                         local_80);
                  uVar11 = auVar19._8_8_ & 0xffffffff;
                  lVar8 = auVar19._0_8_;
                  if (local_30 != 0) {
                    FUN_00ef1b74(&local_30);
                  }
                }
              }
              if (uVar4 - 0x38 < 2) {
                local_18 = (undefined4)uVar11;
                local_20 = lVar8;
                FUN_0089269c(param_1,lVar14,&local_20,1);
              }
              else if (uVar4 - 0x3a < 2) {
                local_8 = 1;
                local_10 = lVar8;
                FUN_0089269c(param_1,lVar14,&local_10,1);
              }
            }
          }
LAB_00217d98:
        }
        goto LAB_00217f5c;
      }
    }
  }
switchD_00217c24_default:
  lVar8 = 0;
  uVar11 = 0;
LAB_00217f5c:
  auVar19._8_8_ = uVar11;
  auVar19._0_8_ = lVar8;
  return auVar19;
}

