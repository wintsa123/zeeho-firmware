// 功能：功能未能确认；检查 uStack_98 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: thunk_FUN_00da7550
// address: 0xda79fc
// body: available
// range: 0xda79fc-0xda79ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da759c) */

undefined8
thunk_FUN_00da7550(undefined8 ****param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  long lVar3;
  undefined8 ****extraout_x1;
  undefined8 ****ppppuVar4;
  ulong uVar5;
  undefined8 ****ppppuVar6;
  uint uVar7;
  undefined8 ***pppuVar8;
  int iVar9;
  undefined8 ****ppppuVar10;
  undefined8 ***pppuVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 ****ppppuStack_d8;
  undefined8 ***pppuStack_d0;
  undefined8 ****ppppuStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 uStack_a0;
  uint uStack_98;
  int iStack_94;
  undefined8 ****ppppuStack_90;
  uint uStack_88;
  undefined8 ***pppuStack_50;
  uint uStack_48;
  uint uStack_44;
  undefined8 **appuStack_40 [8];
  
  uStack_98 = (uint)((byte)uStack_98 | 1);
  uStack_98 = uStack_98 & 1;
  iStack_94 = 0;
  for (ppppuVar4 = &ppppuStack_90; &pppuStack_50 != ppppuVar4; ppppuVar4 = ppppuVar4 + 1) {
    if (ppppuVar4 != (undefined8 ****)0x0) {
      *ppppuVar4 = (undefined8 ***)0xfffffffffffffff8;
    }
  }
  pppuStack_50 = appuStack_40;
  uStack_48 = 0;
  uStack_44 = 8;
  ppppuStack_d8 = param_1;
  FUN_00ecdb60(param_1);
  auVar14 = FUN_00efe4a4();
  ppppuVar4 = auVar14._8_8_;
  if (param_2 == 0) {
    FUN_00da7240(&uStack_98,&ppppuStack_d8);
  }
  else {
    pppuVar11 = ppppuStack_d8[1];
    ppppuVar6 = ppppuStack_d8;
    if (pppuVar11 != (undefined8 ***)0x0) {
      do {
        ppppuVar2 = (undefined8 ****)FUN_00f0b6b8(pppuVar11,ppppuVar4);
        ppppuVar4 = &ppppuStack_c8;
        if (ppppuVar2 != ppppuVar6) {
          ppppuStack_c8 = ppppuVar2;
          FUN_00da7240(&uStack_98);
          ppppuVar4 = extraout_x1;
          ppppuVar6 = ppppuStack_d8;
        }
        pppuVar11 = (undefined8 ***)pppuVar11[1];
      } while (pppuVar11 != (undefined8 ***)0x0);
    }
    FUN_00f11284(ppppuVar6,param_2);
    ppppuVar4 = ppppuStack_d8;
    if (ppppuStack_d8[5] != (undefined8 ***)0x0) {
      uVar7 = *(byte *)(ppppuStack_d8 + 2) - 0x18;
      if (uVar7 < 0x34) {
        if ((0x31 < uVar7) || (uVar7 == 10)) goto LAB_00da767c;
      }
      else if (uVar7 == 0x41) goto LAB_00da767c;
      if (((9 < *(byte *)(ppppuStack_d8 + 2) - 0x19) &&
          (cVar1 = FUN_00eceafc(ppppuStack_d8), cVar1 == '\0')) &&
         (cVar1 = FUN_00ecedf0(ppppuVar4), cVar1 == '\0')) {
        FUN_00ecdbac(ppppuStack_d8);
      }
    }
  }
LAB_00da767c:
  uVar13 = 0;
  if (uStack_48 != 0) {
    uVar12 = 0;
    uVar13 = 0;
    do {
      while( true ) {
        ppppuStack_d8 = (undefined8 ****)pppuStack_50[uVar12];
        uStack_a8 = 0;
        uStack_a0 = 1;
        ppppuStack_c8 = auVar14._0_8_;
        uStack_c0 = param_3;
        uStack_b8 = param_4;
        uStack_b0 = param_5;
        lVar3 = FUN_00da61d8(ppppuStack_d8,&ppppuStack_c8,0);
        if (lVar3 != 0) break;
LAB_00da7880:
        uVar12 = (ulong)((int)uVar12 + 1);
        if (uVar12 == uStack_48) goto LAB_00da7894;
      }
      for (pppuVar11 = ppppuStack_d8[1]; pppuVar11 != (undefined8 ***)0x0;
          pppuVar11 = (undefined8 ***)pppuVar11[1]) {
        pppuStack_d0 = (undefined8 ***)FUN_00f0b6b8(pppuVar11);
        if ((uStack_98 & 1) == 0) {
          if (uStack_88 != 0) {
            uVar7 = uStack_88 - 1;
            ppppuVar4 = ppppuStack_90;
            goto LAB_00da77b8;
          }
          uVar7 = 0;
          ppppuVar6 = (undefined8 ****)0x0;
          iVar9 = (uStack_98 >> 1) + 1;
LAB_00da7714:
          if ((uint)(iVar9 * 4) < uVar7 * 3) {
LAB_00da7728:
            if ((uVar7 - iStack_94) - iVar9 <= uVar7 >> 3) goto LAB_00da7804;
          }
          else {
LAB_00da7800:
            uVar7 = uVar7 * 2;
LAB_00da7804:
            FUN_00da6d90(&uStack_98,uVar7);
            FUN_00da6cd4(&uStack_98,&pppuStack_d0,&ppppuStack_c8);
            iVar9 = (uStack_98 >> 1) + 1;
            ppppuVar6 = ppppuStack_c8;
          }
          uStack_98 = uStack_98 & 1 | iVar9 << 1;
          if (*ppppuVar6 != (undefined8 ***)0xfffffffffffffff8) {
            iStack_94 = iStack_94 + -1;
          }
          *ppppuVar6 = pppuStack_d0;
          if (uStack_44 <= uStack_48) {
            FUN_00ffe354(&pppuStack_50,appuStack_40,0,8);
          }
          pppuStack_50[uStack_48] = pppuStack_d0;
          uStack_48 = uStack_48 + 1;
        }
        else {
          uVar7 = 7;
          ppppuVar4 = &ppppuStack_90;
LAB_00da77b8:
          uVar5 = (ulong)(uVar7 & ((uint)((ulong)pppuStack_d0 >> 4) & 0xfffffff ^
                                  (uint)pppuStack_d0 >> 9));
          ppppuVar6 = ppppuVar4 + uVar5;
          pppuVar8 = ppppuVar4[uVar5];
          if (pppuStack_d0 != pppuVar8) {
            if (pppuVar8 != (undefined8 ***)0xfffffffffffffff8) {
              iVar9 = 1;
              ppppuVar10 = (undefined8 ****)0x0;
              ppppuVar2 = ppppuVar6;
              do {
                uVar5 = (ulong)((int)uVar5 + iVar9 & uVar7);
                if ((ppppuVar10 == (undefined8 ****)0x0) &&
                   (pppuVar8 == (undefined8 ***)0xfffffffffffffff0)) {
                  ppppuVar10 = ppppuVar2;
                }
                pppuVar8 = ppppuVar4[uVar5];
                iVar9 = iVar9 + 1;
                ppppuVar2 = ppppuVar4 + uVar5;
                if (pppuStack_d0 == pppuVar8) goto LAB_00da7790;
              } while (pppuVar8 != (undefined8 ***)0xfffffffffffffff8);
              ppppuVar6 = ppppuVar10;
              if (ppppuVar10 == (undefined8 ****)0x0) {
                ppppuVar6 = ppppuVar2;
              }
            }
            iVar9 = (uStack_98 >> 1) + 1;
            if ((uStack_98 & 1) == 0) {
              uVar7 = uStack_88;
              goto LAB_00da7714;
            }
            uVar7 = 8;
            if ((uint)(iVar9 * 4) < 0x18) goto LAB_00da7728;
            goto LAB_00da7800;
          }
        }
LAB_00da7790:
      }
      FUN_00f11284(ppppuStack_d8,lVar3);
      ppppuVar4 = ppppuStack_d8;
      if (ppppuStack_d8[5] == (undefined8 ***)0x0) {
LAB_00da787c:
        uVar13 = 1;
        goto LAB_00da7880;
      }
      uVar7 = *(byte *)(ppppuStack_d8 + 2) - 0x18;
      if (uVar7 < 0x34) {
        if ((0x31 < uVar7) || (uVar7 == 10)) goto LAB_00da787c;
      }
      else if (uVar7 == 0x41) {
        uVar13 = 1;
        goto LAB_00da7880;
      }
      if (((*(byte *)(ppppuStack_d8 + 2) - 0x19 < 10) ||
          (cVar1 = FUN_00eceafc(ppppuStack_d8), cVar1 != '\0')) ||
         (cVar1 = FUN_00ecedf0(ppppuVar4), cVar1 != '\0')) goto LAB_00da787c;
      uVar13 = 1;
      FUN_00ecdbac(ppppuStack_d8);
      uVar12 = (ulong)((int)uVar12 + 1);
    } while (uVar12 != uStack_48);
  }
LAB_00da7894:
  if (pppuStack_50 != appuStack_40) {
    free(pppuStack_50);
  }
  if ((uStack_98 & 1) == 0) {
    operator_delete(ppppuStack_90);
  }
  return uVar13;
}

