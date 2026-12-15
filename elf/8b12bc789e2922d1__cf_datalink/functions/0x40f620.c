// 功能：功能未能确认；可见对 std::random_device::_M_init、std::random_device::_M_getval 的调用。
// rea decompile_all
// name: FUN_0040f620
// address: 0x40f620
// body: available
// range: 0x40f620-0x40f99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040f620(long *param_1,byte param_2,long param_3,ulong param_4,char param_5,char param_6)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  void *__s;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  void *pvVar8;
  ulong uVar9;
  byte local_13b0;
  byte local_13af;
  undefined1 *local_13a8 [2];
  undefined1 auStack_1398 [16];
  undefined4 local_1388;
  
  local_13b0 = 0;
  if (param_5 != '\0') {
    local_13b0 = 0x80;
  }
  local_13b0 = local_13b0 | param_2 & 0xf;
  pcVar7 = *(code **)(*param_1 + 0x38);
  bVar2 = (byte)param_4;
  if (param_4 < 0x7e) {
    if (param_6 == '\0') {
      local_13af = bVar2;
      lVar3 = (*pcVar7)(param_1,&local_13b0,2);
      if (lVar3 < 0) {
        return 0;
      }
      if (param_4 == 0) {
        return 1;
      }
      goto LAB_0040f888;
    }
    local_13af = bVar2 | 0x80;
    lVar3 = (*pcVar7)(param_1,&local_13b0,2);
    if (lVar3 < 0) {
      return 0;
    }
  }
  else {
    if (param_4 < 0x10000) {
      local_13af = 0x7e;
      if (param_6 != '\0') {
        local_13af = 0xfe;
      }
      lVar3 = (*pcVar7)(param_1,&local_13b0,2);
      if (lVar3 < 0) {
        return 0;
      }
      local_1388._0_2_ = CONCAT11(bVar2,(char)(param_4 >> 8));
      lVar3 = (**(code **)(*param_1 + 0x38))(param_1,&local_1388,2);
    }
    else {
      local_13af = 0x7f;
      if (param_6 != '\0') {
        local_13af = 0xff;
      }
      lVar3 = (*pcVar7)(param_1,&local_13b0,2);
      if (lVar3 < 0) {
        return 0;
      }
      uVar4 = 0x38;
      lVar3 = 0;
      do {
        *(char *)((long)&local_1388 + lVar3) = (char)(param_4 >> (uVar4 & 0x3f));
        lVar3 = lVar3 + 1;
        uVar4 = (ulong)((int)uVar4 - 8);
      } while (lVar3 != 8);
      lVar3 = (**(code **)(*param_1 + 0x38))(param_1,&local_1388);
    }
    if (lVar3 < 0) {
      return 0;
    }
    if (param_6 == '\0') {
LAB_0040f888:
      uVar4 = (**(code **)(*param_1 + 0x38))(param_1,param_3,param_4);
      return ~uVar4 >> 0x3f;
    }
  }
  lVar3 = tpidr_el0;
  if ((*(ulong *)(lVar3 + 0x1440) & 1) == 0) {
    FUN_0040cdd8(local_13a8,"default");
                    /* try { // try from 0040f6c8 to 0040f6cb has its CatchHandler @ 0040f9e8 */
    std::random_device::_M_init((string *)&local_1388);
                    /* try { // try from 0040f6d0 to 0040f6d3 has its CatchHandler @ 0040f9b4 */
    uVar4 = std::random_device::_M_getval();
    uVar4 = uVar4 & 0xffffffff;
    lVar6 = 1;
    *(ulong *)(lVar3 + 0x1448) = uVar4;
    while( true ) {
      uVar4 = (ulong)((int)lVar6 + ((uint)uVar4 ^ (uint)(uVar4 >> 0x1e)) * 0x6c078965);
      ((ulong *)(lVar3 + 0x1448))[lVar6] = uVar4;
      if (lVar6 == 0x26f) break;
      lVar6 = lVar6 + 1;
    }
    *(undefined8 *)(lVar3 + 0x27c8) = 0x270;
    *(undefined8 *)(lVar3 + 0x1440) = 1;
    std::random_device::_M_fini();
    if (local_13a8[0] != auStack_1398) {
      operator_delete(local_13a8[0]);
    }
  }
  local_1388 = FUN_0040f510(lVar3 + 0x1448);
  lVar3 = (**(code **)(*param_1 + 0x38))(param_1,(string *)&local_1388,4);
  if (lVar3 < 0) {
    return 0;
  }
  if (param_4 < 0x1001) {
    if (param_4 == 0) {
      return 1;
    }
    __s = operator_new(param_4);
    memset(__s,0,param_4);
  }
  else {
    __s = operator_new(0x1000);
    memset(__s,0,0x1000);
  }
  uVar4 = 0;
  pvVar8 = __s;
  uVar9 = param_4;
  while( true ) {
    uVar1 = uVar9;
    if (0xfff < uVar9) {
      uVar1 = 0x1000;
    }
    uVar5 = uVar4;
    do {
      *(byte *)((long)pvVar8 + uVar5) =
           (byte)((string *)&local_1388)[uVar5 & 3] ^ *(byte *)(param_3 + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar1 + uVar4 != uVar5);
                    /* try { // try from 0040f7f0 to 0040f7f3 has its CatchHandler @ 0040f9a0 */
    lVar3 = (**(code **)(*param_1 + 0x38))(param_1,__s);
    if (lVar3 < 0) break;
    uVar4 = uVar4 + 0x1000;
    uVar9 = uVar9 - 0x1000;
    pvVar8 = (void *)((long)pvVar8 + -0x1000);
    if (param_4 <= uVar4) {
      operator_delete(__s);
      return 1;
    }
  }
  operator_delete(__s);
  return 0;
}

