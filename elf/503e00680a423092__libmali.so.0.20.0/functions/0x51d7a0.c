// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xcc 处的操作。
// rea decompile_all
// name: FUN_0051d7a0
// address: 0x51d7a0
// body: available
// range: 0x51d7a0-0x51db8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051d7a0(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long *plVar14;
  uint uVar15;
  undefined1 auStack_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (**(int **)(param_1 + 0x20) == 4) {
    return 1;
  }
  if (**(int **)(param_1 + 0x20) == 2) {
    thunk_FUN_0053c2a0(&local_48,param_1 + 600);
    do {
      lVar8 = FUN_00513f20(&local_48);
      if (lVar8 == 0) goto LAB_0051d808;
      lVar8 = *(long *)(lVar8 + 0x30);
      iVar6 = thunk_FUN_003f9388(*(undefined8 *)(lVar8 + 0x20));
    } while ((iVar6 != 0x2d) || (iVar6 = FUN_0051d2a0(param_1,lVar8,0xf), iVar6 != 0));
  }
  else {
    thunk_FUN_0053c2a0(&local_48,param_1 + 0x298);
    do {
      lVar8 = FUN_00513f20(&local_48);
      if (lVar8 == 0) goto LAB_0051d808;
      lVar8 = *(long *)(lVar8 + 0x30);
      iVar6 = thunk_FUN_003f9388(*(undefined8 *)(lVar8 + 0x20));
    } while ((iVar6 != 0x2d) || (iVar6 = FUN_0051d2a0(param_1,lVar8,0x10), iVar6 != 0));
  }
  return 0;
LAB_0051d808:
  if (**(int **)(param_1 + 0x20) != 2) {
    return 1;
  }
  lVar8 = param_1 + 0x298;
  thunk_FUN_0053c2a0(auStack_58,lVar8);
  do {
    lVar9 = FUN_00513f20(auStack_58);
    if (lVar9 == 0) {
LAB_0051d984:
      thunk_FUN_0053c2a0(auStack_58,lVar8);
      do {
        do {
          lVar9 = FUN_00513f20(auStack_58);
          if (lVar9 == 0) {
            return 1;
          }
          lVar11 = *(long *)(lVar9 + 0x30);
          local_48 = *(undefined8 *)(lVar11 + 0x28);
          uStack_40 = *(undefined8 *)(lVar11 + 0x30);
          local_38 = *(undefined8 *)(lVar11 + 0x38);
          uStack_30 = *(undefined8 *)(lVar11 + 0x40);
          local_28 = *(undefined8 *)(lVar11 + 0x48);
          uStack_20 = *(undefined8 *)(lVar11 + 0x50);
          local_18 = *(undefined8 *)(lVar11 + 0x58);
          uVar1 = *(undefined8 *)(lVar11 + 0x60);
          uStack_10._4_4_ = (uint)((ulong)uVar1 >> 0x20);
          local_8 = *(undefined8 *)(lVar11 + 0x68);
          uVar5 = uStack_10._4_4_ & 0xfff8000;
          uStack_10 = uVar1;
        } while ((uVar5 - 0x100000 & 0xffefffff) != 0);
        lVar12 = *(long *)(lVar11 + 0x40);
        uVar13 = 1;
        piVar10 = *(int **)(lVar11 + 0x20);
        uVar1 = *(undefined8 *)(lVar11 + 0x10);
        uVar2 = *(undefined8 *)(lVar11 + 0x18);
        if (lVar12 == 0xffff) {
          uVar13 = 2;
          lVar12 = 0;
        }
        if (*piVar10 == 0x2d) {
          for (plVar14 = *(long **)(piVar10 + 8); plVar14 != (long *)0x0; plVar14 = (long *)*plVar14
              ) {
            if ((plVar14[6] != 0xffff) &&
               (iVar6 = FUN_0051d4e0(param_1,lVar9,plVar14[0xc],plVar14[0xd],plVar14[6],uVar13),
               iVar6 == 0)) {
              return 0;
            }
          }
        }
        else if (*piVar10 == 0xc) {
          if (piVar10[4] != 0) {
            uVar5 = 0;
            do {
              iVar6 = (int)lVar12 + uVar5;
              uVar5 = uVar5 + 1;
              iVar6 = FUN_0051d4e0(param_1,lVar9,uVar1,uVar2,iVar6,uVar13);
              if (iVar6 == 0) {
                return 0;
              }
            } while (uVar5 < (uint)piVar10[4]);
          }
        }
        else {
          iVar6 = FUN_0051d4e0(param_1,lVar9,uVar1,uVar2,lVar12,uVar13);
          if (iVar6 == 0) {
            return 0;
          }
        }
        uVar5 = FUN_00513ee0(lVar8);
        if (1 < uVar5) {
          piVar10 = (int *)(param_1 + 0xcc);
          uVar5 = 0;
          iVar6 = 0;
          uVar15 = 0;
          while( true ) {
            cVar4 = FUN_003ff240(*(undefined8 *)(param_1 + 0x30),9);
            uVar7 = 8;
            if (cVar4 == '\0') {
              uVar7 = 4;
            }
            if (uVar7 <= uVar5) break;
            if (*piVar10 == 2) {
              uVar15 = uVar15 + 1;
            }
            else if (*piVar10 == 1) {
              iVar6 = iVar6 + 1;
            }
            uVar5 = uVar5 + 1;
            piVar10 = piVar10 + 1;
          }
          if ((1 < uVar15) || (((uVar15 & 1) != 0 && (iVar6 != 0)))) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x4c,*(undefined4 *)(lVar9 + 0x20),
                         "Multiple output variables defined. Location must be specified for all outputs.\n"
                        );
            return 0;
          }
        }
        if (*(long *)(*(long *)(lVar9 + 0x30) + 0x40) == 0xffff) {
          *(undefined8 *)(*(long *)(lVar9 + 0x30) + 0x40) = 0;
        }
      } while( true );
    }
    lVar11 = *(long *)(lVar9 + 0x30);
    local_48 = *(undefined8 *)(lVar11 + 0x28);
    uStack_40 = *(undefined8 *)(lVar11 + 0x30);
    local_38 = *(undefined8 *)(lVar11 + 0x38);
    uStack_30 = *(undefined8 *)(lVar11 + 0x40);
    local_28 = *(undefined8 *)(lVar11 + 0x48);
    uStack_20 = *(undefined8 *)(lVar11 + 0x50);
    local_18 = *(undefined8 *)(lVar11 + 0x58);
    uVar1 = *(undefined8 *)(lVar11 + 0x60);
    uStack_10._4_4_ = (uint)((ulong)uVar1 >> 0x20);
    local_8 = *(undefined8 *)(lVar11 + 0x68);
    uVar5 = uStack_10._4_4_ & 0xfff8000;
    uStack_10 = uVar1;
    if ((uVar5 == 0x1000000) || (uVar5 == 0x4000000)) {
      if ((*(byte *)(lVar11 + 0x13a) & 1) != 0) {
        *(long *)(param_1 + 0xf0) = lVar11;
        *(undefined4 *)(param_1 + 0xcc) = 1;
      }
      goto LAB_0051d984;
    }
    if ((uVar5 == 0x100000) &&
       (local_8._4_1_ = (byte)((ulong)local_8 >> 0x20), bVar3 = local_8._4_1_ >> 4, (bVar3 & 1) != 0
       )) {
      uVar5 = FUN_00513ee0(lVar8);
      if ((1 < uVar5) ||
         ((piVar10 = *(int **)(*(long *)(lVar9 + 0x30) + 0x20), *piVar10 == 0xc &&
          (1 < (uint)piVar10[4])))) {
        FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x4c,*(undefined4 *)(lVar9 + 0x20),
                     "Illegal to declare multiple fragment outputs when using the \'yuv\' layout qualifier.\n"
                    );
        return 0;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x38) + 0x42) = 1;
    }
  } while( true );
}

