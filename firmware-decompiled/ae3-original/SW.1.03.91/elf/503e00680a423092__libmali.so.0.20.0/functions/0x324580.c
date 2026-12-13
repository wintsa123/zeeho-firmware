// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00324580
// address: 0x324580
// body: available
// range: 0x324580-0x32484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00324580(undefined8 *param_1,uint param_2,int param_3,long param_4,long *param_5,
                char param_6)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 auStack_20 [32];
  
  bVar1 = param_5 == (long *)0x0;
  uVar12 = *param_1;
  if ((bVar1) || (param_6 == '\0')) {
    bVar2 = false;
LAB_003245fc:
    if ((param_2 != 1) || (uVar11 = 3, param_3 != 0)) {
      uVar11 = (ulong)param_2;
    }
    iVar4 = FUN_0033f1a0(uVar12,param_4,uVar11);
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((((!bVar1) && (param_3 == 0)) && (lVar5 = FUN_0033fde0(*param_1,uVar11), lVar5 != 0)) &&
       (*param_5 == lVar5)) {
      return 0;
    }
  }
  else {
    iVar4 = *(int *)((long)param_5 + 0x14);
    if (param_3 == 0) {
      if (iVar4 == 0) {
        bVar2 = false;
        if ((uint)*(ushort *)((long)param_5 + 0x26) + (uint)*(ushort *)((long)param_5 + 0x22) == 0)
        {
          bVar2 = true;
          FUN_00348da0(param_5);
        }
      }
      else {
        bVar2 = false;
        if (iVar4 == 1) {
          bVar2 = (uint)*(ushort *)((long)param_5 + 0x26) + (uint)*(ushort *)((long)param_5 + 0x22)
                  == 0;
        }
      }
      goto LAB_003245fc;
    }
    if ((iVar4 == 0) ||
       ((iVar4 == 1 &&
        ((uint)*(ushort *)((long)param_5 + 0x26) + (uint)*(ushort *)((long)param_5 + 0x22) == 0))))
    {
      FUN_00348da0(param_5,2);
    }
    iVar4 = FUN_0033f1a0(uVar12,param_4,param_2);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar11 = (ulong)param_2;
    bVar2 = false;
  }
  if (*(long *)(param_4 + 0x40) != 0) {
    puVar7 = auStack_20;
    uVar6 = FUN_00391de0(param_4,puVar7,4);
    if (uVar6 != 0) {
      if (uVar6 < 5) {
        puVar9 = (undefined1 *)0x0;
      }
      else {
        puVar7 = (undefined1 *)FUN_003a45c0(param_1[2] + 0x804e8,uVar6 << 3);
        if (puVar7 == (undefined1 *)0x0) {
          FUN_003a4640();
          return 2;
        }
        uVar8 = FUN_00391de0(param_4,puVar7,uVar6);
        if (uVar8 < uVar6) {
          uVar6 = uVar8;
        }
        puVar9 = puVar7;
        if (uVar6 == 0) {
          FUN_003a4640(puVar7,puVar7);
          goto LAB_0032463c;
        }
      }
      iVar4 = FUN_00323d00(param_1,puVar7,uVar6,param_2,param_3);
      FUN_003a4640(puVar9);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
LAB_0032463c:
  if (((bVar2) || ((param_2 == 1 && (cVar3 = FUN_003364a0(param_1,param_5), cVar3 != '\0')))) ||
     (bVar1)) {
    return 0;
  }
  lVar5 = FUN_0033fde0(*param_1,uVar11);
  if (lVar5 == 0) {
    iVar4 = 3;
  }
  else {
    uVar10 = 0x12;
    if ((uint)uVar11 < 4) {
      uVar10 = *(undefined4 *)(&DAT_01145760 + uVar11 * 4);
    }
    iVar4 = FUN_0033f980(uVar12,param_5,param_1,param_3,param_2,lVar5,uVar10);
  }
  return iVar4;
}

