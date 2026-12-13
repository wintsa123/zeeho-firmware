// 功能：功能未能确认；可见对 strlen、BUF_strlcpy 的调用。
// rea decompile_all
// name: RAND_query_egd_bytes
// address: 0x2db680
// body: available
// range: 0x2db680-0x2db92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RAND_query_egd_bytes(char *path,uchar *buf,int bytes)

{
  uchar *puVar1;
  int __fd;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  ssize_t sVar7;
  uint num;
  uint uVar8;
  byte local_178 [8];
  undefined1 local_170 [18];
  undefined8 local_15e;
  undefined8 uStack_156;
  undefined8 local_14e;
  undefined8 uStack_146;
  undefined8 local_13e;
  undefined8 uStack_136;
  undefined8 local_12e;
  undefined8 uStack_126;
  undefined8 local_11e;
  undefined8 uStack_116;
  undefined8 local_10e;
  undefined4 local_106;
  uchar auStack_100 [256];
  
  local_170[2] = '\0';
  local_170[3] = '\0';
  local_170[4] = '\0';
  local_170[5] = '\0';
  local_170[6] = '\0';
  local_170[7] = '\0';
  local_170[8] = '\0';
  local_170[9] = '\0';
  local_170._10_8_ = 0;
  local_15e = 0;
  uStack_156 = 0;
  local_14e = 0;
  uStack_146 = 0;
  local_13e = 0;
  uStack_136 = 0;
  local_12e = 0;
  uStack_126 = 0;
  local_11e = 0;
  uStack_116 = 0;
  local_10e = 0;
  local_106 = 0;
  local_170._0_2_ = 1;
  sVar5 = strlen(path);
  if (sVar5 < 0x6c) {
    BUF_strlcpy(local_170 + 2,path,0x6c);
    sVar5 = strlen(path);
    __fd = socket(1,1,0);
    if (__fd != -1) {
LAB_002db714:
      do {
        iVar2 = connect(__fd,(sockaddr *)local_170,(int)sVar5 + 2);
        if (iVar2 == 0) {
LAB_002db778:
          iVar2 = 0;
          if (bytes < 1) goto LAB_002db754;
          goto LAB_002db7a4;
        }
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        if (iVar2 == 0x6a) goto LAB_002db778;
        if (iVar2 < 0x6b) {
          if ((iVar2 != 4) && (iVar2 != 0xb)) {
            iVar2 = 0;
            goto LAB_002db754;
          }
          goto LAB_002db714;
        }
      } while (iVar2 - 0x72U < 2);
      iVar2 = 0;
      goto LAB_002db754;
    }
  }
  return -1;
LAB_002db7f8:
  iVar2 = -1;
  goto LAB_002db754;
  while( true ) {
    puVar1 = auStack_100;
    if (buf != (uchar *)0x0) {
      puVar1 = buf + iVar2;
    }
    uVar8 = 0;
    while( true ) {
      num = (uint)local_178[0];
      if (num == uVar8) break;
      sVar7 = read(__fd,puVar1 + (int)uVar8,(long)(int)(num - uVar8));
      iVar4 = (int)sVar7;
      if (iVar4 == 0) goto LAB_002db754;
      if (iVar4 < 1) {
        piVar6 = __errno_location();
        if ((*piVar6 != 4) && (*piVar6 != 0xb)) goto LAB_002db7f8;
      }
      else {
        uVar8 = uVar8 + iVar4;
      }
    }
    iVar2 = iVar2 + num;
    bytes = bytes - num;
    if (buf == (uchar *)0x0) {
      RAND_seed(auStack_100,num);
    }
    if (bytes < 1) break;
LAB_002db7a4:
    local_178[0] = 1;
    iVar4 = bytes;
    if (0xff < bytes) {
      iVar4 = 0xff;
    }
    iVar3 = 0;
    local_178[1] = (byte)iVar4;
    do {
      sVar7 = write(__fd,local_178 + iVar3,(long)(2 - iVar3));
      if ((int)sVar7 < 0) {
        piVar6 = __errno_location();
        if ((*piVar6 != 4) && (*piVar6 != 0xb)) goto LAB_002db7f8;
      }
      else {
        iVar3 = iVar3 + (int)sVar7;
      }
    } while (iVar3 != 2);
    iVar4 = 0;
    do {
      while( true ) {
        sVar7 = read(__fd,local_178,1);
        iVar3 = (int)sVar7;
        if (iVar3 == 0) goto LAB_002db754;
        if (iVar3 < 1) break;
        iVar4 = iVar4 + iVar3;
LAB_002db814:
        if (iVar4 == 1) goto LAB_002db858;
      }
      piVar6 = __errno_location();
      if (*piVar6 == 4) goto LAB_002db814;
      if (*piVar6 != 0xb) goto LAB_002db7f8;
    } while (iVar4 != 1);
LAB_002db858:
    if (local_178[0] == 0) break;
  }
LAB_002db754:
  close(__fd);
  return iVar2;
}

