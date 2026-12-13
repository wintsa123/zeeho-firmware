// 功能：功能未能确认；可见对 QString::toLatin1_helper、QByteArray::toLower_helper 的调用。
// rea decompile_all
// name: FUN_0019c9b4
// address: 0x19c9b4
// body: available
// range: 0x19c9b4-0x19ca93 inclusive
// range: 0x19cab8-0x19cc6f inclusive
// range: 0x19ccd0-0x19ce27 inclusive
// range: 0x19ce64-0x19cea7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0019c9b4(QString *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  size_t sVar7;
  QString *pQVar8;
  QByteArray *extraout_x1;
  undefined1 auVar9 [16];
  long local_a8;
  long local_a0;
  undefined *local_98;
  undefined *local_90;
  undefined **ppuStack_88;
  QString *local_80;
  char *local_78;
  long local_50;
  
  local_98 = &DAT_0035dd78;
  local_80 = (QString *)&DAT_0035ddc0;
  local_90 = &DAT_0035dd98;
                    /* try { // try from 0019ca14 to 0019ca3b has its CatchHandler @ 0019ca94 */
  cVar2 = FUN_0019bebc(param_1,"/etc/os-release",&local_98,(QString *)&local_90,&local_80);
  if (cVar2 == '\0') {
    cVar2 = FUN_0019bebc(param_1,"/usr/lib/os-release",&local_98,(QString *)&local_90,&local_80);
  }
  FUN_00198484(&local_80);
  FUN_00198484((QString *)&local_90);
  FUN_00198484(&local_98);
  if (cVar2 != '\0') {
    return true;
  }
  local_80 = (QString *)&DAT_0035dde8;
  local_98 = &DAT_0035de40;
  local_90 = &DAT_0035de10;
                    /* try { // try from 0019ca8c to 0019ca8f has its CatchHandler @ 0019cc70 */
  cVar2 = FUN_0019bebc(param_1,"/etc/lsb-release",&local_80,(QString *)&local_90,&local_98);
  FUN_00198484(&local_98);
  FUN_00198484((QString *)&local_90);
  FUN_00198484(&local_80);
  if (cVar2 == '\0') goto LAB_0019cc40;
  pQVar8 = (QString *)(ulong)*(uint *)(*(long *)(param_1 + 0x10) + 4);
  if (*(uint *)(*(long *)(param_1 + 0x10) + 4) == 0) {
LAB_0019cae8:
    QString::toLatin1_helper(param_1,pQVar8);
                    /* try { // try from 0019cb00 to 0019cb03 has its CatchHandler @ 0019cc94 */
    QByteArray::toLower_helper((QByteArray *)&local_a0,extraout_x1);
    local_90 = &DAT_0035df6f;
    local_78 = "-release";
    ppuStack_88 = &local_98;
    local_80 = (QString *)&local_90;
                    /* try { // try from 0019cb54 to 0019cb57 has its CatchHandler @ 0019cc8c */
    FUN_0019d738(&local_a8,&local_80);
    FUN_00198484(&local_98);
    FUN_00198484((QByteArray *)&local_a0);
                    /* try { // try from 0019cb74 to 0019cbb3 has its CatchHandler @ 0019ccc8 */
    uVar5 = FUN_0019bbf4(local_a8 + *(long *)(local_a8 + 0x10));
    if ((int)uVar5 != -1) {
      iVar3 = FUN_0035c1e0(uVar5,&local_80);
      if ((iVar3 != -1) && (*(int *)(*(long *)(param_1 + 0x10) + 4) < local_50)) {
        QByteArray::QByteArray((QByteArray *)&local_a0,local_50,0);
                    /* try { // try from 0019cbb8 to 0019cbeb has its CatchHandler @ 0019ccc0 */
        FUN_0019d338((QByteArray *)&local_a0);
        iVar3 = FUN_0019bb30(uVar5 & 0xffffffff,local_a0 + *(long *)(local_a0 + 0x10),local_50);
        QByteArray::resize((QByteArray *)&local_a0,iVar3);
        QByteArray::trimmed_helper((QByteArray *)&local_a0);
                    /* try { // try from 0019cbf4 to 0019cbf7 has its CatchHandler @ 0019cc9c */
        FUN_0019d3d8((QString *)&local_90,&local_98);
        puVar6 = *(undefined **)(param_1 + 0x10);
        *(undefined **)(param_1 + 0x10) = local_90;
        local_90 = puVar6;
        FUN_00198570((QString *)&local_90);
        FUN_00198484(&local_98);
        FUN_00198484((QByteArray *)&local_a0);
      }
                    /* try { // try from 0019cc24 to 0019cc27 has its CatchHandler @ 0019ccc8 */
      FUN_0019bb8c(uVar5 & 0xffffffff);
    }
    FUN_00198484(&local_a8);
  }
  else {
    auVar9 = operator==(param_1 + 0x10,param_1);
    pQVar8 = auVar9._8_8_;
    if ((auVar9._0_8_ & 0xff) != 0) goto LAB_0019cae8;
  }
  if (*(int *)(*(long *)param_1 + 4) != 0) {
    return true;
  }
  if (*(int *)(*(long *)(param_1 + 8) + 4) != 0) {
    return true;
  }
LAB_0019cc40:
  FUN_0019bdc0((QByteArray *)&local_a0,"/etc/redhat-release");
  bVar1 = *(int *)(local_a0 + 4) != 0;
  if (bVar1) {
                    /* try { // try from 0019cc68 to 0019cd27 has its CatchHandler @ 0019ce60 */
    FUN_0019d3d8((QString *)&local_90,(QByteArray *)&local_a0);
    puVar6 = *(undefined **)(param_1 + 0x10);
    *(undefined **)(param_1 + 0x10) = local_90;
    local_90 = puVar6;
    FUN_00198570((QString *)&local_90);
    local_80 = (QString *)0x20657361656c6572;
    local_78 = (char *)((ulong)local_78 & 0xffffffffffffff00);
    iVar3 = QByteArray::indexOf((QByteArray *)&local_a0,(char *)&local_80,0);
    iVar4 = (int)(QByteArray *)&local_a0;
    QByteArray::mid(iVar4,0);
                    /* try { // try from 0019cd30 to 0019cd33 has its CatchHandler @ 0019ce48 */
    FUN_0019d3d8((QString *)&local_90,&local_98);
                    /* try { // try from 0019cd40 to 0019cd43 has its CatchHandler @ 0019ce28 */
    pQVar8 = (QString *)QString::remove((QString *)&local_90,0x20,1);
    QString::operator=(param_1,pQVar8);
    FUN_00198570((QString *)&local_90);
    FUN_00198484(&local_98);
    sVar7 = strlen((char *)&local_80);
                    /* try { // try from 0019cd74 to 0019cda3 has its CatchHandler @ 0019ce60 */
    QByteArray::indexOf((QByteArray *)&local_a0,' ',iVar3 + (int)sVar7);
    sVar7 = strlen((char *)&local_80);
    QByteArray::mid(iVar4,iVar3 + (int)sVar7);
                    /* try { // try from 0019cdac to 0019cdaf has its CatchHandler @ 0019ce4c */
    FUN_0019d3d8(&local_98,(QString *)&local_90);
    puVar6 = *(undefined **)(param_1 + 8);
    *(undefined **)(param_1 + 8) = local_98;
    local_98 = puVar6;
    FUN_00198570(&local_98);
    FUN_00198484((QString *)&local_90);
  }
  FUN_00198484((QByteArray *)&local_a0);
  if (bVar1) {
    return true;
  }
  FUN_0019bdc0((QString *)&local_90,"/etc/debian_version");
  iVar3 = *(int *)(local_90 + 4);
  if (iVar3 != 0) {
    local_80 = *(QString **)param_1;
    *(undefined **)param_1 = &DAT_0035de70;
    FUN_00198570(&local_80);
                    /* try { // try from 0019ce20 to 0019ce23 has its CatchHandler @ 0019cea8 */
    FUN_0019d3d8(&local_80,(QString *)&local_90);
    pQVar8 = *(QString **)(param_1 + 8);
    *(QString **)(param_1 + 8) = local_80;
    local_80 = pQVar8;
    FUN_00198570(&local_80);
  }
  FUN_00198484((QString *)&local_90);
  return iVar3 != 0;
}

