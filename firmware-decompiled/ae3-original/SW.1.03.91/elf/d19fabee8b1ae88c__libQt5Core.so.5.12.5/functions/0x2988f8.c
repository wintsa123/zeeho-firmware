// 功能：功能未能确认；可见对 QStorageInfo、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_002988f8
// address: 0x2988f8
// body: available
// range: 0x2988f8-0x298aeb inclusive
// range: 0x298b00-0x298bdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002988f8(undefined8 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 **ppuVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *local_b8;
  undefined1 auStack_b0 [8];
  undefined4 local_a8 [2];
  char *local_a0;
  undefined8 local_98;
  char *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 *local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined *local_60;
  long local_58 [2];
  char *local_48;
  undefined8 local_40;
  char *local_38;
  char *local_18;
  
  FUN_00298c90(local_58);
  if (local_58[0] == 0) {
    ppuVar4 = &local_78;
    local_78 = &QListData::shared_null;
                    /* try { // try from 00298944 to 00298947 has its CatchHandler @ 00298c04 */
    FUN_00298898((QStorageInfo *)&local_68);
                    /* try { // try from 00298950 to 0029895f has its CatchHandler @ 00298be0 */
    FUN_00299280(ppuVar4,(QStorageInfo *)&local_68);
    FUN_002990b4(param_1,ppuVar4);
    QStorageInfo::~QStorageInfo((QStorageInfo *)&local_68);
  }
  else {
    local_b8 = &QListData::shared_null;
                    /* try { // try from 002989b8 to 002989cf has its CatchHandler @ 00298c28 */
    while (cVar2 = FUN_00298dcc(local_58), cVar2 != '\0') {
      FUN_00298c30(auStack_b0,local_40);
      local_68 = 4;
      local_60 = &DAT_0042169e;
                    /* try { // try from 002989e4 to 002989e7 has its CatchHandler @ 00298aec */
      cVar2 = FUN_00298160((QByteArray *)&local_68,auStack_b0);
      if (cVar2 == '\0') {
        local_78 = (undefined4 *)CONCAT44(local_78._4_4_,5);
        local_70 = "/proc";
                    /* try { // try from 00298a30 to 00298ac3 has its CatchHandler @ 00298aec */
        cVar2 = FUN_00298160((QByteArray *)&local_78,auStack_b0);
        if (cVar2 != '\0') goto LAB_002989f0;
        local_88 = CONCAT44(local_88._4_4_,4);
        local_80 = &DAT_004216a9;
        cVar2 = FUN_00298160(&local_88,auStack_b0);
        if (cVar2 != '\0') goto LAB_002989f0;
        local_98 = CONCAT44(local_98._4_4_,8);
        local_90 = "/var/run";
        cVar2 = FUN_00298160(&local_98,auStack_b0);
        if (cVar2 != '\0') goto LAB_002989f0;
        local_a8[0] = 9;
        local_a0 = "/var/lock";
        cVar2 = FUN_00298160(local_a8,auStack_b0);
        if (cVar2 != '\0') goto LAB_002989f0;
        QByteArray::QByteArray((QByteArray *)&local_68,local_38,-1);
        iVar3 = qstrcmp((QByteArray *)&local_68,"rootfs");
        FUN_00198484((QByteArray *)&local_68);
        bVar1 = iVar3 != 0;
      }
      else {
LAB_002989f0:
        bVar1 = false;
      }
      FUN_00198570(auStack_b0);
      if (bVar1) {
                    /* try { // try from 00298a0c to 00298a0f has its CatchHandler @ 00298c28 */
        FUN_00298c30((QString *)local_a8,local_40);
                    /* try { // try from 00298b08 to 00298b0b has its CatchHandler @ 00298c20 */
        QStorageInfo::QStorageInfo((QStorageInfo *)&local_68,(QString *)local_a8);
        lVar7 = CONCAT44(uStack_64,local_68);
                    /* try { // try from 00298b20 to 00298bc3 has its CatchHandler @ 00298c0c */
        QByteArray::QByteArray((QByteArray *)&local_98,local_48,-1);
        uVar5 = *(undefined8 *)(lVar7 + 0x10);
        *(undefined8 *)(lVar7 + 0x10) = local_98;
        local_98 = uVar5;
        FUN_00198484((QByteArray *)&local_98);
        lVar7 = CONCAT44(uStack_64,local_68);
        QByteArray::QByteArray((QByteArray *)&local_88,local_38,-1);
        uVar5 = *(undefined8 *)(lVar7 + 0x20);
        *(undefined8 *)(lVar7 + 0x20) = local_88;
        local_88 = uVar5;
        FUN_00198484((QByteArray *)&local_88);
        lVar7 = CONCAT44(uStack_64,local_68);
        QByteArray::QByteArray((QByteArray *)&local_78,local_18,-1);
        puVar6 = *(undefined4 **)(lVar7 + 0x18);
        *(undefined4 **)(lVar7 + 0x18) = local_78;
        local_78 = puVar6;
        FUN_00198484((QByteArray *)&local_78);
        lVar7 = QStorageInfo::bytesTotal((QStorageInfo *)&local_68);
        if (lVar7 != 0) {
          FUN_00299280(&local_b8,(QByteArray *)&local_68);
        }
        QStorageInfo::~QStorageInfo((QStorageInfo *)&local_68);
        FUN_00198570((QString *)local_a8);
      }
    }
    *param_1 = local_b8;
    ppuVar4 = &local_b8;
    local_b8 = &QListData::shared_null;
  }
  FUN_00299078(ppuVar4);
  FUN_00298d1c(local_58);
  return param_1;
}

