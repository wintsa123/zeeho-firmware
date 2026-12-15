// 功能：功能未能确认；可见对 QImage::isNull、QBuffer::QBuffer 的调用。
// rea decompile_all
// name: FUN_00391750
// address: 0x391750
// body: available
// range: 0x391750-0x391a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00391750(QString *param_1,undefined8 param_2,QString *param_3)

{
  char cVar1;
  int iVar2;
  undefined8 *local_c0;
  undefined1 local_b8 [8];
  long local_b0;
  long local_a8;
  QBuffer aQStack_a0 [16];
  undefined1 local_90 [16];
  undefined1 *local_80;
  undefined1 *local_78;
  int local_70 [4];
  undefined1 **local_60;
  int *local_58;
  int local_50 [4];
  QImage aQStack_40 [32];
  undefined1 ***local_20;
  int *piStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = (undefined1 ***)0x0;
  piStack_18 = (int *)0x0;
  local_10 = 0;
  uStack_8 = 0;
  FUN_0038ff94(aQStack_40,param_2,&local_20);
  cVar1 = QImage::isNull();
  if (cVar1 != '\0') {
    *(undefined **)param_1 = &DAT_004005d8;
    goto LAB_00391824;
  }
  local_c0 = &QArrayData::shared_null;
  QBuffer::QBuffer(aQStack_a0,(QByteArray *)&local_c0,(QObject *)0x0);
  QBuffer::open(aQStack_a0,2);
  QString::toLower_helper(param_3);
  cVar1 = QString::startsWith(local_b8,6,"image/",1);
  if (cVar1 == '\0') {
LAB_00391800:
    *(undefined **)param_1 = &DAT_004005b0;
  }
  else {
    QString::midRef((int)local_b8,6);
    iVar2 = 0x40167f;
    FUN_0024686c(&local_20,"png");
    cVar1 = operator==(local_20,piStack_18,local_50);
    if (cVar1 == '\0') {
      iVar2 = 0x401648;
      FUN_0024686c(&local_20,&DAT_00401648);
      cVar1 = operator==(local_20,piStack_18,local_50);
      if (cVar1 == '\0') {
        iVar2 = 0x40164c;
        FUN_0024686c(&local_20,&DAT_0040164c);
        cVar1 = operator==(local_20,piStack_18,local_50);
        if (cVar1 == '\0') {
          FUN_0024686c(&local_20,"x-portable-pixmap");
          cVar1 = operator==(local_20,piStack_18,local_50);
          if (cVar1 == '\0') {
            iVar2 = 0x40163b;
            FUN_0024686c(&local_20,&DAT_0040163b);
            cVar1 = operator==(local_20,piStack_18,local_50);
            if (cVar1 == '\0') {
              iVar2 = 4200000;
              FUN_0024686c(&local_20,&DAT_00401640);
              cVar1 = operator==(local_20,piStack_18,local_50);
              if (cVar1 == '\0') goto LAB_00391800;
            }
          }
          else {
            iVar2 = 0x401644;
          }
        }
      }
    }
    QImage::save((QIODevice *)aQStack_40,(char *)aQStack_a0,iVar2);
    QBuffer::close();
    FUN_0024686c(local_90,"data:");
    local_80 = local_90;
    local_78 = local_b8;
    FUN_0024686c(local_70,&DAT_00401670);
    local_60 = &local_80;
    local_58 = local_70;
    QByteArray::toBase64();
    FUN_0024686c(local_50,local_b0 + *(long *)(local_b0 + 0x10));
    local_20 = &local_60;
    piStack_18 = local_50;
    QString::QString(param_1,*(int *)(*(long *)local_60[1] + 4) + *(int *)*local_60 + *local_58 +
                             local_50[0],0);
    local_a8 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
    FUN_00392d54(&local_20);
    FUN_0021778c(&local_b0);
  }
  FUN_0021a56c(local_b8);
  QBuffer::~QBuffer(aQStack_a0);
  FUN_0021778c((QByteArray *)&local_c0);
LAB_00391824:
  QImage::~QImage(aQStack_40);
  return param_1;
}

