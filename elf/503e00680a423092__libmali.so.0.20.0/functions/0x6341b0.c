// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_006340d0。
// rea decompile_all
// name: FUN_006341b0
// address: 0x6341b0
// body: available
// range: 0x6341b0-0x6346eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006341b0(long param_1,ulong param_2,undefined1 (*param_3) [12])

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  char cVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  long lVar15;
  undefined1 auVar16 [12];
  long local_48;
  undefined4 local_40;
  char local_38;
  undefined7 uStack_37;
  long local_30;
  ulong local_28;
  ulong local_20;
  long local_18;
  long *local_10;
  char *local_8;
  
  plVar9 = *(long **)(param_2 + 0x20);
  uVar4 = *(ushort *)(*plVar9 + 0x18);
  if (((uVar4 - 0x125 < 3) || (uVar4 == 0x74)) || (uVar4 == 0x118)) {
    local_48 = *(long *)(param_2 + 0x40);
    if (local_48 != 0) {
      FUN_00ef4498(&local_48,local_48,2);
      plVar9 = *(long **)(param_2 + 0x20);
    }
    pcVar14 = *(char **)(param_2 + 0x28);
    local_40 = *(undefined4 *)(param_2 + 0x3c);
    cVar7 = *pcVar14;
    lVar10 = *(long *)(pcVar14 + 8);
    uVar11 = **(ulong **)(*plVar9 + 0x20);
    uVar13 = (*(ulong **)(*plVar9 + 0x20))[1];
    local_38 = cVar7;
    local_30 = lVar10;
    local_28 = uVar11;
    local_20 = uVar13;
    local_18 = param_1;
    local_10 = &local_48;
    local_8 = &local_38;
    if (*(ushort *)(*plVar9 + 0x18) - 0x125 < 3) {
      if (*(short *)(param_2 + 0x18) == 0x126) {
        if (uVar4 == 0x126) {
          local_20._0_4_ = (undefined4)uVar13;
          *(ulong *)*param_3 = uVar11;
          *(undefined4 *)(*param_3 + 8) = (undefined4)local_20;
          goto LAB_006344a0;
        }
        if (uVar4 != 0x127) {
          auVar16 = FUN_006340d0(&local_18,uVar11,uVar13);
          *param_3 = auVar16;
          goto LAB_006344a0;
        }
LAB_00634534:
        auVar16 = FUN_007df47c(param_1,uVar4,&local_48,CONCAT71(uStack_37,cVar7),lVar10,uVar11,
                               uVar13,0);
      }
      else {
        if (*(short *)(param_2 + 0x18) == 0x127) {
LAB_0063451c:
          uVar12 = (ulong)uVar4;
          if (0x124 < uVar4) {
            if (uVar4 < 0x127) goto LAB_006345ec;
            if (uVar4 == 0x127) goto LAB_00634534;
          }
LAB_00634648:
          cVar8 = FUN_00b44b3c(&local_38);
          uVar11 = uVar12;
          uVar13 = param_2;
        }
        else {
          if (uVar4 != 0x125) {
            if ((0x124 < uVar4) && (uVar4 < 0x128)) {
              auVar16 = FUN_007df47c(param_1,0x127,&local_48,CONCAT71(uStack_37,cVar7),lVar10,uVar11
                                     ,uVar13,0);
              *param_3 = auVar16;
              goto LAB_006344a0;
            }
            goto LAB_0063451c;
          }
LAB_006345ec:
          uVar12 = uVar11;
          param_2 = uVar13;
          if (cVar7 == '\0') goto LAB_00634648;
          cVar8 = (byte)(cVar7 - 0xeU) < 0x69;
        }
        if (cVar8 == '\0') {
          if ((**(char **)(uVar11 + 0x28) == cVar7) &&
             ((cVar7 != '\0' || (lVar10 == *(long *)(*(char **)(uVar11 + 0x28) + 8))))) {
            auVar16._8_4_ = (int)uVar13;
            auVar16._0_8_ = uVar11;
          }
          else {
            auVar16 = FUN_007df47c(param_1,0x118,&local_48,CONCAT71(uStack_37,local_38),local_30,
                                   uVar11,uVar13,0);
          }
        }
        else {
          auVar16 = FUN_007df47c(param_1,0x125,&local_48,CONCAT71(uStack_37,local_38),local_30,
                                 uVar11,uVar13,0);
        }
      }
      *param_3 = auVar16;
LAB_006344a0:
      if (local_48 == 0) {
        return true;
      }
      FUN_00ef1b74(&local_48);
      return true;
    }
    if (uVar4 == 0x74) {
      lVar15 = *(long *)(*plVar9 + 0x20);
      uVar2 = *(undefined8 *)(lVar15 + 0x28);
      uVar3 = *(undefined8 *)(lVar15 + 0x30);
      if (*(short *)(param_2 + 0x18) == 0x126) {
        auVar16 = FUN_007e3d8c(param_1,0x74,&local_48,CONCAT71(uStack_37,cVar7),lVar10,uVar2,uVar3);
        *param_3 = auVar16;
      }
      else if (*(short *)(param_2 + 0x18) == 0x127) {
        auVar16 = FUN_006340d0(&local_18,uVar2,uVar3);
        *param_3 = auVar16;
      }
      else {
        auVar16 = FUN_006340d0(&local_18,uVar11,uVar13);
        *param_3 = auVar16;
      }
      goto LAB_006344a0;
    }
    if ((uVar4 == 0x118) && (*(short *)(param_2 + 0x18) == 0x125)) {
      if (cVar7 == '\0') {
        cVar7 = FUN_00b44b3c(&local_38);
      }
      else {
        cVar7 = (byte)(cVar7 - 0xeU) < 0x69;
      }
      if (cVar7 == '\0') {
        auVar16 = FUN_0062fef0(param_1,&local_48,&local_38,&local_28);
        *param_3 = auVar16;
        goto LAB_006344a0;
      }
    }
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
      goto LAB_006341fc;
    }
  }
  else {
LAB_006341fc:
    pcVar14 = *(char **)(param_2 + 0x28);
  }
  cVar7 = *pcVar14;
  local_20 = *(ulong *)(pcVar14 + 8);
  local_28 = CONCAT71(local_28._1_7_,cVar7);
  if (cVar7 == '\0') {
    cVar7 = FUN_00b44b3c(&local_28);
    bVar1 = false;
    if (cVar7 == '\0') goto LAB_00634328;
  }
  else {
    bVar1 = (byte)(cVar7 - 0xeU) < 0x69;
    if (!bVar1) {
LAB_00634328:
      lVar10 = *(long *)(**(long **)(param_2 + 0x20) + 0x30);
      if (lVar10 == 0) {
        return bVar1;
      }
      lVar15 = *(long *)(lVar10 + 0x10);
      sVar5 = *(short *)(param_2 + 0x18);
      sVar6 = *(short *)(lVar15 + 0x18);
      do {
        if (sVar6 == sVar5) {
          cVar7 = **(char **)(lVar15 + 0x28);
          local_10 = *(long **)(*(char **)(lVar15 + 0x28) + 8);
          uVar11 = (ulong)local_18 >> 8;
          local_18 = CONCAT71((int7)uVar11,cVar7);
          if (cVar7 == '\0') {
            cVar7 = FUN_00b44b3c(&local_18);
          }
          else {
            cVar7 = (byte)(cVar7 - 0xeU) < 0x69;
          }
          if (cVar7 != '\0') {
            local_18 = *(long *)(param_2 + 0x40);
            if (local_18 != 0) {
              FUN_00ef4498(&local_18,local_18,2);
              lVar15 = *(long *)(lVar10 + 0x10);
            }
            local_10 = (long *)CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
            auVar16 = FUN_007df47c(param_1,0x118,&local_18,local_28,local_20,lVar15,0,0);
            *param_3 = auVar16;
            if (local_18 != 0) {
              FUN_00ef1b74(&local_18);
            }
            return (bool)cVar7;
          }
        }
        lVar10 = *(long *)(lVar10 + 0x20);
        if (lVar10 == 0) {
          return bVar1;
        }
        lVar15 = *(long *)(lVar10 + 0x10);
        sVar6 = *(short *)(lVar15 + 0x18);
      } while( true );
    }
  }
  return false;
}

