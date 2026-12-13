// 功能：功能未能确认；可见对 QOpenGLTexture::QOpenGLTexture、QOpenGLTexture::setFormat 的调用。
// rea decompile_all
// name: FUN_003ba264
// address: 0x3ba264
// body: available
// range: 0x3ba264-0x3ba6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

QOpenGLTexture *
FUN_003ba264(long param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  QOpenGLTexture *this;
  undefined8 uVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  char local_20 [24];
  char *local_8;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  if (uVar5 == 0x8513) {
LAB_003ba3b0:
    if ((param_2 != 0xde1 && param_2 != 0x8513) && (param_2 != 0x8c1a && param_2 != 0x9009)) {
LAB_003ba2c4:
      pcVar6 = "QOpenGLTexture::createTextureView(): Incompatible source and view targets";
      goto LAB_003ba2e4;
    }
  }
  else {
    if (0x8513 < uVar5) {
      if (uVar5 != 0x9009) {
        if (uVar5 < 0x900a) {
          if (uVar5 == 0x8c18) goto LAB_003ba394;
          if (uVar5 == 0x8c1a) goto LAB_003ba358;
        }
        else if ((uVar5 == 0x9100) || (uVar5 == 0x9102)) {
          bVar1 = (param_2 & 0xfffffffd) == 0x9100;
          goto LAB_003ba3a8;
        }
        goto LAB_003ba2c4;
      }
      goto LAB_003ba3b0;
    }
    if (uVar5 != 0xde1) {
      if (uVar5 < 0xde2) {
        if (uVar5 == 0xde0) {
LAB_003ba394:
          bVar1 = param_2 == 0xde0;
          uVar5 = 0x8c18;
          goto LAB_003ba3a0;
        }
      }
      else if ((uVar5 == 0x806f) || (uVar5 == 0x84f5)) {
        bVar1 = param_2 == uVar5;
        goto LAB_003ba3a8;
      }
      goto LAB_003ba2c4;
    }
LAB_003ba358:
    bVar1 = param_2 == 0xde1;
    uVar5 = 0x8c1a;
LAB_003ba3a0:
    if (param_2 == uVar5) {
      bVar1 = true;
    }
LAB_003ba3a8:
    if (!bVar1) goto LAB_003ba2c4;
  }
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 1:
    if (param_3 == 0x8814 || param_3 == 0x8d70) goto LAB_003ba55c;
    iVar3 = 0x8d82;
    break;
  case 2:
    if (param_3 == 0x8815 || param_3 == 0x8d71) goto LAB_003ba55c;
    iVar3 = 0x8d83;
    break;
  case 3:
    if (((param_3 == 0x881a || param_3 == 0x8230) || (param_3 == 0x8d76)) ||
       (param_3 - 0x823bU < 2 || param_3 == 0x8d88)) goto LAB_003ba55c;
    bVar2 = param_3 == 0x805b;
    iVar3 = 0x8f9b;
    goto LAB_003ba47c;
  case 4:
    if ((param_3 == 0x8054 || param_3 == 0x8f9a) || (param_3 == 0x881b || param_3 == 0x8d77))
    goto LAB_003ba55c;
    iVar3 = 0x8d89;
    break;
  case 5:
    if (param_3 - 0x8c3aU < 10) {
      if ((0x209UL >> ((ulong)(param_3 - 0x8c3aU) & 0x3f) & 1) != 0) goto LAB_003ba55c;
    }
    else if (param_3 == 0x906f) goto LAB_003ba55c;
    if ((param_3 == 0x8d7c) || (param_3 == 0x8d8e)) goto LAB_003ba55c;
    uVar5 = ~(uint)(0x660dL >> ((ulong)(param_3 - 0x822cU) & 0x3f)) & 1;
    if (0xe < param_3 - 0x822cU) {
      uVar5 = 1;
    }
    uVar5 = uVar5 ^ 1;
    if (param_3 == 0x8058) {
      uVar5 = 1;
    }
    if (uVar5 != 0) goto LAB_003ba55c;
    bVar2 = param_3 == 0x8f97;
    iVar3 = 0x8f99;
LAB_003ba47c:
    bVar1 = true;
    if (!bVar2) {
      bVar1 = param_3 == iVar3;
    }
    goto joined_r0x003ba668;
  case 6:
    if ((param_3 == 0x8051 || param_3 == 0x8f96) || (param_3 == 0x8c41 || param_3 == 0x8d7d))
    goto LAB_003ba55c;
    iVar3 = 0x8d8f;
    break;
  case 7:
    uVar5 = ~(uint)(0x660bL >> ((ulong)(param_3 - 0x822aU) & 0x3f)) & 1;
    if (0xe < param_3 - 0x822aU) {
      uVar5 = 1;
    }
    uVar5 = uVar5 ^ 1;
    if (param_3 == 0x8f95) {
      uVar5 = 1;
    }
    if (uVar5 != 0) goto LAB_003ba55c;
    iVar3 = 0x8f98;
    break;
  case 8:
    if (param_3 - 0x8231U < 2 || param_3 == 0x8229) goto LAB_003ba55c;
    iVar3 = 0x8f94;
    break;
  case 9:
    uVar5 = param_3 - 0x8dbb;
    goto LAB_003ba660;
  case 10:
    uVar5 = param_3 - 0x8dbd;
    goto LAB_003ba660;
  case 0xb:
    uVar5 = param_3 - 0x8e8c;
    goto LAB_003ba660;
  case 0xc:
    uVar5 = param_3 - 0x8e8e;
LAB_003ba660:
    bVar1 = uVar5 < 2;
    goto joined_r0x003ba668;
  case 0xd:
    bVar1 = param_3 == 0x83f0;
    iVar3 = 0x8c4c;
    goto LAB_003ba6a4;
  case 0xe:
    bVar1 = param_3 == 0x83f1;
    iVar3 = 0x8c4d;
    goto LAB_003ba6a4;
  case 0xf:
    bVar1 = param_3 == 0x83f2;
    iVar3 = 0x8c4e;
    goto LAB_003ba6a4;
  case 0x10:
    bVar1 = param_3 == 0x83f3;
    iVar3 = 0x8c4f;
LAB_003ba6a4:
    if (param_3 == iVar3) {
      bVar1 = true;
    }
    goto joined_r0x003ba668;
  case 0x11:
    bVar1 = *(int *)(param_1 + 0x1c) == param_3;
    goto joined_r0x003ba668;
  default:
    goto switchD_003ba3f8_default;
  }
  bVar1 = param_3 == iVar3;
joined_r0x003ba668:
  if (bVar1) {
LAB_003ba55c:
    this = operator_new(8);
    QOpenGLTexture::QOpenGLTexture(this,param_2);
    QOpenGLTexture::setFormat(this,param_3);
    QOpenGLTexture::create(this);
    lVar7 = *(long *)(param_1 + 0xa0);
    *(undefined1 *)(*(long *)this + 0x9c) = 1;
    uVar4 = QOpenGLTexture::textureId(this);
    (**(code **)(lVar7 + 0x2f0))
              (uVar4,param_2,*(undefined4 *)(param_1 + 0x18),param_3,param_4,(param_5 - param_4) + 1
               ,param_6,(param_7 - param_6) + 1);
    return this;
  }
switchD_003ba3f8_default:
  pcVar6 = "QOpenGLTexture::createTextureView(): Incompatible source and view formats";
LAB_003ba2e4:
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::warning(local_20,pcVar6);
  return (QOpenGLTexture *)0x0;
}

