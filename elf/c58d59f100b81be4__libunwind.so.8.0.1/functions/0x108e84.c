// 功能：功能未能确认；可见对 open64、close 的调用。
// rea decompile_all
// name: FUN_00108e84
// address: 0x108e84
// body: available
// range: 0x108e84-0x109147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108e84(char *param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  void *__addr;
  ulong __len;
  char acStack_170 [128];
  undefined1 auStack_80 [48];
  size_t local_50;
  
  if (*param_2 == 0) {
    iVar4 = open64(param_1,0);
    if (-1 < iVar4) {
      iVar5 = FUN_00109220(iVar4,auStack_80);
      if (iVar5 < 0) {
        close(iVar4);
      }
      else {
        param_2[1] = local_50;
        pvVar6 = mmap64((void *)0x0,local_50,1,2,iVar4,0);
        *param_2 = (long)pvVar6;
        close(iVar4);
        pvVar6 = (void *)*param_2;
        if (pvVar6 != (void *)0xffffffffffffffff) {
          uVar10 = param_2[1];
          if ((6 < uVar10) && (iVar4 = FUN_00108b38(param_2), iVar4 != 0)) goto LAB_00108f5c;
          munmap(pvVar6,uVar10);
        }
      }
    }
    iVar4 = -1;
  }
  else {
LAB_00108f5c:
    if (((param_3 != -1) && (lVar7 = FUN_00108db4(param_2,".gnu_debuglink"), lVar7 != 0)) &&
       (uVar10 = *(ulong *)(lVar7 + 0x20), uVar10 < 0x1000)) {
      lVar7 = *(long *)(lVar7 + 0x18);
      __len = param_2[1];
      if (uVar10 + lVar7 <= __len) {
        lVar1 = -(uVar10 + 0xf & 0xfffffffffffffff0);
        sVar8 = strlen(param_1);
        lVar2 = -(sVar8 + 0x10 & 0xfffffffffffffff0);
        sVar8 = strlen(param_1);
        __addr = (void *)*param_2;
        lVar3 = -(sVar8 + uVar10 + 0x26 & 0xfffffffffffffff0);
        memcpy(acStack_170 + lVar1 + 0x80,(void *)((long)__addr + lVar7),uVar10);
        pvVar6 = memchr(acStack_170 + lVar1 + 0x80,0,uVar10);
        if (pvVar6 != (void *)0x0) {
          *param_2 = 0;
          pcVar9 = strrchr(param_1,0x2f);
          if (pcVar9 == (char *)0x0) {
            acStack_170[lVar2 + lVar1 + 0x80] = 0;
          }
          else {
            memcpy(acStack_170 + lVar2 + lVar1 + 0x80,param_1,(long)pcVar9 - (long)param_1);
            acStack_170[((long)pcVar9 - (long)param_1) + lVar2 + lVar1 + 0x80] = '\0';
          }
          strcpy(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,acStack_170 + lVar2 + lVar1 + 0x80);
          strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,"/");
          strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,acStack_170 + lVar1 + 0x80);
          iVar4 = FUN_00108e84(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,param_2,0xffffffff);
          if (iVar4 == -1) {
            strcpy(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,acStack_170 + lVar2 + lVar1 + 0x80);
            strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,"/.debug/");
            strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,acStack_170 + lVar1 + 0x80);
            iVar4 = FUN_00108e84(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,param_2,0xffffffff);
          }
          if (param_3 == 1 && iVar4 == -1) {
            strcpy(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,"/usr/lib/debug");
            strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,acStack_170 + lVar2 + lVar1 + 0x80);
            strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,"/");
            strcat(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,acStack_170 + lVar1 + 0x80);
            iVar4 = FUN_00108e84(acStack_170 + lVar3 + lVar2 + lVar1 + 0x80,param_2,0xffffffff);
          }
          if (iVar4 != -1) {
            munmap(__addr,__len);
            return iVar4;
          }
          *param_2 = (long)__addr;
          param_2[1] = __len;
        }
        return 0;
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

