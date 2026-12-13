// 功能：功能未能确认；可见对 QMessageLogger::warning、QOpenGLPixelTransferOptions 的调用。
// rea decompile_all
// name: FUN_003b83a8
// address: 0x3b83a8
// body: available
// range: 0x3b83a8-0x3b874b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b83a8(undefined8 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  code *pcVar9;
  undefined8 *puVar10;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 uVar11;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  uVar3 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  uVar12 = (undefined4)((ulong)in_stack_ffffffffffffff48 >> 0x20);
  uVar4 = (undefined4)((ulong)in_stack_ffffffffffffff38 >> 0x20);
  uVar1 = *(uint *)(param_1 + 2);
  iVar8 = param_2;
  if (uVar1 == 0x8c18) {
    uVar4 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
    goto LAB_003b8628;
  }
  if (0x8c18 < uVar1) {
    if (uVar1 == 0x9009) {
      param_3 = (param_5 - 0x8515) + param_3 * 6;
LAB_003b86f0:
      uVar5 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
      uVar6 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
      uVar11 = CONCAT44(uVar4,uVar6);
      goto LAB_003b86bc;
    }
    if (uVar1 < 0x900a) {
      if (uVar1 == 0x8c1a) goto LAB_003b86f0;
      uVar2 = 0x8c2a;
LAB_003b84e0:
      if (uVar1 != uVar2) goto LAB_003b8420;
    }
    else if (uVar1 != 0x9100) {
      uVar2 = 0x9102;
      goto LAB_003b84e0;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QOpenGLTexture::setData(): Texture target does not support pixel data upload");
    goto LAB_003b8420;
  }
  if (uVar1 == 0x806f) {
    uVar5 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
    uVar6 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
    param_4 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x2c));
    uVar11 = CONCAT44(uVar4,uVar6);
LAB_003b86bc:
    FUN_003bc1d8(param_1[0x14],*(undefined4 *)(param_1 + 3),uVar1,
                 *(undefined4 *)((long)param_1 + 0x14),param_2,0,0,param_3,uVar5,uVar11,param_4,
                 CONCAT44(uVar12,param_6),CONCAT44(uVar3,param_7),param_8,param_9);
    goto LAB_003b8420;
  }
  if (uVar1 < 0x8070) {
    if (uVar1 == 0xde0) {
      uVar4 = *(undefined4 *)((long)param_1 + 0x14);
      uVar12 = *(undefined4 *)(param_1 + 3);
      uVar3 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
      puVar10 = (undefined8 *)param_1[0x14];
      if (param_9 == 0) {
        pcVar9 = (code *)puVar10[0x1f];
        lVar7 = (long)puVar10[0x20] >> 1;
        if ((puVar10[0x20] & 1) != 0) {
          pcVar9 = *(code **)(pcVar9 + *(long *)((long)puVar10 + lVar7));
        }
        (*pcVar9)((long)puVar10 + lVar7,uVar12,0xde0,uVar4,param_2,0,uVar3,param_6,param_7,param_8);
      }
      else {
        FUN_003b692c((QOpenGLPixelTransferOptions *)&local_20,puVar10);
        FUN_003b68f8(*puVar10,param_9);
        pcVar9 = (code *)puVar10[0x1f];
        lVar7 = (long)puVar10[0x20] >> 1;
        if ((puVar10[0x20] & 1) != 0) {
          pcVar9 = *(code **)(pcVar9 + *(long *)((long)puVar10 + lVar7));
        }
        (*pcVar9)((long)puVar10 + lVar7,uVar12,0xde0,uVar4,param_2,0,uVar3,param_6,param_7,param_8);
        FUN_003b68f8(*puVar10,(QOpenGLPixelTransferOptions *)&local_20);
        QOpenGLPixelTransferOptions::~QOpenGLPixelTransferOptions
                  ((QOpenGLPixelTransferOptions *)&local_20);
      }
      goto LAB_003b8420;
    }
    if (uVar1 != 0xde1) goto LAB_003b8420;
    uVar4 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
    param_4 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
    param_3 = 0;
LAB_003b8628:
    uVar12 = *(undefined4 *)((long)param_1 + 0x14);
    param_5 = uVar1;
  }
  else {
    if (uVar1 == 0x84f5) {
      uVar4 = *(undefined4 *)((long)param_1 + 0x24);
      param_4 = *(undefined4 *)(param_1 + 5);
      param_3 = 0;
      iVar8 = 0;
      goto LAB_003b8628;
    }
    if (uVar1 != 0x8513) goto LAB_003b8420;
    uVar4 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
    param_4 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
    uVar12 = *(undefined4 *)((long)param_1 + 0x14);
    param_3 = 0;
  }
  FUN_003bc2f4(param_1[0x14],*(undefined4 *)(param_1 + 3),param_5,uVar12,iVar8,0,param_3,uVar4,
               param_4,param_6,param_7,param_8,param_9);
LAB_003b8420:
  if (((param_2 == 0) && (*(char *)((long)param_1 + 0x9d) != '\0')) &&
     (1 < *(int *)((long)param_1 + 0x34))) {
    QOpenGLTexture::generateMipMaps((QOpenGLTexture *)*param_1);
  }
  return;
}

