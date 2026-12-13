// 功能：功能未能确认；可见对 fgets_unlocked、strstr 的调用。
// rea decompile_all
// name: FUN_0041c6f0
// address: 0x41c6f0
// body: available
// range: 0x41c6f0-0x41c8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041c6f0(undefined8 param_1,char *param_2)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  byte *__src;
  long lVar3;
  void *pvVar4;
  size_t __n;
  undefined8 uVar5;
  byte *pbVar6;
  byte *__s;
  uint uVar7;
  char local_210 [16];
  byte abStack_200 [512];
  
  __stream = (FILE *)FUN_004860a0("/proc/net/dev",&DAT_004aac4f);
  if (__stream == (FILE *)0x0) {
    uVar5 = 0;
  }
  else {
    fgets_unlocked((char *)abStack_200,0x200,__stream);
    fgets_unlocked((char *)abStack_200,0x200,__stream);
    pcVar2 = strstr((char *)abStack_200,"compressed");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr((char *)abStack_200,"bytes");
      uVar7 = (uint)(pcVar2 != (char *)0x0);
    }
    else {
      uVar7 = 2;
    }
    do {
      pcVar2 = fgets_unlocked((char *)abStack_200,0x200,__stream);
      if (pcVar2 == (char *)0x0) {
        uVar5 = 0;
        break;
      }
      __src = (byte *)FUN_00484ef4(abStack_200);
      pbVar6 = __src;
      do {
        __n = (long)pbVar6 - (long)__src;
        if (0xf < (long)__n) break;
        __s = pbVar6 + 1;
        if (*pbVar6 == 0x3a) {
          memcpy(local_210,__src,__n);
          local_210[__n] = '\0';
          goto LAB_0041c7e0;
        }
        pbVar6 = __s;
      } while (0x20 < *__s);
      local_210[0] = '\0';
      __s = abStack_200;
LAB_0041c7e0:
      lVar3 = FUN_0041c65c(param_1,local_210);
      pvVar4 = memset((void *)(lVar3 + 0xb0),0,0xb8);
      sscanf((char *)__s,(&PTR_s__n_llu_lu_lu_lu_lu_n_n_n_llu_lu__00488430)[(int)uVar7],lVar3 + 0xc0
             ,pvVar4,lVar3 + 0xd0,lVar3 + 0xe0,lVar3 + 0x130,lVar3 + 0x128,lVar3 + 0xf8,lVar3 + 0xf0
             ,lVar3 + 200,lVar3 + 0xb8,lVar3 + 0xd8,lVar3 + 0xe8,lVar3 + 0x150,lVar3 + 0x108,
             lVar3 + 0x148,lVar3 + 0x100);
      if (uVar7 != 2) {
        if (uVar7 == 0) {
          *(undefined8 *)(lVar3 + 0xc0) = 0;
          *(undefined8 *)(lVar3 + 200) = 0;
        }
        *(undefined8 *)(lVar3 + 0xf0) = 0;
        *(undefined8 *)(lVar3 + 0xf8) = 0;
        *(undefined8 *)(lVar3 + 0x100) = 0;
      }
      uVar5 = 1;
      *(undefined4 *)(lVar3 + 0xac) = 1;
    } while ((param_2 == (char *)0x0) || (iVar1 = strcmp(param_2,local_210), iVar1 != 0));
    fclose(__stream);
  }
  return uVar5;
}

