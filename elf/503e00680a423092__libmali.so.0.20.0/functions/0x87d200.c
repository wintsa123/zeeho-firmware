// 功能：功能未能确认；根据 uVar13 分派处理分支。
// rea decompile_all
// name: FUN_0087d200
// address: 0x87d200
// body: available
// range: 0x87d200-0x87d59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087d200(long *param_1,long param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  plVar5 = *(long **)(param_2 + 0x20);
  lVar7 = *plVar5;
  uVar13 = (ulong)*(uint *)(plVar5 + 1);
  uVar11 = plVar5[1];
  lVar12 = plVar5[6];
  lVar10 = plVar5[5];
  bVar14 = *(byte *)(*(long *)(lVar7 + 0x28) + uVar13 * 0x10);
  local_18 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + uVar13 * 0x10 + 8);
  uVar8 = (uint)bVar14;
  local_20 = bVar14;
  if (bVar14 == 0) {
    cVar4 = FUN_00b44b3c(&local_20);
    if (cVar4 == '\0') goto LAB_0087d270;
  }
  else if (0x68 < (uVar8 - 0xe & 0xff)) goto LAB_0087d270;
  auVar15 = FUN_0087c2dc(param_1,param_2);
  if (auVar15._0_8_ != 0) {
    return auVar15;
  }
LAB_0087d270:
  if (*(short *)(lVar7 + 0x18) == 10) goto switchD_0087d470_default;
  if (*(short *)(lVar7 + 0x18) == 0x21) goto switchD_0087d470_default;
  sVar3 = *(short *)(lVar10 + 0x18);
  lVar6 = 0;
  do {
    if ((((sVar3 == 10) || (sVar3 == 0x21)) && ((*(byte *)(lVar10 + 0x1a) >> 3 & 1) == 0)) &&
       (lVar6 != 0)) {
      local_10 = *(long *)(param_2 + 0x40);
      lVar7 = *param_1;
      uVar2 = *(undefined2 *)(param_2 + 0x18);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar15 = FUN_007e3158(lVar7,uVar2,&local_10,CONCAT71(uStack_1f,local_20),local_18,lVar6,
                             lVar10);
joined_r0x0087d598:
      if (local_10 == 0) {
        return auVar15;
      }
      FUN_00ef1b74(&local_10);
      return auVar15;
    }
    uVar11 = uVar11 & 0xffffffff00000000 | uVar13;
    lVar6 = FUN_007d25b8(*param_1,lVar7,uVar11);
    if ((lVar6 != 0) && (lVar6 = FUN_007d25b8(*param_1,lVar10,lVar12), lVar6 == 0)) {
      local_10 = *(long *)(param_2 + 0x40);
      lVar6 = *param_1;
      uVar2 = *(undefined2 *)(param_2 + 0x18);
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar15 = FUN_007e3d8c(lVar6,uVar2,&local_10,CONCAT71(uStack_1f,local_20),local_18,lVar10,
                             lVar12,local_8,lVar7,uVar11,0);
      goto joined_r0x0087d598;
    }
    uVar1 = *(ushort *)(param_2 + 0x18);
    lVar6 = *(long *)(*param_1 + 0x10);
    uVar9 = (uint)bVar14;
    if (((((uVar8 == 1) || ((uVar9 != 0 && (*(long *)(lVar6 + ((long)(int)uVar9 + 0xe) * 8) != 0))))
         && (uVar9 != 0)) &&
        ((uVar1 < 0x113 && (*(char *)(lVar6 + (ulong)uVar9 * 0x113 + (ulong)uVar1 + 0xa20) == '\0'))
        )) || (((*(short *)(lVar7 + 0x18) != 0x31 &&
                (cVar4 = FUN_007d007c(*param_1,lVar7,uVar11,0), cVar4 == '\0')) ||
               ((*(short *)(lVar10 + 0x18) != 0x31 &&
                (cVar4 = FUN_007d007c(*param_1,lVar10,lVar12,0), cVar4 == '\0'))))))
    goto LAB_0087d450;
    uVar13 = (ulong)(uVar1 - 0x7e);
    switch(uVar13) {
    case 0:
      bVar14 = 0x80;
LAB_0087d478:
      if (((uVar8 == 1) || ((uVar8 != 0 && (*(long *)(lVar6 + ((long)(int)uVar8 + 0xe) * 8) != 0))))
         && (*(char *)(lVar6 + (ulong)uVar8 * 0x113 + (ulong)bVar14 + 0xa20) == '\0')) {
        local_10 = *(long *)(param_2 + 0x40);
        lVar6 = *param_1;
        FUN_00620e6c(&local_10);
        local_8 = *(undefined4 *)(param_2 + 0x3c);
        auVar15 = FUN_007e3d8c(lVar6,bVar14,&local_10,CONCAT71(uStack_1f,local_20),local_18,lVar7,
                               uVar11,local_8,lVar10,lVar12,0);
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
      }
      else {
LAB_0087d450:
        auVar15 = ZEXT816(0);
      }
      return auVar15;
    case 1:
      bVar14 = 0x81;
      goto LAB_0087d478;
    case 2:
      bVar14 = 0x7e;
      goto LAB_0087d478;
    case 3:
      bVar14 = 0x7f;
      goto LAB_0087d478;
    default:
switchD_0087d470_default:
      sVar3 = *(short *)(lVar10 + 0x18);
      lVar6 = lVar7;
      if ((*(byte *)(lVar7 + 0x1a) & 8) != 0) {
        lVar6 = 0;
      }
    }
  } while( true );
}

