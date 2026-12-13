// 功能：功能未能确认；可见对 oma_rmvb_init、memcpy 的调用。
// rea decompile_all
// name: ATRACframeDec
// address: 0x103848
// body: available
// range: 0x103848-0x1038fb inclusive
// range: 0x103900-0x103abb inclusive
// range: 0x103ac0-0x103b53 inclusive
// range: 0x103b58-0x103c07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ATRACframeDec(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined4 local_24;
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  int local_1c [7];
  
  lVar12 = *(long *)param_1[2];
  local_24 = 0;
  *(long **)(lVar12 + 0x13d0) = param_1;
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    __s = (void *)(lVar12 + 0x3e0);
    memset(__s,0,0xff8);
    *(long **)(lVar12 + 0x13d0) = param_1;
    *(undefined8 *)(lVar12 + 0x1410) = 0;
    *(undefined8 *)(lVar12 + 0x1418) = 0;
    *(undefined8 *)(lVar12 + 0x1420) = 0;
    *(undefined8 *)(lVar12 + 0x1428) = 0;
    *(undefined8 *)(lVar12 + 0x1430) = 0;
    *(undefined8 *)(lVar12 + 0x1438) = 0;
    *(undefined8 *)(lVar12 + 0x1440) = 0;
    *(undefined8 *)(lVar12 + 0x1448) = 0;
    iVar6 = (**(code **)(*param_1 + 0x50))(&local_20,4);
    if (iVar6 != 4) {
LAB_001038d4:
      cVar4 = *(char *)(param_1[2] + 0x5c);
      goto joined_r0x00103acc;
    }
    if (((((local_20 == -1) && (local_1f == -1)) && (local_1e == -1)) && (local_1d == -1)) ||
       (*(long *)(param_1[2] + 0x2c8) != 0)) {
      iVar6 = oma_rmvb_init(__s);
      if (iVar6 < 0) {
        printf("(%s),line(%d) : oma_rmvb_init fail...\n","atrac_decInternal",0xa2);
        return 0xfffffffe;
      }
      piVar10 = *(int **)(param_1[2] + 0x2c8);
      if (piVar10 == (int *)0x0) {
        iVar7 = (**(code **)(*param_1 + 0x60))(&local_20,0x20,*param_1);
        if (iVar7 != 0x20) goto LAB_001038d4;
        piVar10 = local_1c;
      }
      iVar1 = *piVar10;
      lVar11 = *(long *)(*(long *)(lVar12 + 0x408) + 8);
      *(int *)(lVar11 + 0x50) = iVar1;
      uVar5 = *(ushort *)((long)piVar10 + 10);
      *(uint *)(lVar11 + 0x54) = (uint)uVar5;
      iVar7 = piVar10[4];
      *(int *)(lVar11 + 0x144) = iVar7;
      iVar1 = iVar1 * iVar7;
      iVar7 = iVar1 + 0x7f;
      if (-1 < iVar1) {
        iVar7 = iVar1;
      }
      iVar1 = piVar10[6];
      *(int *)(lVar11 + 0x28) = iVar1;
      *(int *)(lVar11 + 8) = iVar7 >> 7;
      if (2 < uVar5 || 0x16 < iVar1) {
        return 0xfffffffe;
      }
      if (*(long *)(param_1[2] + 0x2c8) == 0) {
        iVar6 = (**(code **)(*param_1 + 0x60))(*(undefined8 *)(lVar11 + 0x20),iVar1,*param_1);
        lVar11 = *(long *)(*(long *)(lVar12 + 0x408) + 8);
        if (iVar6 != *(int *)(lVar11 + 0x28)) {
          return 0xfffffffe;
        }
        iVar6 = iVar6 + 0x20;
      }
      else {
        memcpy(*(void **)(lVar11 + 0x20),piVar10 + 7,(long)iVar1);
        lVar11 = *(long *)(*(long *)(lVar12 + 0x408) + 8);
      }
    }
    else {
      iVar6 = AudioATRComa_read_header(__s);
      if (iVar6 == -2) goto LAB_001038d4;
      if (iVar6 < 0) {
        return 0xfffffffe;
      }
      lVar11 = *(long *)(*(long *)(lVar12 + 0x408) + 8);
    }
    *(int *)(lVar12 + 0x18) = iVar6;
    AudioATRCAVCodecContextInit(lVar11);
    iVar6 = AudioATRCatrac3_decode_init(*(undefined8 *)(*(long *)(lVar12 + 0x408) + 8));
    if (iVar6 < 0) {
      printf("(%s),line(%d) : atrac3_decode_init fail...\n","atrac_decInternal",0xf3);
      return 0xfffffffe;
    }
    lVar11 = param_1[1];
    uVar2 = *(undefined4 *)(lVar12 + 0x18);
    lVar9 = *(long *)(*(long *)(lVar12 + 0x408) + 8);
    iVar6 = *(int *)(lVar9 + 0x144);
    iVar7 = *(int *)(lVar9 + 0x50);
    uVar3 = *(undefined4 *)(lVar9 + 0x54);
    *(int *)(lVar11 + 8) = iVar7;
    *(undefined4 *)(lVar11 + 0x10) = uVar3;
    iVar7 = iVar7 * iVar6;
    *(int *)(lVar11 + 0x18) = iVar6;
    iVar6 = iVar7 + 0x7f;
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    *(int *)(lVar11 + 0xc) = iVar6 >> 7;
    *(undefined4 *)(lVar12 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 3) = 1;
    *(undefined4 *)(lVar11 + 0x28) = 1;
  }
  uVar8 = AudioATRCfuntion(param_1);
  iVar6 = (int)uVar8;
  if (-1 < iVar6) {
    if (iVar6 == 0x88) {
      return 0;
    }
    if (iVar6 == 1) {
      lVar12 = param_1[1];
      uVar2 = 0;
      if ((long)*(int *)(lVar12 + 8) != 0) {
        uVar2 = (undefined4)(((long)*(int *)(lVar12 + 0x1c) * 1000) / (long)*(int *)(lVar12 + 8));
      }
      *(undefined4 *)(lVar12 + 4) = uVar2;
      return uVar8;
    }
    local_24 = 0;
    iVar6 = AudioATRComa_read_packet(lVar12 + 0x3e0,lVar12 + 0x1410);
    if (iVar6 != -2) {
      if (iVar6 == -1) {
        return 0xfffffffe;
      }
      lVar11 = *(long *)(*(long *)(lVar12 + 0x408) + 8);
      *(int *)(lVar12 + 0x14) = *(int *)(lVar12 + 0x14) + *(int *)(lVar11 + 0x144);
      uVar8 = AudioATRCatrac3_decode_frame
                        (lVar11,param_2,&local_24,*(undefined8 *)(lVar12 + 0x1420),iVar6);
      lVar12 = param_1[1];
      *param_3 = local_24;
      iVar6 = *(int *)(lVar12 + 0x1c) + 0x400;
      *(int *)(lVar12 + 0x1c) = iVar6;
      uVar2 = 0;
      if ((long)*(int *)(lVar12 + 8) != 0) {
        uVar2 = (undefined4)(((long)iVar6 * 1000) / (long)*(int *)(lVar12 + 8));
      }
      *(undefined4 *)(lVar12 + 4) = uVar2;
      return uVar8;
    }
  }
  cVar4 = *(char *)(param_1[2] + 0x5c);
joined_r0x00103acc:
  if (cVar4 == '\x01') {
    return 5;
  }
  return 0xfffffffe;
}

