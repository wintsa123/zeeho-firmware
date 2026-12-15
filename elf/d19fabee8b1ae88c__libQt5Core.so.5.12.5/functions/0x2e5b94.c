// 功能：断开 Qt 信号连接。
// rea decompile_all
// name: QObject::disconnect
// address: 0x2e5b94
// body: available
// range: 0x2e5b94-0x2e5f6f inclusive
// range: 0x2e6070-0x2e60a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::disconnect(QObject const*, char const*, QObject const*, char const*) */

uint QObject::disconnect(QObject *param_1,char *param_2,QObject *param_3,char *param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  QObject *pQVar8;
  QMetaObject *this;
  char *pcVar9;
  long lVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 auVar13 [16];
  int local_1b8;
  undefined4 *local_1b0;
  undefined4 *puStack_1a8;
  undefined4 *local_1a0;
  undefined4 *puStack_198;
  QMetaObject *local_190;
  undefined4 *local_188;
  undefined4 *puStack_180;
  undefined4 *local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [4];
  undefined4 local_15c;
  undefined8 local_158;
  char local_b0 [4];
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  char *local_98;
  
  if ((param_1 == (QObject *)0x0) || (param_4 != (char *)0x0 && param_3 == (QObject *)0x0)) {
    _local_b0 = 2;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = "default";
    QMessageLogger::warning(local_b0,"QObject::disconnect: Unexpected null parameter");
    return 0;
  }
  local_1b0 = &QArrayData::shared_null;
  if (param_2 == (char *)0x0) {
    lVar10 = 0;
    pcVar9 = (char *)0x0;
  }
  else {
                    /* try { // try from 002e5c4c to 002e5c4f has its CatchHandler @ 002e5f70 */
    QMetaObject::normalizedSignature((QMetaObject *)param_2,param_2);
    puVar3 = local_1b0;
    local_1b0 = puStack_1a8;
    puStack_1a8 = puVar3;
    FUN_00198484(&puStack_1a8);
    lVar10 = (long)local_1b0 + *(long *)(local_1b0 + 4);
                    /* try { // try from 002e5c84 to 002e5c87 has its CatchHandler @ 002e6068 */
    auVar13 = FUN_002e1850(param_1,lVar10,"disconnect","unbind");
    pcVar9 = auVar13._8_8_;
    uVar11 = auVar13._0_4_ & 0xff;
    if ((auVar13._0_8_ & 0xff) == 0) goto LAB_002e5d28;
    lVar10 = lVar10 + 1;
  }
  local_1a0 = &QArrayData::shared_null;
  if (param_4 == (char *)0x0) {
    pbVar12 = (byte *)0x0;
    goto LAB_002e5cf0;
  }
                    /* try { // try from 002e5cac to 002e5caf has its CatchHandler @ 002e5fc8 */
  QMetaObject::normalizedSignature((QMetaObject *)param_4,pcVar9);
  puVar3 = local_1a0;
  local_1a0 = puStack_198;
  puStack_198 = puVar3;
  FUN_00198484(&puStack_198);
  pbVar12 = (byte *)((long)local_1a0 + *(long *)(local_1a0 + 4));
  if ((*pbVar12 & 3) - 1 < 2) {
LAB_002e5cec:
    pbVar12 = pbVar12 + 1;
LAB_002e5cf0:
                    /* try { // try from 002e5cfc to 002e5d17 has its CatchHandler @ 002e6060 */
    local_190 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
    local_188 = &QArrayData::shared_null;
                    /* try { // try from 002e5d54 to 002e5d57 has its CatchHandler @ 002e6058 */
    FUN_002d3290(auStack_160,0);
    if (lVar10 != 0) {
                    /* try { // try from 002e5d6c to 002e5d6f has its CatchHandler @ 002e6050 */
      FUN_002cec60(&puStack_180,lVar10,auStack_160);
      puVar3 = local_188;
      local_188 = puStack_180;
      puStack_180 = puVar3;
      FUN_00198484(&puStack_180);
    }
    local_178 = &QArrayData::shared_null;
                    /* try { // try from 002e5d94 to 002e5d97 has its CatchHandler @ 002e6048 */
    FUN_002d3290(local_b0,0);
    if (pbVar12 != (byte *)0x0) {
                    /* try { // try from 002e5dac to 002e5f6b has its CatchHandler @ 002e6020 */
      FUN_002cec60(&local_170,pbVar12,local_b0);
      puVar3 = local_178;
      local_178 = local_170;
      local_170 = puVar3;
      FUN_00198484(&local_170);
    }
    uVar11 = 0;
    bVar2 = 0;
    bVar4 = 0;
    do {
      if (lVar10 == 0) {
        local_1b8 = -1;
      }
      else {
        iVar5 = thunk_FUN_002ce8ac(&local_190,&local_188,local_15c,local_158);
        if (iVar5 < 0) goto LAB_002e5e70;
        local_1b8 = FUN_002d0ea8(local_190,iVar5);
        iVar5 = QMetaObjectPrivate::signalOffset(local_190);
        local_1b8 = local_1b8 + iVar5;
        bVar4 = 1;
      }
      if (pbVar12 == (byte *)0x0) {
        uVar6 = FUN_002e5440(param_1,local_1b8,local_190,param_3,0xffffffff,0,0);
        uVar11 = uVar11 | uVar6 & 0xff;
      }
      else {
        this = (QMetaObject *)(*(code *)**(undefined8 **)param_3)(param_3);
        do {
          iVar5 = FUN_002cef98(this,&local_178,uStack_ac,local_a8);
          if (iVar5 < 0) break;
          while (iVar7 = QMetaObject::methodOffset(this), iVar5 < iVar7) {
            this = *(QMetaObject **)this;
          }
                    /* try { // try from 002e6088 to 002e608b has its CatchHandler @ 002e6020 */
          uVar6 = FUN_002e5440(param_1,local_1b8,local_190,param_3,iVar5,0,0);
          this = *(QMetaObject **)this;
          uVar11 = uVar11 | uVar6 & 0xff;
          bVar2 = 1;
        } while (this != (QMetaObject *)0x0);
      }
      if ((lVar10 == 0) || (local_190 = *(QMetaObject **)local_190, local_190 == (QMetaObject *)0x0)
         ) goto LAB_002e5e70;
    } while( true );
  }
  bVar4 = FUN_00191044(param_3,pbVar12,"disconnect");
  uVar11 = (uint)bVar4;
  if (bVar4 != 0) goto LAB_002e5cec;
LAB_002e5d20:
  FUN_00198484(&local_1a0);
LAB_002e5d28:
  FUN_00198484(&local_1b0);
  return uVar11;
LAB_002e5e70:
  bVar1 = (bool)(bVar4 ^ 1);
  if (lVar10 == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    pQVar8 = param_1;
LAB_002e5e94:
    FUN_002e19a4(pQVar8,param_2,"disconnect");
    FUN_002e2a60("disconnect",param_1,param_3);
  }
  else {
    bVar1 = (bool)(bVar2 ^ 1);
    if (pbVar12 == (byte *)0x0) {
      bVar1 = false;
    }
    if (bVar1) {
      pQVar8 = param_3;
      param_2 = param_4;
      goto LAB_002e5e94;
    }
  }
  if ((uVar11 != 0) && (lVar10 == 0)) {
    local_170 = (undefined4 *)0x0;
    local_168 = 0;
    (**(code **)(*(long *)param_1 + 0x58))(param_1,&local_170);
  }
  FUN_002d3318(local_b0);
  FUN_00198484(&local_178);
  FUN_002d3318(auStack_160);
  FUN_00198484(&local_188);
  goto LAB_002e5d20;
}

