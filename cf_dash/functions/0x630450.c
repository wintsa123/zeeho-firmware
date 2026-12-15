// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::_M_realloc_insert<mmi::notification::NotificationInfo_const&>
// address: 0x630450
// body: available
// range: 0x630450-0x63077f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo>
   >::_M_realloc_insert<mmi::notification::NotificationInfo
   const&>(__gnu_cxx::__normal_iterator<mmi::notification::NotificationInfo*,
   std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > >, mmi::notification::NotificationInfo
   const&) */

void __thiscall
std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
::_M_realloc_insert<mmi::notification::NotificationInfo_const&>
          (vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
           *this,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  
  lVar10 = *(long *)(this + 8) - *(long *)this >> 3;
  lVar14 = (long)param_2 - *(long *)this;
  uVar11 = lVar10 * 0x4ec4ec4ec4ec4ec5;
  if (uVar11 == 0) {
    uVar16 = 1;
LAB_0063072c:
    uVar11 = uVar16 * 0x68;
LAB_006304c4:
    puVar12 = operator_new(uVar11);
  }
  else {
    uVar16 = lVar10 * -0x6276276276276276;
    if (uVar16 < uVar11) {
      uVar11 = 0xfffffffffffffff0;
      uVar16 = 0x276276276276276;
      goto LAB_006304c4;
    }
    if (0x276276276276276 < uVar16) {
      uVar16 = 0x276276276276276;
      uVar11 = 0xfffffffffffffff0;
      goto LAB_006304c4;
    }
    if (uVar16 != 0) goto LAB_0063072c;
    puVar12 = (undefined8 *)0x0;
  }
  uVar6 = *(undefined1 *)(param_3 + 3);
  uVar4 = param_3[1];
  *(undefined8 *)((long)puVar12 + lVar14) = *param_3;
  uVar7 = *(undefined1 *)((long)param_3 + 0x19);
  uVar8 = *(undefined1 *)((long)param_3 + 0x1a);
  uVar2 = *(undefined4 *)(param_3 + 2);
  uVar3 = *(undefined4 *)((long)param_3 + 0x14);
  *(undefined8 *)((long)puVar12 + lVar14 + 8) = uVar4;
  lVar10 = param_3[4];
  lVar5 = param_3[5];
  *(undefined4 *)((long)puVar12 + lVar14 + 0x10) = uVar2;
  *(undefined4 *)((long)puVar12 + lVar14 + 0x14) = uVar3;
  uVar9 = *(undefined2 *)((long)param_3 + 0x1c);
  *(undefined1 *)((long)puVar12 + lVar14 + 0x18) = uVar6;
  *(undefined1 *)((long)puVar12 + lVar14 + 0x19) = uVar7;
  *(undefined1 *)((long)puVar12 + lVar14 + 0x1a) = uVar8;
  *(undefined2 *)((long)puVar12 + lVar14 + 0x1c) = uVar9;
  *(long *)((long)puVar12 + lVar14 + 0x20) = (long)puVar12 + lVar14 + 0x30;
                    /* try { // try from 00630518 to 0063051b has its CatchHandler @ 00630818 */
  FUN_006264a8((long)puVar12 + lVar14 + 0x20,lVar10,lVar10 + lVar5);
  lVar10 = param_3[8];
  lVar5 = param_3[9];
  *(long *)((long)puVar12 + lVar14 + 0x40) = (long)puVar12 + lVar14 + 0x50;
                    /* try { // try from 00630534 to 00630537 has its CatchHandler @ 00630780 */
  FUN_006264a8((long)puVar12 + lVar14 + 0x40,lVar10,lVar10 + lVar5);
  uVar6 = *(undefined1 *)((long)param_3 + 0x61);
  uVar7 = *(undefined1 *)((long)param_3 + 0x62);
  puVar15 = *(undefined8 **)this;
  *(undefined1 *)((long)puVar12 + lVar14 + 0x60) = *(undefined1 *)(param_3 + 0xc);
  *(undefined1 *)((long)puVar12 + lVar14 + 0x61) = uVar6;
  *(undefined1 *)((long)puVar12 + lVar14 + 0x62) = uVar7;
  if (puVar15 == param_2) {
    puVar17 = *(undefined8 **)(this + 8);
    puVar15 = puVar12 + 0xd;
    if (param_2 == puVar17) goto LAB_006306e8;
LAB_00630610:
    do {
      uVar6 = *(undefined1 *)((long)param_2 + 0x1a);
      uVar9 = *(undefined2 *)((long)param_2 + 0x1c);
      *(undefined1 *)((long)puVar15 + 0x19) = *(undefined1 *)((long)param_2 + 0x19);
      *(undefined1 *)((long)puVar15 + 0x1a) = uVar6;
      uVar6 = *(undefined1 *)(param_2 + 3);
      uVar4 = param_2[1];
      *puVar15 = *param_2;
      puVar15[1] = uVar4;
      lVar10 = param_2[4];
      lVar14 = param_2[5];
      *(undefined1 *)(puVar15 + 3) = uVar6;
      uVar2 = *(undefined4 *)((long)param_2 + 0x14);
      *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)((long)puVar15 + 0x14) = uVar2;
      *(undefined2 *)((long)puVar15 + 0x1c) = uVar9;
      puVar15[4] = puVar15 + 6;
                    /* try { // try from 00630658 to 0063065b has its CatchHandler @ 0063081c */
      FUN_006264a8(puVar15 + 4,lVar10,lVar10 + lVar14);
      lVar10 = param_2[8];
      lVar14 = param_2[9];
      puVar15[8] = puVar15 + 10;
                    /* try { // try from 00630674 to 00630677 has its CatchHandler @ 006307b4 */
      FUN_006264a8(puVar15 + 8,lVar10,lVar10 + lVar14);
      puVar1 = param_2 + 0xd;
      uVar6 = *(undefined1 *)((long)param_2 + 0x61);
      puVar13 = puVar15 + 0xd;
      uVar7 = *(undefined1 *)((long)param_2 + 0x62);
      *(undefined1 *)(puVar15 + 0xc) = *(undefined1 *)(param_2 + 0xc);
      *(undefined1 *)((long)puVar15 + 0x61) = uVar6;
      *(undefined1 *)((long)puVar15 + 0x62) = uVar7;
      puVar15 = puVar13;
      param_2 = puVar1;
    } while (puVar1 != puVar17);
    param_2 = *(undefined8 **)(this + 8);
  }
  else {
    puVar13 = puVar12;
    while( true ) {
      uVar6 = *(undefined1 *)((long)puVar15 + 0x1a);
      uVar7 = *(undefined1 *)(puVar15 + 3);
      uVar8 = *(undefined1 *)((long)puVar15 + 0x19);
      uVar2 = *(undefined4 *)(puVar15 + 2);
      uVar3 = *(undefined4 *)((long)puVar15 + 0x14);
      *puVar13 = *puVar15;
      uVar9 = *(undefined2 *)((long)puVar15 + 0x1c);
      puVar13[1] = puVar15[1];
      *(undefined4 *)(puVar13 + 2) = uVar2;
      *(undefined4 *)((long)puVar13 + 0x14) = uVar3;
      *(undefined1 *)(puVar13 + 3) = uVar7;
      *(undefined1 *)((long)puVar13 + 0x19) = uVar8;
      *(undefined1 *)((long)puVar13 + 0x1a) = uVar6;
      *(undefined2 *)((long)puVar13 + 0x1c) = uVar9;
      puVar13[4] = puVar13 + 6;
                    /* try { // try from 006305b8 to 006305bb has its CatchHandler @ 0063085c */
      FUN_006264a8(puVar13 + 4,puVar15[4],puVar15[4] + puVar15[5]);
      puVar13[8] = puVar13 + 10;
                    /* try { // try from 006305d0 to 006305d3 has its CatchHandler @ 00630820 */
      FUN_006264a8(puVar13 + 8,puVar15[8],puVar15[8] + puVar15[9]);
      *(undefined1 *)(puVar13 + 0xc) = *(undefined1 *)(puVar15 + 0xc);
      *(undefined1 *)((long)puVar13 + 0x61) = *(undefined1 *)((long)puVar15 + 0x61);
      *(undefined1 *)((long)puVar13 + 0x62) = *(undefined1 *)((long)puVar15 + 0x62);
      if (param_2 == puVar15 + 0xd) break;
      puVar13 = puVar13 + 0xd;
      puVar15 = puVar15 + 0xd;
    }
    puVar17 = *(undefined8 **)(this + 8);
    puVar13 = puVar13 + 0x1a;
    puVar15 = puVar13;
    if (puVar17 != param_2) goto LAB_00630610;
  }
  puVar17 = *(undefined8 **)this;
  puVar15 = puVar13;
  if (puVar17 != param_2) {
    do {
      if ((undefined8 *)puVar17[8] != puVar17 + 10) {
        operator_delete((undefined8 *)puVar17[8]);
      }
      if ((undefined8 *)puVar17[4] != puVar17 + 6) {
        operator_delete((undefined8 *)puVar17[4]);
      }
      puVar17 = puVar17 + 0xd;
    } while (puVar17 != param_2);
    param_2 = *(undefined8 **)this;
  }
LAB_006306e8:
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar12;
  *(undefined8 **)(this + 8) = puVar15;
  *(undefined8 **)(this + 0x10) = puVar12 + uVar16 * 0xd;
  return;
}

