// 功能：功能未能确认；可见对 gcry_cipher_open、gcry_cipher_setkey 的调用。
// rea decompile_all
// name: FUN_00117290
// address: 0x117290
// body: available
// range: 0x117290-0x11758b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00117290(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  int *piVar6;
  void *__buf;
  size_t __size;
  undefined8 local_8;
  
  cVar1 = *(char *)((long)param_1 + 0x1c);
  iVar2 = gcry_cipher_open(param_1,*(undefined4 *)(param_1[4] + 0x10),
                           *(undefined4 *)(param_1[4] + 0x14),0);
  if (iVar2 == 0) {
    iVar2 = gcry_cipher_setkey(*param_1,*(undefined8 *)param_1[4],((undefined8 *)param_1[4])[1]);
    if (iVar2 != 0) {
      if (Debug != 0) {
        uVar3 = gcry_strsource();
        uVar4 = gcry_strerror(iVar2);
        pcVar5 = "gcry_cipher_setkey failed:  %s/%s\n";
        goto LAB_001172f4;
      }
      goto LAB_001172f8;
    }
    if (cVar1 == 'r') {
      if (*(int *)(param_1 + 3) == -1) {
        while (*(int *)(param_1 + 3) == -1) {
          iVar2 = open64((char *)param_1[2],0x80100);
          *(int *)(param_1 + 3) = iVar2;
          if (iVar2 == -1) {
            piVar6 = __errno_location();
            if (*piVar6 != 2) goto LAB_00117448;
            srSleep(0,10000);
          }
        }
        iVar2 = FUN_00117178(param_1);
        if (iVar2 == 0) goto LAB_0011739c;
LAB_00117448:
        __buf = (void *)0x0;
      }
      else {
LAB_0011739c:
        __size = param_1[1];
        __buf = malloc(__size);
        FUN_00116e2c(param_1,__buf,__size);
      }
      iVar2 = FUN_00116f88(param_1,&local_8);
      if (iVar2 != 0) {
        if (iVar2 != -0x930) goto LAB_001173d4;
        local_8 = 0xffffffffffffffff;
      }
      param_1[7] = local_8;
    }
    else {
      __buf = malloc(param_1[1]);
      iVar2 = open64("/dev/urandom",0);
      if (0 < iVar2) {
        read(iVar2,__buf,param_1[1]);
        close(iVar2);
      }
    }
LAB_001173d4:
    iVar2 = gcry_cipher_setiv(*param_1,__buf,param_1[1]);
    if (iVar2 == 0) {
      if (cVar1 != 'w') {
        iVar2 = 0;
        goto LAB_00117300;
      }
      iVar2 = FUN_00117178(param_1);
      if (iVar2 == 0) {
        iVar2 = open64((char *)param_1[2],0x80501,0x180);
        *(int *)(param_1 + 3) = iVar2;
        if (iVar2 != -1) {
LAB_00117540:
          if (Debug != 0) {
            dbgprintf("encryption info file %s: opened as #%d\n",param_1[2],
                      *(undefined4 *)(param_1 + 3));
          }
          iVar2 = FUN_001170d4(param_1,__buf);
          goto LAB_00117300;
        }
      }
      else {
        if (iVar2 != -0x913) {
          *(undefined4 *)(param_1 + 3) = 0xffffffff;
          goto LAB_00117300;
        }
        iVar2 = open64((char *)param_1[2],0x80141,0x180);
        *(int *)(param_1 + 3) = iVar2;
        if (iVar2 != -1) {
          iVar2 = FUN_0011701c(param_1,"FILETYPE:",9,"rsyslog-enrcyption-info",0x17);
          if (iVar2 != 0) goto LAB_00117300;
          goto LAB_00117540;
        }
      }
      iVar2 = -0x912;
      goto LAB_00117300;
    }
    if (Debug != 0) {
      uVar3 = gcry_strsource();
      uVar4 = gcry_strerror(iVar2);
      dbgprintf("gcry_cipher_setiv failed:  %s/%s\n",uVar3,uVar4);
    }
  }
  else {
    if (Debug != 0) {
      uVar3 = gcry_strsource();
      uVar4 = gcry_strerror(iVar2);
      pcVar5 = "gcry_cipher_open failed:  %s/%s\n";
LAB_001172f4:
      dbgprintf(pcVar5,uVar3,uVar4);
    }
LAB_001172f8:
    __buf = (void *)0x0;
  }
  iVar2 = -3000;
LAB_00117300:
  free(__buf);
  return iVar2;
}

