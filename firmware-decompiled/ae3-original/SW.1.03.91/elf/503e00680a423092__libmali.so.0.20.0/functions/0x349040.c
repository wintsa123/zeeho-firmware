// 功能：功能未能确认；检查 param_6 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00349040
// address: 0x349040
// body: available
// range: 0x349040-0x34930f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00349040(long param_1,long param_2,long param_3,undefined4 param_4,long param_5,uint param_6
                ,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ushort *puVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  undefined8 local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  byte local_4;
  byte local_3;
  
  lVar5 = FUN_00341180(param_2,param_4);
  iVar3 = FUN_00349fa0(param_1 + 0x318,param_5,param_7,param_8,*(undefined8 *)(param_2 + 8),
                       &local_18,&local_10);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar7 = (ulong)*(uint *)(param_5 + 0x2c8);
  if (*(uint *)(param_5 + 0x2c8) != 0) {
    pbVar9 = (byte *)(param_3 + 4);
    lVar11 = param_5 + 0x10;
    uVar10 = 0;
    do {
      while ((*pbVar9 & 1) == 0) {
        uVar10 = uVar10 + 1;
        pbVar9 = pbVar9 + 0x40;
        lVar11 = lVar11 + 0x60;
        if (uVar7 <= uVar10) goto LAB_00349200;
      }
      cVar2 = FUN_00342780(lVar11);
      if ((cVar2 != '\0') &&
         ((*(int *)(param_5 + 0x300) != 8 || ((*(uint *)(lVar11 + 4) & 7) != 0))))
      goto LAB_003490fc;
      uVar7 = (ulong)*(uint *)(param_5 + 0x2c8);
      uVar10 = uVar10 + 1;
      pbVar9 = pbVar9 + 0x40;
      lVar11 = lVar11 + 0x60;
    } while (uVar10 < uVar7);
  }
LAB_00349200:
  if (((((*(ushort *)(lVar5 + 0x182) >> 2 & 1) == 0) ||
       (cVar2 = FUN_00342780(param_5 + 400), cVar2 == '\0')) ||
      ((*(int *)(param_5 + 0x300) == 8 && ((*(uint *)(param_5 + 0x194) & 7) == 0)))) &&
     ((((*(byte *)(lVar5 + 0x181) & 1) == 0 ||
       (cVar2 = FUN_00342780(param_5 + 0x1f0), cVar2 == '\0')) ||
      ((*(int *)(param_5 + 0x300) == 8 && ((*(uint *)(param_5 + 500) & 7) == 0)))))) {
    if ((param_6 & 0xff) == 0) goto LAB_00349124;
LAB_00349220:
    if (local_10 == 2) {
      uVar6 = *(uint *)(lVar5 + 0x150) & 0xfffffff8 | 1;
      *(uint *)(lVar5 + 0x150) = uVar6;
    }
    else {
      uVar6 = *(uint *)(lVar5 + 0x150) & 0xfffffff8 | local_10 & 7;
      *(uint *)(lVar5 + 0x150) = uVar6;
    }
    if (local_c != 2) goto LAB_00349134;
    uVar4 = uVar6 & 0xffffffc7 | 8;
    *(uint *)(lVar5 + 0x150) = uVar4;
  }
  else {
LAB_003490fc:
    if (local_10 == 2) {
      local_10 = 1;
    }
    if (local_c == 2) {
      local_c = 1;
    }
    local_3 = 1;
    local_4 = 1;
    if ((param_6 & 0xff) != 0) goto LAB_00349220;
LAB_00349124:
    uVar6 = *(uint *)(lVar5 + 0x150) & 0xfffffff8 | local_10 & 7;
LAB_00349134:
    uVar1 = (local_c & 7) << 3;
    uVar4 = uVar6 & 0xffffffc7 | uVar1;
    *(uint *)(lVar5 + 0x150) = uVar4;
    if (((local_c & 7) == 2) && (local_8 == 1)) {
      *(uint *)(lVar5 + 0x150) = uVar6 & 0xfffffe07 | uVar1 | 0x80;
      goto LAB_00349164;
    }
  }
  *(uint *)(lVar5 + 0x150) = (local_8 & 7) << 6 | uVar4 & 0xfffffe3f;
LAB_00349164:
  *(undefined8 *)(lVar5 + 0x168) = local_18;
  *(byte *)(param_1 + 0x2dd) =
       *(byte *)(param_1 + 0x2dd) & 0xfb | (byte)(((uint)local_3 | param_6 & 0xff) << 2);
  if (*(int *)(param_5 + 0x2c8) != 0) {
    uVar7 = 0;
    puVar8 = (ushort *)(param_3 + 6);
    do {
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 & 0x7fff | (ushort)(((uint)local_4 | param_6 & 0xff) << 0xf);
      puVar8 = puVar8 + 0x20;
    } while (uVar7 < *(uint *)(param_5 + 0x2c8));
  }
  return 0;
}

