// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f1129c
// address: 0xf1129c
// body: available
// range: 0xf1129c-0xf115eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1129c(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  size_t *psVar8;
  void *pvVar9;
  size_t sVar10;
  size_t *psVar11;
  ulong unaff_x22;
  size_t *unaff_x23;
  size_t *unaff_x25;
  size_t *local_110;
  uint local_108;
  undefined4 local_104;
  size_t asStack_100 [32];
  
  cVar3 = FUN_00edb2b0(*(undefined8 *)*param_1);
  if ((((cVar3 != '\0') && (cVar3 = *(char *)(param_1 + 2), cVar3 != '\x03')) && (cVar3 != '\0')) &&
     (1 < (byte)(cVar3 - 1U))) {
    return;
  }
  if ((*(byte *)(param_2 + 2) < 2) && ((*(byte *)((long)param_1 + 0x17) >> 5 & 1) == 0)) {
    return;
  }
  psVar11 = asStack_100;
  local_108 = 0;
  local_104 = 0x100;
  local_110 = psVar11;
  if ((*(char *)((long)param_2 + 0x11) != '\x01') ||
     ((uVar4 = (uint)*(byte *)(param_2 + 2), uVar4 != 1 && ((uVar4 == 0 || (3 < uVar4 - 3)))))) {
    FUN_010111f4(param_2,&local_110);
    unaff_x22 = (ulong)local_108;
    unaff_x23 = local_110;
    unaff_x25 = local_110;
    goto LAB_00f11344;
  }
  switch(uVar4) {
  case 1:
    unaff_x22 = 0;
    unaff_x25 = (size_t *)0x0;
    unaff_x23 = asStack_100;
    break;
  default:
    goto switchD_00f11450_caseD_2;
  case 3:
    unaff_x25 = (size_t *)*param_2;
    if (unaff_x25 == (size_t *)0x0) {
      unaff_x22 = 0;
      unaff_x23 = asStack_100;
    }
    else {
      unaff_x23 = asStack_100;
      unaff_x22 = strlen((char *)unaff_x25);
    }
    break;
  case 4:
    unaff_x23 = asStack_100;
    unaff_x25 = *(size_t **)*param_2;
    unaff_x22 = unaff_x25[-3];
    break;
  case 5:
    unaff_x23 = asStack_100;
    unaff_x25 = *(size_t **)*param_2;
    unaff_x22 = ((long *)*param_2)[1];
    break;
  case 6:
    unaff_x23 = asStack_100;
    unaff_x22 = (ulong)*(uint *)((long *)*param_2 + 1);
    unaff_x25 = *(size_t **)*param_2;
  }
LAB_00f11344:
  bVar2 = *(byte *)((long)param_1 + 0x17) & 0x20;
  param_2 = (undefined8 *)(ulong)bVar2;
  uVar4 = (uint)bVar2;
  if (bVar2 == 0) {
    sVar10 = 0;
    psVar11 = (size_t *)0x1295138;
  }
  else {
    psVar8 = (size_t *)FUN_00f0c32c(param_1);
    psVar11 = psVar8 + 2;
    sVar10 = *psVar8;
  }
  if (unaff_x22 == sVar10) {
switchD_00f11450_caseD_2:
    uVar4 = (uint)param_2;
    if ((unaff_x22 == 0) || (iVar5 = memcmp(psVar11,unaff_x25,unaff_x22), iVar5 == 0))
    goto LAB_00f113d0;
  }
  bVar2 = *(byte *)(param_1 + 2);
  if (DAT_013f9dc8 < unaff_x22) {
    if (3 < bVar2) {
      uVar1 = DAT_013f9dc8;
      if (DAT_013f9dc8 == 0) {
        uVar1 = 1;
      }
      if (uVar1 < unaff_x22) {
        unaff_x22 = (ulong)uVar1;
      }
      goto LAB_00f11464;
    }
LAB_00f11384:
    if (bVar2 == 0x12) {
      lVar6 = param_1[7];
      goto joined_r0x00f11478;
    }
    lVar6 = FUN_00f1128c(param_1);
    if (lVar6 != 0) {
      if (*(long *)(lVar6 + 0x28) == 0) goto LAB_00f1148c;
      lVar6 = *(long *)(*(long *)(lVar6 + 0x28) + 0x60);
      goto LAB_00f113a4;
    }
    if (bVar2 != 0x11) goto LAB_00f113d0;
    if (param_1[3] != 0) {
      lVar6 = *(long *)(param_1[3] + 0x68);
      goto LAB_00f113a4;
    }
  }
  else {
LAB_00f11464:
    if (bVar2 < 0x18) goto LAB_00f11384;
    if (param_1[5] == 0) goto LAB_00f1148c;
    lVar6 = *(long *)(param_1[5] + 0x38);
joined_r0x00f11478:
    if (lVar6 != 0) {
      lVar6 = *(long *)(lVar6 + 0x68);
LAB_00f113a4:
      if (lVar6 != 0) {
        if (uVar4 == 0) {
LAB_00f11528:
          uVar7 = FUN_00f11e6c(lVar6,unaff_x25,unaff_x22,param_1);
          FUN_00f0c3c8(param_1,uVar7);
          if (local_110 == asStack_100) {
            return;
          }
          free(local_110);
          return;
        }
        uVar7 = FUN_00f0c32c(param_1);
        thunk_FUN_01005824(lVar6,uVar7);
        FUN_00f0bee0(param_1);
        if (unaff_x22 != 0) goto LAB_00f11528;
        unaff_x23 = local_110;
        goto LAB_00f113d0;
      }
    }
  }
LAB_00f1148c:
  if (unaff_x22 == 0) {
    FUN_00f0bee0(param_1);
    unaff_x23 = local_110;
  }
  else {
    FUN_00f0bee0(param_1);
    psVar11 = malloc(unaff_x22 + 0x11);
    if (psVar11 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar11 = unaff_x22;
      psVar11[1] = 0;
    }
    pvVar9 = memcpy(psVar11 + 2,unaff_x25,unaff_x22);
    *(undefined1 *)((long)pvVar9 + unaff_x22) = 0;
    FUN_00f0c3c8(param_1,psVar11);
    lVar6 = FUN_00f0c32c(param_1);
    *(undefined8 **)(lVar6 + 8) = param_1;
    unaff_x23 = local_110;
  }
LAB_00f113d0:
  if (unaff_x23 != asStack_100) {
    free(unaff_x23);
  }
  return;
}

