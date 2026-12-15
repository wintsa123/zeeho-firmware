// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00324060
// address: 0x324060
// body: available
// range: 0x324060-0x32436b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00324060(undefined8 *param_1,long *param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  long *plVar17;
  undefined1 auStack_20 [32];
  
  uVar14 = *param_1;
  if (param_3 != 0) {
    uVar15 = 3;
    bVar3 = false;
    lVar11 = 0;
    plVar1 = param_2 + ((ulong)(param_3 - 1) + 1) * 3;
    do {
      while( true ) {
        uVar2 = *(uint *)(param_2 + 2);
        lVar12 = *param_2;
        plVar17 = (long *)param_2[1];
        uVar16 = uVar2;
        if (uVar2 == 1) {
          uVar16 = 3;
        }
        iVar5 = FUN_0033f1a0(uVar14,lVar12,uVar16);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = 0;
        if (plVar17 == (long *)0x0) break;
        if (((uVar15 == uVar16) && (lVar11 != 0)) ||
           (lVar11 = FUN_0033fde0(*param_1,uVar16), uVar15 = uVar16, lVar11 != 0)) {
          if (lVar11 != *plVar17) {
            iVar6 = *(int *)((long)plVar17 + 0x14);
            if (iVar6 == 0) goto LAB_00324108;
            goto LAB_003241fc;
          }
        }
        else {
          iVar6 = *(int *)((long)plVar17 + 0x14);
          if (iVar6 != 0) {
LAB_003241fc:
            if ((iVar6 == 1) &&
               ((uint)*(ushort *)((long)plVar17 + 0x26) + (uint)*(ushort *)((long)plVar17 + 0x22) ==
                0)) goto LAB_00324214;
LAB_00324118:
            if (*(long *)(lVar12 + 0x40) != 0) {
              bVar3 = false;
              goto LAB_00324284;
            }
            if (uVar2 == 1) {
              bVar3 = false;
              cVar4 = FUN_003364a0(param_1,plVar17);
              if (cVar4 != '\0') goto joined_r0x00324184;
            }
            goto LAB_00324128;
          }
LAB_00324108:
          if ((uint)*(ushort *)((long)plVar17 + 0x26) + (uint)*(ushort *)((long)plVar17 + 0x22) != 0
             ) goto LAB_00324118;
          FUN_00348da0(plVar17,1);
LAB_00324214:
          if (*(long *)(lVar12 + 0x40) != 0) {
            bVar3 = true;
            goto LAB_00324284;
          }
          bVar3 = true;
        }
joined_r0x00324184:
        param_2 = param_2 + 3;
        if (param_2 == plVar1) {
          return iVar5;
        }
      }
      if (*(long *)(lVar12 + 0x40) != 0) {
LAB_00324284:
        uVar7 = FUN_00391de0(lVar12,auStack_20,4);
        if (uVar7 != 0) {
          if (uVar7 < 5) {
            puVar8 = auStack_20;
            puVar13 = (undefined1 *)0x0;
          }
          else {
            puVar8 = (undefined1 *)FUN_003a45c0(param_1[2] + 0x804e8,uVar7 << 3);
            if (puVar8 == (undefined1 *)0x0) {
              FUN_003a4640();
              return 2;
            }
            uVar9 = FUN_00391de0(lVar12,puVar8,uVar7);
            if (uVar9 < uVar7) {
              uVar7 = uVar9;
            }
            puVar13 = puVar8;
            if (uVar7 == 0) {
              FUN_003a4640(puVar8);
              goto LAB_003241b0;
            }
          }
          iVar6 = FUN_00323d00(param_1,puVar8,uVar7,uVar2,0);
          FUN_003a4640(puVar13);
          if (iVar6 != 0) {
            return iVar6;
          }
        }
      }
LAB_003241b0:
      if ((bVar3) || ((uVar2 == 1 && (cVar4 = FUN_003364a0(param_1,plVar17), cVar4 != '\0'))))
      goto joined_r0x00324184;
      if (plVar17 != (long *)0x0) {
LAB_00324128:
        lVar12 = FUN_0033fde0(*param_1,uVar16);
        if (lVar12 == 0) {
          bVar3 = false;
          iVar5 = 3;
        }
        else {
          uVar10 = 0x12;
          if (uVar16 < 4) {
            uVar10 = *(undefined4 *)(&DAT_01145760 + (ulong)uVar16 * 4);
          }
          bVar3 = false;
          iVar5 = FUN_0033f980(uVar14,plVar17,param_1,0,uVar2,lVar12,uVar10);
        }
        goto joined_r0x00324184;
      }
      param_2 = param_2 + 3;
    } while (param_2 != plVar1);
  }
  return 0;
}

