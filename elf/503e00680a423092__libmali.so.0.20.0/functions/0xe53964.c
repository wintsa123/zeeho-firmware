// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e53964
// address: 0xe53964
// body: available
// range: 0xe53964-0xe540af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e53964(long param_1,long param_2,char param_3,ulong *param_4,ulong *param_5,int param_6,
                 undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  ulong *puVar16;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar2 = (uint)param_4[1];
  FUN_00e4d288(param_2,param_4,param_6 + 1,param_7);
  FUN_00e4d288(param_1,param_5,param_6 + 1,param_7);
  if (param_3 == '\0') {
    uVar15 = (uint)param_4[3];
    uVar9 = (uint)param_4[1];
    bVar3 = false;
    cVar8 = '\0';
LAB_00e539e4:
    if (uVar9 < 0x41) goto LAB_00e539ec;
LAB_00e53e08:
    iVar13 = FUN_00fda054(param_4);
  }
  else {
    if (param_1 == param_2) {
      uVar15 = (uint)param_4[3];
      uVar9 = (uint)param_4[1];
      bVar3 = true;
      cVar8 = '\0';
      goto LAB_00e539e4;
    }
    uVar9 = (uint)param_4[1];
    cVar8 = FUN_007c4658(param_4,uVar9 - 1);
    cVar5 = FUN_007c4658(param_5,(int)param_5[1] + -1);
    uVar15 = (uint)param_4[3];
    cVar6 = FUN_007c4658(param_4 + 2,uVar15 - 1);
    cVar7 = FUN_007c4658(param_5 + 2,(int)param_5[3] + -1);
    if (((cVar7 == '\0') || (cVar6 == '\0')) && ((cVar5 == '\0' || (cVar8 == '\0')))) {
      if (((cVar6 == '\0') || (cVar5 == '\0')) ||
         (cVar5 = FUN_00e5199c(param_1,param_6,param_7), cVar5 == '\0')) {
        if ((cVar7 == '\0') || (cVar8 == '\0')) {
          uVar9 = (uint)param_4[1];
          uVar15 = (uint)param_4[3];
          bVar3 = false;
          cVar8 = '\0';
        }
        else {
          bVar3 = false;
          cVar8 = FUN_00e5199c(param_2,param_6,param_7);
          uVar15 = (uint)param_4[3];
          uVar9 = (uint)param_4[1];
        }
      }
      else {
        uVar15 = (uint)param_4[3];
        uVar9 = (uint)param_4[1];
        bVar3 = false;
        cVar8 = '\x01';
      }
      goto LAB_00e539e4;
    }
    cVar8 = '\0';
    bVar3 = true;
    if (0x40 < uVar9) goto LAB_00e53e08;
LAB_00e539ec:
    uVar14 = ~(*param_4 << ((ulong)(0x40 - uVar9) & 0x3f));
    iVar13 = (int)LZCOUNT(uVar14);
    if (uVar14 == 0) {
      iVar13 = 0x40;
    }
  }
  puVar16 = param_4 + 2;
  iVar10 = FUN_007c48fc(param_5);
  uVar9 = iVar10 + iVar13;
  if ((uint)(iVar10 + iVar13) < uVar2) {
    uVar9 = uVar2;
  }
  uVar1 = uVar9 - uVar2;
  if (uVar2 < uVar9 - uVar2) {
    uVar1 = uVar2;
  }
  local_58 = uVar15;
  if (uVar15 < 0x41) {
    local_60 = (void *)param_4[2];
  }
  else {
    FUN_00fd8bd8(&local_60,puVar16);
  }
  local_48 = (uint)param_5[3];
  if (local_48 < 0x41) {
    local_50 = (void *)param_5[2];
  }
  else {
    FUN_00fd8bd8(&local_50,param_5 + 2);
  }
  local_18 = (uint)param_4[1];
  if (local_18 < 0x41) {
    local_20 = (void *)*param_4;
LAB_00e53a80:
    local_10 = (void *)((ulong)local_20 | param_4[2]);
LAB_00e53a94:
    uVar14 = ~(ulong)local_10;
    local_20 = local_10;
    if (uVar14 == 0) {
      iVar13 = 0x40;
    }
    else {
      uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      iVar13 = (int)LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
    }
LAB_00e53aac:
    local_18 = (uint)param_5[1];
    if (local_18 < 0x41) goto LAB_00e53abc;
LAB_00e53ef8:
    FUN_00fd8bd8(&local_20,param_5);
    if (local_18 < 0x41) goto LAB_00e53ac4;
    FUN_00fd9360(&local_20,param_5 + 2);
    uVar15 = local_18;
    pvVar4 = local_20;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (uVar15 < 0x41) goto LAB_00e53ad8;
    iVar10 = FUN_00fda17c(&local_10);
    if (((pvVar4 != (void *)0x0) && (operator_delete__(pvVar4), 0x40 < local_18)) &&
       (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  else {
    FUN_00fd8bd8(&local_20,param_4);
    if (local_18 < 0x41) goto LAB_00e53a80;
    FUN_00fd9360(&local_20,puVar16);
    uVar15 = local_18;
    pvVar4 = local_20;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (uVar15 < 0x41) goto LAB_00e53a94;
    iVar13 = FUN_00fda17c(&local_10);
    if (((pvVar4 == (void *)0x0) || (operator_delete__(pvVar4), local_18 < 0x41)) ||
       (local_20 == (void *)0x0)) goto LAB_00e53aac;
    operator_delete__(local_20);
    local_18 = (uint)param_5[1];
    if (0x40 < local_18) goto LAB_00e53ef8;
LAB_00e53abc:
    local_20 = (void *)*param_5;
LAB_00e53ac4:
    local_10 = (void *)((ulong)local_20 | param_5[2]);
LAB_00e53ad8:
    iVar10 = 0x40;
    uVar14 = ~(ulong)local_10;
    local_20 = local_10;
    if (uVar14 != 0) {
      uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      iVar10 = (int)LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
    }
  }
  if ((uint)param_4[1] < 0x41) {
    iVar12 = 0x40;
    uVar14 = ~*param_4;
    if (uVar14 != 0) {
      uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      iVar12 = (int)LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
    }
  }
  else {
    iVar12 = FUN_00fda17c(param_4);
  }
  if ((uint)param_5[1] < 0x41) {
    iVar11 = 0x40;
    uVar14 = ~*param_5;
    if (uVar14 != 0) {
      uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      iVar11 = (int)LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
    }
  }
  else {
    iVar11 = FUN_00fda17c(param_5);
  }
  uVar15 = iVar10 - iVar11;
  if ((uint)(iVar13 - iVar12) < (uint)(iVar10 - iVar11)) {
    uVar15 = iVar13 - iVar12;
  }
  uVar15 = iVar11 + iVar12 + uVar15;
  if (uVar2 < uVar15) {
    uVar15 = uVar2;
  }
  FUN_00fd9d64(&local_20,&local_60,iVar13);
  FUN_00fd9d64(&local_10,&local_50,iVar10);
  FUN_00fdd888(&local_40,&local_20,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  FUN_0071b420(param_4);
  FUN_0071b420(puVar16);
  FUN_007c4868(param_4,(int)param_4[1] - uVar1);
  local_28 = local_38;
  if (local_38 < 0x41) {
    local_30 = local_40;
  }
  else {
    FUN_00fd8bd8(&local_30,&local_40);
    if (0x40 < local_28) {
      FUN_00fd9788(&local_30);
      goto LAB_00e53c14;
    }
  }
  local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                     ((ulong)local_30 ^ 0xffffffffffffffff));
LAB_00e53c14:
  local_18 = local_28;
  local_20 = local_30;
  local_28 = 0;
  FUN_00fd9d64(&local_10,&local_20,uVar15);
  if ((uint)param_4[1] < 0x41) {
    *param_4 = *param_4 | (ulong)local_10;
  }
  else {
    FUN_00fd9360(param_4,&local_10);
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  FUN_00fd9d64(&local_10,&local_40,uVar15);
  if ((uint)param_4[3] < 0x41) {
    param_4[2] = (ulong)local_10 | param_4[2];
  }
  else {
    FUN_00fd9360(puVar16,&local_10);
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((!bVar3) || (cVar5 = FUN_007c4658(puVar16,(int)param_4[3] + -1), cVar5 != '\0')) {
    if ((cVar8 != '\0') && (cVar8 = FUN_007c4658(param_4,(int)param_4[1] + -1), cVar8 == '\0')) {
      FUN_00e41ef4(param_4);
    }
  }
  else {
    FUN_00e41f38(param_4);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  return;
}

