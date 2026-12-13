// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLFunctions::glTexParameteri 的调用。
// rea decompile_all
// name: FUN_0039ea50
// address: 0x39ea50
// body: available
// range: 0x39ea50-0x39ec9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ea50(long param_1,int param_2)

{
  QOpenGLFunctions *this;
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_4;
  
  uVar4 = QOpenGLContext::currentContext();
  local_4 = 0;
  this = (QOpenGLFunctions *)(param_1 + 0x40);
  (**(code **)(*(long *)(param_1 + 0x40) + 0xa8))(1,&local_4);
  (*(code *)**(undefined8 **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x18),local_4);
  QOpenGLFunctions::glTexParameteri(this,*(uint *)(param_1 + 0x18),0x2801,0x2600);
  QOpenGLFunctions::glTexParameteri(this,*(uint *)(param_1 + 0x18),0x2800,0x2600);
  QOpenGLFunctions::glTexParameteri(this,*(uint *)(param_1 + 0x18),0x2802,0x812f);
  QOpenGLFunctions::glTexParameteri(this,*(uint *)(param_1 + 0x18),0x2803,0x812f);
  piVar5 = (int *)FUN_003a00f8(param_1 + 0x48,param_2);
  iVar9 = piVar5[2];
  if (iVar9 == 0x8059 || iVar9 == 0x8052) {
    uVar3 = 0x8368;
  }
  else {
    uVar3 = 0x1401;
    if (iVar9 == 0x8054 || iVar9 == 0x805b) {
      uVar3 = 0x1403;
    }
  }
  (**(code **)(*(long *)(param_1 + 0x40) + 0x140))
            (*(undefined4 *)(param_1 + 0x18),0,iVar9,*piVar5,piVar5[1],0,0x1908,uVar3,0);
  cVar1 = QOpenGLFramebufferObjectFormat::mipmap((QOpenGLFramebufferObjectFormat *)(param_1 + 0x28))
  ;
  if (cVar1 != '\0') {
    iVar7 = *piVar5;
    iVar8 = piVar5[1];
    iVar9 = 0;
    while( true ) {
      if (iVar7 < 2 && iVar8 < 2) break;
      iVar7 = iVar7 >> 1;
      iVar8 = iVar8 >> 1;
      if (iVar7 < 1) {
        iVar7 = 1;
      }
      if (iVar8 < 1) {
        iVar8 = 1;
      }
      iVar9 = iVar9 + 1;
      (**(code **)(*(long *)this + 0x140))
                (*(undefined4 *)(param_1 + 0x18),iVar9,piVar5[2],iVar7,iVar8,0,0x1908,uVar3,0);
    }
  }
  (**(code **)(*(long *)(param_1 + 0x40) + 0x250))
            (0x8d40,param_2 + 0x8ce0,*(undefined4 *)(param_1 + 0x18),local_4,0);
  (*(code *)**(undefined8 **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x18),0);
  bVar2 = FUN_0039e1d8(param_1,uVar4);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe | bVar2 & 1;
  if ((bVar2 & 1) == 0) {
    (**(code **)(*(long *)(param_1 + 0x40) + 0x50))(1,&local_4);
  }
  else {
    pvVar6 = operator_new(0x20);
    FUN_0039fb84(pvVar6,uVar4,local_4,FUN_0039d47c);
    *(void **)(piVar5 + 4) = pvVar6;
  }
  return;
}

