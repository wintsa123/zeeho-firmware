// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00424c98
// address: 0x424c98
// body: available
// range: 0x424c98-0x42512f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x424d30 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x424fa8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00424c98(int param_1,ushort param_2,long *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char cVar13;
  char *pcVar14;
  char cVar15;
  char *__s;
  char local_170;
  char cStack_16f;
  undefined2 uStack_16e;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 local_118;
  undefined2 local_114;
  ushort local_112;
  char local_108;
  char local_107;
  undefined1 local_105;
  undefined4 local_104;
  
  memset(&local_118,0,0x118);
  local_118 = 0x18;
  uVar12 = 0;
  local_108 = DAT_004be015;
  uVar10 = 0;
  cVar13 = '\0';
  cVar15 = '\0';
  pcVar14 = (char *)0x0;
  pcVar11 = (char *)0x0;
  cVar1 = '\0';
  local_114 = (undefined2)param_1;
  local_112 = param_2 | 1;
  for (; *param_3 != 0; param_3 = param_3 + 1) {
    uVar2 = FUN_00407d98(&DAT_004a0dbd);
    if (-1 < (int)uVar2) {
      param_3 = (long *)FUN_0042adf0(param_3);
    }
    __s = (char *)*param_3;
    if (uVar2 < 2) {
      if (cVar13 != '\0') {
        pcVar5 = "peer";
LAB_00424d70:
        FUN_0042aed8(pcVar5,__s);
      }
      FUN_0042ac04(&local_158,__s,local_108);
      cVar13 = local_158._1_1_;
      if (local_108 == '\0') {
        local_108 = (char)local_158;
      }
      FUN_00429bc8(&local_118,0x118,1,(long)&local_158 + 4,local_158._1_1_);
      local_107 = (char)(local_158 >> 0x10);
    }
    else if (uVar2 < 4) {
      if (uVar10 != 0) {
        pcVar5 = "broadcast";
        goto LAB_00424d70;
      }
      if (*__s == '+') {
        if (__s[1] != '\0') goto LAB_00424df0;
        uVar10 = 0xffffffff;
      }
      else if ((*__s == '-') && (__s[1] == '\0')) {
        uVar10 = 0xfffffffe;
      }
      else {
LAB_00424df0:
        FUN_0042abb0(&local_140,__s,local_108);
        if (local_108 == '\0') {
          local_108 = (char)local_140;
        }
        FUN_00429bc8(&local_118,0x118,4,(long)&local_140 + 4,local_140._1_1_);
        uVar10 = (uint)local_140._1_1_;
      }
    }
    else if (uVar2 == 4) {
      if (cVar1 != '\0') {
        pcVar5 = "anycast";
        goto LAB_00424d70;
      }
      FUN_0042abb0(&local_140,__s,local_108);
      if (local_108 == '\0') {
        local_108 = (char)local_140;
      }
      FUN_00429bc8(&local_118,0x118,5,(long)&local_140 + 4,local_140._1_1_);
      cVar1 = local_140._1_1_;
    }
    else if (uVar2 == 5) {
      local_140 = local_140 & 0xffffffff00000000;
      iVar3 = FUN_0042a5d4(&local_140,__s);
      if (iVar3 != 0) {
        FUN_0042ae14(*param_3,"scope");
      }
      uVar12 = 1;
      local_105 = (undefined1)local_140;
    }
    else if (uVar2 == 6) {
      pcVar11 = __s;
    }
    else if (uVar2 == 7) {
      sVar6 = strlen(__s);
      FUN_00429bc8(&local_118,0x118,3,__s,(int)sVar6 + 1);
      pcVar14 = __s;
    }
    else {
      if (cVar15 != '\0') {
        FUN_0042aef0("local",__s);
      }
      FUN_0042ac04(&local_170,__s,local_108);
      if (local_108 == '\0') {
        local_108 = local_170;
      }
      FUN_00429bc8(&local_118,0x118,2,&uStack_16c,cStack_16f);
      cVar15 = cStack_16f;
    }
  }
  if (pcVar11 == (char *)0x0) {
    pcVar11 = "need \"dev IFACE\"";
LAB_00424d30:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar11);
  }
  if ((pcVar14 != (char *)0x0) && (lVar7 = FUN_00407d64(pcVar14,pcVar11), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("\"dev\" (%s) must match \"label\" (%s)",pcVar11,pcVar14);
  }
  if ((cVar13 == '\0' && cVar15 != '\0') && (param_1 != 0x15)) {
    local_158 = CONCAT44(uStack_16c,CONCAT22(uStack_16e,CONCAT11(cStack_16f,local_170)));
    uStack_150 = uStack_168;
    local_148 = local_160;
    FUN_00429bc8(&local_118,0x118,1,&uStack_16c,cStack_16f);
  }
  if (local_107 == '\0') {
    local_107 = (char)uStack_16e;
  }
  uVar2 = (uint)(param_1 != 0x15) & uVar10 >> 0x1f;
  if (uVar2 != 0) {
    if (local_108 != '\x02') {
      pcVar11 = "broadcast can be set only for IPv4 addresses";
      goto LAB_00424d30;
    }
    local_140 = local_158;
    uVar8 = local_140;
    uStack_138 = uStack_150;
    local_130 = local_148;
    iVar3 = (int)local_158 >> 0x10;
    if (iVar3 < 0x1f) {
      local_140._4_4_ = (uint)(local_158 >> 0x20);
      uVar4 = 0;
      for (iVar9 = 0x1f; iVar3 <= iVar9; iVar9 = iVar9 + -1) {
        uVar4 = 1 << (ulong)(0x1fU - iVar9 & 0x1f);
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
        if (uVar10 == 0xffffffff) {
          local_140._4_4_ = local_140._4_4_ | uVar4;
        }
        else {
          local_140._4_4_ = local_140._4_4_ & (uVar4 ^ 0xffffffff);
        }
        uVar4 = uVar2;
      }
      if (uVar4 != 0) {
        local_140 = CONCAT44(local_140._4_4_,(int)local_158);
        uVar8 = local_140;
      }
      local_140 = uVar8;
      FUN_00429bc8(&local_118,0x118,4,(long)&local_140 + 4,local_140._1_1_);
    }
  }
  if (((uint)(param_1 != 0x15) & (uVar12 ^ 1)) != 0) {
    if ((local_170 == '\x02') && (cStack_16f != '\0')) {
      local_105 = 0;
      if ((char)uStack_16c == '\x7f') {
        local_105 = 0xfe;
      }
    }
    else {
      local_105 = 0;
    }
  }
  FUN_00429584(&local_140);
  FUN_0042a0ec(&local_140);
  local_104 = FUN_0042a0c0(pcVar11);
  uVar8 = FUN_004298fc(&local_140,&local_118,0);
  return ((uint)(uVar8 >> 0x1f) & 1) << 1;
}

