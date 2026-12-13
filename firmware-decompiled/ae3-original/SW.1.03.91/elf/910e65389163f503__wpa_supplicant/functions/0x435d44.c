// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00435d44
// address: 0x435d44
// body: available
// range: 0x435d44-0x43613f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x435ddc to 0x435d20 FUN_00435d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x435e64 to 0x435740 FUN_00435740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435d44(long *param_1,long *param_2,undefined1 param_3,byte *param_4,ulong param_5)

{
  char *__s;
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  size_t sVar7;
  size_t sVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  size_t __n;
  char *pcVar12;
  size_t __n_00;
  undefined1 *puVar13;
  char *__s_00;
  byte *local_10;
  
  __n = (size_t)*param_4;
  FUN_004162a8(2,"P2P: SD Request for ASP",param_4,param_5);
  if (*(long *)(*param_1 + 0xb8) == 0) {
    FUN_004161dc(2,"P2P: ASP protocol not available");
    FUN_00435d20(param_2,0xb,param_3);
    return;
  }
  if (__n + 1 < param_5) {
    local_10 = param_4 + __n + 2;
    __n_00 = (size_t)param_4[__n + 1];
    lVar10 = __n_00 + 2;
    if (__n_00 == 0) {
      lVar10 = 1;
    }
  }
  else {
    __n_00 = 0;
    lVar10 = 1;
    local_10 = (byte *)0x0;
  }
  if (param_5 < __n + lVar10) {
    FUN_004161dc(2,"P2P: ASP bad request");
    if ((ulong)(*param_2 - param_2[1]) < 5) {
      return;
    }
    uVar11 = 3;
  }
  else {
    if ((__n == 0) || (param_4[__n] != 0x2a)) {
      bVar4 = false;
    }
    else {
      __n = __n - 1;
      bVar4 = true;
    }
    plVar6 = (long *)FUN_004374ac();
    puVar13 = (undefined1 *)0x0;
    pcVar12 = (char *)0x0;
    for (; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      __s = (char *)((long)plVar6 + 0x22);
      if (((bVar4) || (sVar7 = strlen(__s), sVar7 == __n)) &&
         (iVar5 = memcmp(__s,param_4 + 1,__n), iVar5 == 0)) {
        __s_00 = (char *)plVar6[1];
        if (local_10 != (byte *)0x0 && __n_00 != 0) {
          if (__s_00 == (char *)0x0) goto LAB_00435f50;
          sVar8 = strlen(__s_00);
          sVar7 = sVar8;
          do {
            if ((sVar7 == 0) || (sVar7 < __n_00)) goto LAB_00435f50;
            lVar10 = sVar8 - sVar7;
            sVar7 = sVar7 - 1;
            iVar5 = memcmp(__s_00 + lVar10,local_10,__n_00);
          } while (iVar5 != 0);
        }
        sVar7 = strlen(__s);
        if (__s_00 == (char *)0x0) {
          sVar8 = 0;
        }
        else {
          sVar8 = strlen(__s_00);
        }
        if (0xff < sVar7 || 0xffff < sVar8) {
          return;
        }
        if (puVar13 == (undefined1 *)0x0 && pcVar12 == (char *)0x0) {
          if ((ulong)(*param_2 - param_2[1]) < sVar7 + 0x10 + sVar8) {
            return;
          }
          puVar13 = (undefined1 *)FUN_00417188(param_2,2);
          FUN_00435568(param_2,0xb);
          FUN_00435568(param_2,param_3);
          FUN_00435568(param_2,0);
          pcVar12 = (char *)FUN_00417188(param_2,1);
          *pcVar12 = '\0';
        }
        else if ((ulong)(*param_2 - param_2[1]) < sVar7 + 10 + sVar8) {
          return;
        }
        if (sVar8 == 0) {
          FUN_004161dc(2,"P2P: Add Svc: %s",__s);
        }
        else {
          FUN_004161dc(2,"P2P: Add Svc: %s info: %s",__s,plVar6[1]);
        }
        uVar2 = *(undefined4 *)(plVar6 + 2);
        puVar9 = (undefined1 *)FUN_00417188(param_2,4);
        *puVar9 = (char)uVar2;
        puVar9[3] = (char)((uint)uVar2 >> 0x18);
        puVar9[2] = (char)((uint)uVar2 >> 0x10);
        puVar9[1] = (char)((uint)uVar2 >> 8);
        uVar3 = *(undefined2 *)((long)plVar6 + 0x14);
        puVar9 = (undefined1 *)FUN_00417188(param_2,2);
        puVar9[1] = (char)uVar3;
        *puVar9 = (char)((ushort)uVar3 >> 8);
        FUN_00435568(param_2,sVar7 & 0xffffffff);
        FUN_004357cc(param_2,__s,sVar7);
        FUN_00435568(param_2,*(undefined1 *)((long)plVar6 + 0x16));
        FUN_00435590(param_2,sVar8 & 0xffffffff);
        FUN_004357cc(param_2,plVar6[1],sVar8);
        *pcVar12 = *pcVar12 + '\x01';
        iVar5 = FUN_00417188(param_2,0);
        uVar1 = (iVar5 - (int)puVar13) - 2U & 0xffff;
        *puVar13 = (char)uVar1;
        puVar13[1] = (char)(uVar1 >> 8);
      }
LAB_00435f50:
    }
    if (pcVar12 != (char *)0x0) {
      return;
    }
    FUN_004161dc(2,"P2P: ASP service not found");
    if ((ulong)(*param_2 - param_2[1]) < 5) {
      return;
    }
    uVar11 = 2;
  }
  FUN_00435740(param_2,0xb,param_3,uVar11);
  return;
}

