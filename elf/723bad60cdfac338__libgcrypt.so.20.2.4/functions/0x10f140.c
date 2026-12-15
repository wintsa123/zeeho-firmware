// 功能：功能未能确认；可见对 fputs、gpgrt_lock_init 的调用。
// rea decompile_all
// name: FUN_0010f140
// address: 0x10f140
// body: available
// range: 0x10f140-0x10f7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f4f4 to 0x114300 FUN_00114300 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f530 to 0x161484 FUN_00161484 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f564 to 0x161620 FUN_00161620 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f5b8 to 0x10beb0 <EXTERNAL>::gpgrt_lock_init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f5c8 to 0x10bb20 <EXTERNAL>::gpgrt_lock_lock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f5d8 to 0x10bbd0 <EXTERNAL>::gpgrt_lock_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f5e8 to 0x10bdc0 <EXTERNAL>::gpgrt_lock_destroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f614 to 0x11294c FUN_0011294c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10f738 to 0x161224 FUN_00161224 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitte
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_0010f140(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *__s;
  ulong uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  FILE *__stream;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  
  iVar4 = *(int *)(param_2 + 3);
  puVar11 = (uint *)*param_2;
  lVar13 = param_2[1];
  switch(param_1) {
  case 0xd:
    FUN_0015e354();
    break;
  case 0xe:
    uVar12 = 0;
    goto LAB_0010f1c4;
  default:
    FUN_0015e1b8(0);
    return 0x3d;
  case 0x13:
    FUN_0015e1b8(0);
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    FUN_0010db14(*puVar11);
    break;
  case 0x14:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    DAT_001aa700 = DAT_001aa700 | *puVar11;
    break;
  case 0x15:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    DAT_001aa700 = DAT_001aa700 & (*puVar11 ^ 0xffffffff);
    break;
  case 0x16:
    FUN_0010e8a4();
    FUN_0015e378();
    break;
  case 0x17:
    break;
  case 0x18:
    FUN_0010e8a4();
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    FUN_001138d8(*puVar11);
    uVar3 = FUN_0011384c();
    return (ulong)(uVar3 >> 2 & 1);
  case 0x19:
    FUN_0010e8a4();
    FUN_00113abc();
    break;
  case 0x1b:
    FUN_0015e1b8(0);
    uVar3 = FUN_0011384c();
    uVar3 = uVar3 | 1;
    goto LAB_0010f234;
  case 0x1c:
    FUN_0015e1b8(0);
    uVar3 = FUN_0011384c();
    uVar3 = uVar3 | 2;
    goto LAB_0010f234;
  case 0x1d:
    FUN_0015e1b8(0);
    uVar3 = FUN_0011384c();
    uVar3 = uVar3 & 0xfffffffd;
    goto LAB_0010f234;
  case 0x1e:
    FUN_0010e8a4();
    FUN_001138d8(0);
    break;
  case 0x1f:
    FUN_00112c4c();
    break;
  case 0x24:
    goto switchD_0010f17c_caseD_24;
  case 0x25:
    FUN_0010e8a4();
    DAT_001aa6c4 = 1;
    break;
  case 0x26:
    if (DAT_001aa704 == 0) {
      FUN_0010e8a4();
      FUN_0015e214(0);
      DAT_001aa704 = 1;
      FUN_0010ea2c();
    }
    break;
  case 0x27:
    iVar4 = DAT_001aa704;
    goto LAB_0010f1ac;
  case 0x28:
    iVar4 = DAT_001aa6a8;
    goto LAB_0010f1ac;
  case 0x2c:
    FUN_0015e1b8(0);
    FUN_0015e398();
    break;
  case 0x2d:
    FUN_0015e1b8(0);
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    FUN_0015e538(*(undefined8 *)puVar11);
    break;
  case 0x2e:
    FUN_0015e1b8(0);
    iVar4 = FUN_0010ea2c();
    if (iVar4 != 0) {
      FUN_0015e58c();
    }
    break;
  case 0x2f:
    FUN_0015e1b8(0);
    goto switchD_0010f17c_caseD_24;
  case 0x30:
    FUN_0015e1b8(0);
    FUN_0015e214(1);
    iVar4 = FUN_0010ea2c();
    if (iVar4 != 0) {
      FUN_0015e5cc();
    }
    break;
  case 0x31:
    FUN_0015e1b8(0);
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    FUN_0015e3b8(*(undefined8 *)puVar11);
    break;
  case 0x32:
    FUN_0015e1b8(0);
    FUN_0015e214(1);
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    FUN_0015e3ec(*puVar11 != 0);
    break;
  case 0x33:
    iVar4 = FUN_0015e424();
    goto LAB_0010f1ac;
  case 0x34:
  case 0x3a:
  case 0x3c:
    goto switchD_0010f17c_caseD_34;
  case 0x35:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    __stream = *(FILE **)puVar11;
    FUN_0015e1b8(0);
    __s = (char *)FUN_0010eb20(0,0);
    if (__s != (char *)0x0) {
      if (__stream == (FILE *)0x0) {
        FUN_0010dd60("%s",__s);
      }
      else {
        fputs(__s,__stream);
      }
      FUN_0010f0e4(__s);
    }
    break;
  case 0x36:
    FUN_0015e1b8(0);
    iVar4 = FUN_001140d0();
LAB_0010f1ac:
    return (ulong)(iVar4 != 0);
  case 0x37:
    iVar4 = FUN_0011404c();
    if ((iVar4 != 0) && (iVar4 = FUN_00114090(), iVar4 == 0)) {
      return (ulong)(DAT_001aa6c4 == 0);
    }
    break;
  case 0x38:
    FUN_0015e1b8(0);
    if (DAT_001aa6a8 != 0) {
      iVar4 = FUN_00114118();
      if (iVar4 != 0) {
        FUN_00114300(1);
      }
      iVar4 = FUN_00114568();
      goto LAB_0010f1ac;
    }
    DAT_001aa6c0 = 1;
    break;
  case 0x39:
    FUN_0010e8a4();
    uVar5 = FUN_00114300(1);
    return uVar5;
  case 0x3b:
    puVar9 = puVar11;
    if (iVar4 < 0) {
      iVar7 = iVar4 + 8;
      if (iVar7 < 1) {
        puVar9 = (uint *)(lVar13 + iVar4);
      }
      else {
        puVar11 = (uint *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
      }
    }
    else {
      puVar11 = (uint *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
      iVar7 = iVar4;
    }
    if ((iVar7 < 0) && (iVar7 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar7);
    }
    if (*(long *)puVar11 == 0) {
      uVar5 = FUN_00161620(*(undefined8 *)puVar9);
      return uVar5;
    }
    uVar5 = FUN_00161484();
    return uVar5;
  case 0x3d:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    switch(*puVar11) {
    case 0x759f:
      uVar5 = gpgrt_lock_init();
      return uVar5;
    case 0x75a0:
      uVar5 = gpgrt_lock_lock();
      return uVar5;
    case 0x75a1:
      uVar5 = gpgrt_lock_unlock();
      return uVar5;
    case 0x75a2:
      uVar5 = gpgrt_lock_destroy(&DAT_001a6280);
      return uVar5;
    default:
      return 0x3d;
    }
  case 0x3e:
    uVar12 = 1;
LAB_0010f1c4:
    FUN_00113ca8(uVar12);
    break;
  case 0x3f:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    uVar5 = FUN_0011294c(*(undefined8 *)puVar11);
    return uVar5;
  case 0x40:
    if (DAT_001aa6a8 != 0) {
      return 1;
    }
    FUN_0015e1b8();
    FUN_00114080();
    break;
  case 0x41:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    if (0 < (int)*puVar11) {
      FUN_0015e1b8();
    }
    break;
  case 0x42:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    puVar10 = *(undefined4 **)puVar11;
    if (puVar10 != (undefined4 *)0x0) {
      uVar2 = FUN_0015e2c4(DAT_001aa6a8 == 0);
      *puVar10 = uVar2;
    }
    break;
  case 0x43:
    FUN_0015e1b8(0);
    uVar3 = FUN_0011384c();
    uVar3 = uVar3 | 8;
    goto LAB_0010f234;
  case 0x44:
    FUN_0015e1b8(0);
    uVar3 = FUN_0011384c();
    uVar3 = uVar3 | 0x10;
LAB_0010f234:
    FUN_001137e0(uVar3);
    break;
  case 0x46:
    FUN_0015e27c();
    break;
  case 0x47:
  case 0x48:
    return 0x45;
  case 0x4a:
    if (iVar4 < 0) {
      iVar7 = iVar4 + 8;
      if (0 < iVar7) goto LAB_0010f6bc;
      puVar9 = (uint *)(lVar13 + iVar4);
      puVar8 = puVar11;
      if (iVar7 == 0) goto LAB_0010f6cc;
      iVar1 = iVar4 + 0x10;
      if (0 < iVar1) goto LAB_0010f6cc;
      puVar8 = (uint *)(lVar13 + iVar7);
      puVar6 = puVar11;
      if (iVar1 == 0) goto LAB_0010f6dc;
      iVar4 = iVar4 + 0x18;
      if (0 < iVar4) goto LAB_0010f6dc;
      puVar6 = (uint *)(lVar13 + iVar1);
      if ((iVar4 != 0) && (iVar4 < -7)) {
        puVar11 = (uint *)(lVar13 + iVar4);
      }
    }
    else {
LAB_0010f6bc:
      puVar9 = puVar11;
      puVar8 = (uint *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
LAB_0010f6cc:
      puVar6 = (uint *)((long)puVar8 + 0xfU & 0xfffffffffffffff8);
LAB_0010f6dc:
      puVar11 = (uint *)((long)puVar6 + 0xbU & 0xfffffffffffffff8);
    }
    if ((*(long *)puVar11 != 0) || (uVar3 = *puVar6, (int)uVar3 < 0)) {
      return 0x2d;
    }
    uVar14 = *(undefined8 *)puVar8;
    uVar12 = *(undefined8 *)puVar9;
    iVar4 = FUN_0015e2c4(DAT_001aa6a8 == 0);
    if (iVar4 == 2) {
      uVar5 = FUN_00161224(uVar12,uVar14,uVar3);
      return uVar5;
    }
switchD_0010f17c_caseD_34:
    return 0x3c;
  case 0x4d:
    if (DAT_001aa6b0 == 0) {
      gpgrt_get_syscall_clamp(&DAT_001aa6b0,&DAT_001aa6b8);
    }
    break;
  case 0x4e:
    if ((iVar4 < 0) && (iVar4 < -7)) {
      puVar11 = (uint *)(lVar13 + iVar4);
    }
    FUN_00113794(*puVar11);
  }
  return 0;
switchD_0010f17c_caseD_24:
  FUN_0010e8a4();
  return 0;
}

