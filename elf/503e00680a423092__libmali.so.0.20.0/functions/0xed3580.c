// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: thunk_FUN_00eff770
// address: 0xed3580
// body: available
// range: 0xed3580-0xed3583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_00eff770(long param_1,undefined8 param_2,long param_3)

{
  ulong *puVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  char cVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  uint uVar16;
  long lVar17;
  undefined8 uVar18;
  ulong *puVar19;
  long *plVar20;
  ulong uVar21;
  long lStack_80;
  long lStack_78;
  long lStack_68;
  void *pvStack_30;
  uint uStack_28;
  void *pvStack_20;
  uint uStack_18;
  void *pvStack_10;
  uint uStack_8;
  
  if ((*(char *)(param_1 + 0x10) == '9') && (param_1 != 0)) {
    uVar5 = *(ulong *)(param_1 + 0x38);
  }
  else {
    uVar5 = FUN_00e8f8b4(param_1);
  }
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar7 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    lVar13 = param_1 + uVar7 * -0x18;
  }
  else {
    lVar13 = *(long *)(param_1 + -8);
    uVar7 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  plVar20 = (long *)(lVar13 + 0x18);
  puVar19 = (ulong *)(uVar5 | 4);
  plVar2 = (long *)(lVar13 + uVar7 * 0x18);
  if (plVar2 == plVar20) {
    return 1;
  }
  lVar13 = *plVar20;
  if (*(char *)(lVar13 + 0x10) != '\r') {
    return 0;
  }
LAB_00eff8c0:
  uVar16 = *(uint *)(lVar13 + 0x20);
  puVar10 = (ulong *)(lVar13 + 0x18);
  if (uVar16 < 0x41) {
    bVar3 = *(long *)(lVar13 + 0x18) == 0;
  }
  else {
    uVar4 = FUN_00fd9f6c(puVar10);
    bVar3 = uVar16 == uVar4;
  }
  uVar5 = (ulong)puVar19 >> 2 & 1;
  if (bVar3) {
    puVar19 = (ulong *)((ulong)puVar19 & 0xfffffffffffffff8);
    goto code_r0x00eff8e8;
  }
  if (uVar5 != 0) {
    puVar19 = (ulong *)((ulong)puVar19 & 0xfffffffffffffff8);
    FUN_00fda6e8(&pvStack_30,puVar10,*(undefined4 *)(param_3 + 8));
    uVar16 = *(uint *)(param_3 + 8);
    puVar10 = puVar19;
    if (puVar19 != (ulong *)0x0) goto LAB_00eff978;
LAB_00effd00:
    puVar19 = (ulong *)0x0;
    puVar10 = (ulong *)FUN_00f056cc(0,*plVar20);
LAB_00eff978:
    lStack_80 = 1;
    puVar15 = puVar10;
    do {
      switch((char)puVar15[1]) {
      case '\x01':
        goto code_r0x00effb64;
      case '\x02':
        uVar7 = 0x20;
        goto code_r0x00effa20;
      case '\x03':
      case '\t':
        uVar7 = 0x40;
        goto code_r0x00effa20;
      case '\x04':
        uVar7 = 0x50;
        goto code_r0x00effa20;
      case '\x05':
      case '\x06':
        uVar7 = 0x80;
        goto code_r0x00effa20;
      case '\a':
        uVar7 = FUN_00e9f3a8(param_2,0);
        uVar7 = (uVar7 & 0x1fffffff) << 3;
        goto code_r0x00effa20;
      default:
        goto LAB_00eff994;
      case '\v':
        uVar7 = (ulong)((uint)puVar15[1] >> 8);
        goto code_r0x00effa20;
      case '\r':
        goto code_r0x00effb24;
      case '\x0e':
        uVar21 = puVar15[3];
        uVar6 = puVar15[4];
        lStack_78 = 1;
        uVar7 = uVar21;
        goto code_r0x00effb14;
      case '\x0f':
        uVar7 = FUN_00e9f3a8(param_2,(uint)puVar15[1] >> 8);
        uVar7 = (uVar7 & 0x1fffffff) << 3;
        goto code_r0x00effa20;
      case '\x10':
        puVar1 = puVar15 + 4;
        puVar15 = (ulong *)puVar15[3];
        lStack_80 = lStack_80 * *puVar1;
      }
    } while( true );
  }
  puVar19 = (ulong *)((ulong)puVar19 & 0xfffffffffffffff8);
  if (puVar19 == (ulong *)0x0) {
    FUN_00fda6e8(&pvStack_30,puVar10,*(undefined4 *)(param_3 + 8));
    uVar16 = *(uint *)(param_3 + 8);
    goto LAB_00effd00;
  }
  if (uVar16 < 0x41) {
    uVar5 = *puVar10;
  }
  else {
LAB_00eff994:
    uVar5 = *(ulong *)*puVar10;
  }
  lVar13 = FUN_00ea0920(param_2,puVar19);
  uStack_8 = *(uint *)(param_3 + 8);
  uVar5 = *(ulong *)(lVar13 + (uVar5 & 0xffffffff) * 8 + 0x10);
  if (uStack_8 < 0x41) {
    pvStack_10 = (void *)(uVar5 & 0xffffffffffffffffU >> (-uStack_8 & 0x3f));
  }
  else {
    FUN_00fd8a88(&pvStack_10,uVar5,0);
  }
  FUN_00fd8f54(param_3,&pvStack_10);
  if ((0x40 < uStack_8) && (pvStack_10 != (void *)0x0)) {
    operator_delete__(pvStack_10);
  }
  goto LAB_00eff878;
code_r0x00effb14:
  do {
    switch(*(undefined1 *)(uVar7 + 8)) {
    case 1:
      goto code_r0x00effc4c;
    case 2:
      uVar14 = 0x20;
      goto code_r0x00effbe0;
    case 3:
    case 9:
      uVar14 = 0x40;
      goto code_r0x00effbe0;
    case 4:
      uVar14 = 0x50;
      goto code_r0x00effbe0;
    case 5:
    case 6:
      uVar14 = 0x80;
      goto code_r0x00effbe0;
    case 7:
      uVar7 = FUN_00e9f3a8(param_2,0);
      uVar14 = (uVar7 & 0x1fffffff) << 3;
      goto code_r0x00effbe0;
    default:
      goto code_r0x00effb24;
    case 0xb:
      uVar14 = (ulong)(*(uint *)(uVar7 + 8) >> 8);
      goto code_r0x00effbe0;
    case 0xd:
      plVar8 = (long *)FUN_00ea0920(param_2);
      uVar14 = *plVar8 << 3;
      goto code_r0x00effbe0;
    case 0xe:
      uVar9 = *(ulong *)(uVar7 + 0x18);
      lVar13 = *(long *)(uVar7 + 0x20);
      lStack_68 = 1;
      uVar14 = uVar9;
      goto code_r0x00effcc0;
    case 0xf:
      uVar7 = FUN_00e9f3a8(param_2,*(uint *)(uVar7 + 8) >> 8);
      uVar14 = (uVar7 & 0x1fffffff) << 3;
      goto code_r0x00effbe0;
    case 0x10:
      plVar8 = (long *)(uVar7 + 0x20);
      uVar7 = *(ulong *)(uVar7 + 0x18);
      lStack_78 = lStack_78 * *plVar8;
    }
  } while( true );
code_r0x00effcc0:
  do {
    switch(*(undefined1 *)(uVar14 + 8)) {
    case 1:
      goto code_r0x00effe78;
    case 2:
      uVar7 = 0x20;
      goto code_r0x00effd64;
    case 3:
    case 9:
      uVar7 = 0x40;
      goto code_r0x00effd64;
    case 4:
      uVar7 = 0x50;
      goto code_r0x00effd64;
    case 5:
    case 6:
      uVar7 = 0x80;
      goto code_r0x00effd64;
    case 7:
      uVar7 = FUN_00e9f3a8(param_2,0);
      uVar7 = (uVar7 & 0x1fffffff) << 3;
      goto code_r0x00effd64;
    default:
      goto code_r0x00effcd0;
    case 0xb:
      uVar7 = (ulong)(*(uint *)(uVar14 + 8) >> 8);
      goto code_r0x00effd64;
    case 0xd:
      plVar8 = (long *)FUN_00ea0920(param_2);
      uVar7 = *plVar8 << 3;
      goto code_r0x00effd64;
    case 0xe:
      uVar18 = *(undefined8 *)(uVar14 + 0x18);
      lVar17 = *(long *)(uVar14 + 0x20);
      lVar11 = FUN_005c7e10(param_2,uVar18);
      uVar14 = FUN_00ea1a00(param_2,uVar18);
      uVar14 = uVar14 & 0xffffffff;
      uVar7 = 0;
      if (uVar14 != 0) {
        uVar7 = ((uVar14 - 1) + (lVar11 + 7U >> 3)) / uVar14;
      }
      uVar7 = lVar17 * uVar14 * 8 * uVar7;
      goto code_r0x00effd64;
    case 0xf:
      uVar7 = FUN_00e9f3a8(param_2,*(uint *)(uVar14 + 8) >> 8);
      uVar7 = (uVar7 & 0x1fffffff) << 3;
      goto code_r0x00effd64;
    case 0x10:
      plVar8 = (long *)(uVar14 + 0x20);
      uVar14 = *(ulong *)(uVar14 + 0x18);
      lStack_68 = lStack_68 * *plVar8;
    }
  } while( true );
code_r0x00effe78:
  uVar7 = 0x10;
code_r0x00effd64:
  uVar9 = FUN_00ea1a00(param_2,uVar9);
  uVar9 = uVar9 & 0xffffffff;
  uVar14 = 0;
  if (uVar9 != 0) {
    uVar14 = ((uVar9 - 1) + (lStack_68 * uVar7 + 7 >> 3)) / uVar9;
  }
  uVar14 = lVar13 * 8 * uVar9 * uVar14;
code_r0x00effbe0:
  uVar21 = FUN_00ea1a00(param_2,uVar21);
  uVar21 = uVar21 & 0xffffffff;
  uVar7 = 0;
  if (uVar21 != 0) {
    uVar7 = ((uVar21 - 1) + (lStack_78 * uVar14 + 7 >> 3)) / uVar21;
  }
  uVar7 = uVar6 * 8 * uVar21 * uVar7;
code_r0x00effa20:
  uVar6 = FUN_00ea1a00(param_2,puVar10);
  uVar6 = uVar6 & 0xffffffff;
  uVar14 = 0;
  if (uVar6 != 0) {
    uVar14 = ((uVar6 - 1) + (lStack_80 * uVar7 + 7 >> 3)) / uVar6;
  }
  uVar14 = uVar14 * uVar6;
  uStack_18 = uVar16;
  if (uVar16 < 0x41) {
code_r0x00effcd0:
    pvStack_20 = (void *)(uVar14 & 0xffffffffffffffffU >> (-uVar16 & 0x3f));
  }
  else {
    FUN_00fd8a88(&pvStack_20,uVar14,0);
  }
  FUN_00fdd888(&pvStack_10,&pvStack_30,&pvStack_20);
  FUN_00fd8f54(param_3,&pvStack_10);
  if ((0x40 < uStack_8) && (pvStack_10 != (void *)0x0)) {
    operator_delete__(pvStack_10);
  }
  if ((0x40 < uStack_18) && (pvStack_20 != (void *)0x0)) {
    operator_delete__(pvStack_20);
  }
  if ((0x40 < uStack_28) && (pvStack_30 != (void *)0x0)) {
    operator_delete__(pvStack_30);
  }
code_r0x00eff8e8:
  if ((uVar5 == 0) || (puVar19 == (ulong *)0x0)) {
LAB_00eff878:
    puVar19 = (ulong *)FUN_00f056cc(puVar19,*plVar20);
    cVar12 = (char)puVar19[1];
    if ((cVar12 - 0xeU & 0xfd) == 0) {
LAB_00eff910:
      puVar19 = (ulong *)(puVar19[3] | 4);
      goto joined_r0x00eff920;
    }
  }
  else {
    cVar12 = (char)puVar19[1];
    if ((cVar12 - 0xeU & 0xfd) == 0) goto LAB_00eff910;
  }
  if (cVar12 != '\r') {
    puVar19 = (ulong *)0x0;
  }
joined_r0x00eff920:
  if (plVar2 == plVar20 + 3) {
    return 1;
  }
  plVar20 = plVar20 + 3;
  lVar13 = *plVar20;
  if (*(char *)(lVar13 + 0x10) != '\r') {
    return 0;
  }
  goto LAB_00eff8c0;
code_r0x00effc4c:
  uVar14 = 0x10;
  goto code_r0x00effbe0;
code_r0x00effb24:
  plVar8 = (long *)FUN_00ea0920(param_2);
  uVar7 = *plVar8 << 3;
  goto code_r0x00effa20;
code_r0x00effb64:
  uVar7 = 0x10;
  goto code_r0x00effa20;
}

