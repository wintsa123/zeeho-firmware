// 功能：功能未能确认；函数体调用了 FUN_006d33e0、FUN_006d33f0。
// rea decompile_all
// name: FUN_005d13d0
// address: 0x5d13d0
// body: available
// range: 0x5d13d0-0x5d167b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d13d0(long param_1)

{
  short sVar1;
  ushort uVar2;
  short *psVar3;
  short *psVar4;
  long lVar5;
  short *psVar6;
  short *psVar7;
  ushort **ppuVar8;
  undefined1 auStack_28 [16];
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_006d33e0(auStack_28,**(undefined2 **)(param_1 + 0x18),0xf);
  local_18 = (ushort *)0x4c000b00230061;
  ppuVar8 = &local_18;
  do {
    sVar1 = *(short *)ppuVar8;
    psVar3 = (short *)FUN_006d33f0(auStack_28);
    psVar4 = (short *)FUN_006d3464(auStack_28);
    lVar5 = (long)psVar4 - (long)psVar3;
    psVar6 = psVar3;
    if (lVar5 >> 4 < 1) {
LAB_005d14d8:
      lVar5 = lVar5 >> 2;
      if (lVar5 == 2) {
LAB_005d15fc:
        if (*psVar6 == sVar1) {
LAB_005d161c:
          psVar3 = psVar6;
          goto LAB_005d15bc;
        }
        if (psVar6[2] == sVar1) {
          psVar4 = psVar6 + 2;
        }
      }
      else {
        if (lVar5 == 3) {
          if (*psVar6 != sVar1) {
            psVar6 = psVar6 + 2;
            goto LAB_005d15fc;
          }
          goto LAB_005d161c;
        }
        psVar3 = psVar4;
        if (lVar5 != 1) goto LAB_005d15bc;
        if (*psVar6 == sVar1) {
          psVar4 = psVar6;
        }
      }
      psVar3 = (short *)FUN_006d3464(auStack_28);
      if (psVar4 != psVar3) {
LAB_005d150c:
        local_18 = *(ushort **)(param_1 + 0x18);
        local_10 = 0;
        lVar5 = 0x1fffffffe0;
        local_c = 6;
        local_8 = 1;
        uVar2 = local_18[1];
        if (((uVar2 != 0) && ((byte)local_18[2] != uVar2)) &&
           ((local_10 = uVar2 - 1, *local_18 - 0x141 < 0x672 ||
            (FUN_006d1fac(&local_18,0xf), local_8 == 0xf)))) {
          lVar5 = (ulong)local_10 << 5;
        }
        local_18 = *(ushort **)(*(long *)(param_1 + 0x28) + lVar5 + 0x10);
        uVar2 = FUN_006d74c4(&local_18,sVar1);
        if (uVar2 == 0x3e) {
          return 0;
        }
        if (uVar2 < 0x3f) {
          if (uVar2 != 0) {
            return 3;
          }
        }
        else {
          if (uVar2 == 0x3f) {
            return 1;
          }
          if (uVar2 != 0x8f) {
            return 3;
          }
        }
        return 2;
      }
    }
    else {
      if (*psVar3 != sVar1) {
        if (psVar3[2] == sVar1) {
          psVar3 = psVar3 + 2;
        }
        else if (psVar3[4] == sVar1) {
          psVar3 = psVar3 + 4;
        }
        else {
          psVar6 = psVar3 + (lVar5 >> 4) * 8;
          psVar7 = psVar3;
          if (psVar3[6] != sVar1) {
            while (psVar3 = psVar7 + 8, psVar6 != psVar3) {
              if (psVar7[8] == sVar1) goto LAB_005d15bc;
              if (psVar7[10] == sVar1) {
                psVar3 = psVar7 + 10;
                goto LAB_005d15bc;
              }
              if (psVar7[0xc] == sVar1) {
                psVar3 = psVar7 + 0xc;
                goto LAB_005d15bc;
              }
              if (sVar1 == psVar7[0xe]) {
                psVar3 = psVar7 + 0xe;
                goto LAB_005d15bc;
              }
              psVar7 = psVar3;
            }
            lVar5 = (long)psVar4 - (long)psVar6;
            goto LAB_005d14d8;
          }
          psVar3 = psVar3 + 6;
        }
      }
LAB_005d15bc:
      psVar6 = (short *)FUN_006d3464(auStack_28);
      if (psVar3 != psVar6) goto LAB_005d150c;
    }
    ppuVar8 = (ushort **)((long)ppuVar8 + 2);
  } while( true );
}

