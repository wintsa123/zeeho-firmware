// 功能：功能未能确认；可见对 QTextFormat::hasProperty、QTextFormat::property 的调用。
// rea decompile_all
// name: FUN_002a7680
// address: 0x2a7680
// body: available
// range: 0x2a7680-0x2a780f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7680(long param_1,QTextFormat *param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  QPixmap *this;
  long local_30;
  QPixmap aQStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  
  cVar1 = QTextFormat::hasProperty((int)param_2);
  if (cVar1 != '\0') {
    QTextFormat::property(param_2,0x823);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_20);
    FUN_002a2fa0(param_1,"background",aQStack_28);
    FUN_001f37ac(aQStack_28);
    return;
  }
  QTextFormat::brushProperty(param_2,0x820);
  if (*(int *)(local_30 + 4) == 1) {
    local_20 = *(undefined4 *)(local_30 + 8);
    this = aQStack_28;
    uStack_1c = (undefined4)*(undefined8 *)(local_30 + 0xc);
    uStack_18 = (undefined4)((ulong)*(undefined8 *)(local_30 + 0xc) >> 0x20);
    local_14 = *(undefined2 *)(local_30 + 0x14);
    FUN_002a3038(this,&local_20);
    pcVar4 = "bgcolor";
LAB_002a7764:
    FUN_002a2fa0(param_1,pcVar4,this);
  }
  else {
    if (*(int *)(local_30 + 4) != 0x18) goto LAB_002a7774;
    this = (QPixmap *)&local_20;
    uVar2 = qHasPixmapTexture((QBrush *)&local_30);
    if ((uVar2 & 0xff) == 0) {
      QBrush::textureImage();
      uVar3 = QImage::cacheKey((QImage *)this);
      QImage::~QImage((QImage *)this);
    }
    else {
      QBrush::texture();
      uVar3 = QPixmap::cacheKey(this);
      QPixmap::~QPixmap(this);
    }
    FUN_002a73dc(this,param_1,*(undefined8 *)(param_1 + 0x18),uVar3,uVar2);
    if (*(int *)(CONCAT44(uStack_1c,local_20) + 4) != 0) {
      pcVar4 = "background";
      goto LAB_002a7764;
    }
  }
  FUN_001f37ac(this);
LAB_002a7774:
  QBrush::~QBrush((QBrush *)&local_30);
  return;
}

