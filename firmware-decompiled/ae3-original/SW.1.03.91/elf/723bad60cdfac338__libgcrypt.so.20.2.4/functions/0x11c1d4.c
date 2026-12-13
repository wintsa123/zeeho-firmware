// 功能：功能未能确认；可见对 memcmp、syslog 的调用。
// rea decompile_all
// name: FUN_0011c1d4
// address: 0x11c1d4
// body: available
// range: 0x11c1d4-0x11c4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0011c1d4(undefined8 param_1,code *param_2,code *param_3,code *param_4,int param_5,
                   int param_6,int param_7)

{
  void *__s;
  long lVar1;
  void *__s_00;
  void *__s2;
  void *__s1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  size_t __n;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  size_t __n_00;
  
  uVar2 = param_7 + 0xfU & 0xfffffff0;
  iVar4 = param_6 * param_5;
  lVar5 = FUN_0010f844(1,param_6 * 2 + 0x10 + iVar4 * 3 + uVar2);
  if (lVar5 == 0) {
    pcVar6 = "failed to allocate memory";
  }
  else {
    lVar1 = lVar5 + ((ulong)(uint)-(int)lVar5 & 0xf);
    iVar3 = (*param_2)(lVar1,&DAT_0016ca20,0x10);
    if (iVar3 == 0) {
      __n_00 = (size_t)param_6;
      __s = (void *)(lVar1 + (ulong)uVar2);
      __s_00 = (void *)((long)__s + __n_00);
      memset(__s,0xd3,__n_00);
      __s2 = (void *)((long)__s_00 + __n_00);
      memset(__s_00,0xd3,__n_00);
      for (lVar7 = 0; (int)lVar7 < param_6; lVar7 = lVar7 + 1) {
        *(char *)((long)__s2 + lVar7) = (char)lVar7;
      }
      __n = (size_t)iVar4;
      __s1 = (void *)((long)__s2 + __n);
      lVar7 = (long)__s1 + __n;
      (*param_3)(lVar1,lVar7,__s);
      FUN_0011bdfc(__s,lVar7,__s2,__n_00);
      (*param_4)(lVar1,__s_00,__s1,lVar7,1);
      iVar3 = memcmp(__s1,__s2,__n_00);
      if (iVar3 == 0) {
        iVar3 = memcmp(__s_00,__s,__n_00);
        if (iVar3 == 0) {
          memset(__s,0xe6,__n_00);
          memset(__s_00,0xe6,__n_00);
          for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
            *(char *)((long)__s2 + lVar8) = (char)lVar8;
          }
          lVar8 = lVar7;
          pvVar10 = __s2;
          for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + param_6) {
            (*param_3)(lVar1,lVar8,__s);
            FUN_0011bdfc(__s,lVar8,pvVar10,__n_00);
            lVar8 = lVar8 + __n_00;
            pvVar10 = (void *)((long)pvVar10 + __n_00);
          }
          (*param_4)(lVar1,__s_00,__s1,lVar7,(long)param_5);
          iVar4 = memcmp(__s1,__s2,__n);
          if (iVar4 == 0) {
            iVar4 = memcmp(__s_00,__s,__n_00);
            if (iVar4 == 0) {
              FUN_0010f0e4(lVar5);
              return (char *)0x0;
            }
            FUN_0010f0e4(lVar5);
            pcVar6 = "Libgcrypt warning: %s-CFB-%d test failed (IV mismatch, parallel path)";
            uVar9 = (ulong)(uint)(param_6 << 3);
          }
          else {
            FUN_0010f0e4(lVar5);
            pcVar6 = "Libgcrypt warning: %s-CFB-%d test failed (plaintext mismatch, parallel path)";
            uVar9 = (ulong)(uint)(param_6 << 3);
          }
        }
        else {
          FUN_0010f0e4(lVar5);
          pcVar6 = "Libgcrypt warning: %s-CFB-%d test failed (IV mismatch)";
          uVar9 = (ulong)(uint)(param_6 << 3);
        }
      }
      else {
        FUN_0010f0e4(lVar5);
        pcVar6 = "Libgcrypt warning: %s-CFB-%d test failed (plaintext mismatch)";
        uVar9 = (ulong)(uint)(param_6 << 3);
      }
      syslog(0xc,pcVar6,param_1,uVar9);
      pcVar6 = "selftest for CFB failed - see syslog for details";
    }
    else {
      FUN_0010f0e4(lVar5);
      pcVar6 = "setkey failed";
    }
  }
  return pcVar6;
}

