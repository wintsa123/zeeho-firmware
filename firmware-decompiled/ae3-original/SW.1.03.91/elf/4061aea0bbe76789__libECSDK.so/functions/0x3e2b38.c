// 功能：功能未能确认；可见对 sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::istream::getline
// address: 0x3e2b38
// body: available
// range: 0x3e2b38-0x3e2e8b inclusive
// range: 0x3e2ef4-0x3e2efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::istream::getline(char*, long, char) */

istream * __thiscall std::istream::getline(istream *this,char *param_1,long param_2,char param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  byte *pbVar6;
  size_t __n;
  long lVar7;
  byte *pbVar8;
  void *__s;
  long *plVar9;
  void *pvVar10;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    if (param_2 < 1) {
      lVar7 = *(long *)(this + 8);
joined_r0x003e2e3c:
      if (lVar7 != 0) {
        return this;
      }
    }
    else {
      *param_1 = '\0';
      lVar4 = *(long *)(this + 8);
joined_r0x003e2dd0:
      if (lVar4 != 0) {
        return this;
      }
    }
    uVar2 = 4;
LAB_003e2b8c:
    ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
               uVar2 | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
    return this;
  }
  plVar9 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((byte *)plVar9[2] < (byte *)plVar9[3]) {
    uVar2 = (uint)*(byte *)plVar9[2];
  }
  else {
                    /* try { // try from 003e2d4c to 003e2d4f has its CatchHandler @ 003e2e8c */
    uVar2 = (**(code **)(*plVar9 + 0x48))(plVar9);
  }
LAB_003e2be8:
  lVar4 = *(long *)(this + 8);
LAB_003e2bec:
  do {
    lVar7 = lVar4 + 1;
    if (param_2 <= lVar7) {
      if (uVar2 == 0xffffffff) {
        if (0 < param_2) {
          *param_1 = '\0';
          uVar2 = 6;
          if (*(long *)(this + 8) != 0) {
            uVar2 = 2;
          }
          goto LAB_003e2b8c;
        }
        uVar2 = 2;
        goto LAB_003e2d80;
      }
      if ((byte)param_3 != uVar2) {
        if (param_2 < 1) {
          uVar2 = 4;
          goto LAB_003e2d80;
        }
        *param_1 = '\0';
        uVar2 = 4;
        goto LAB_003e2b8c;
      }
      __s = (void *)plVar9[2];
      pvVar10 = (void *)plVar9[3];
LAB_003e2da0:
      *(long *)(this + 8) = lVar7;
      if (__s < pvVar10) {
        plVar9[2] = (long)__s + 1;
        if (param_2 < 1) goto joined_r0x003e2e3c;
      }
      else {
                    /* try { // try from 003e2e20 to 003e2e23 has its CatchHandler @ 003e2f00 */
        (**(code **)(*plVar9 + 0x50))(plVar9);
        if (param_2 < 1) {
          lVar7 = *(long *)(this + 8);
          goto joined_r0x003e2e3c;
        }
      }
      *param_1 = '\0';
      lVar4 = *(long *)(this + 8);
      goto joined_r0x003e2dd0;
    }
    if (uVar2 == 0xffffffff) goto LAB_003e2d6c;
    __s = (void *)plVar9[2];
    pvVar10 = (void *)plVar9[3];
    if ((byte)param_3 == uVar2) goto LAB_003e2da0;
    __n = (param_2 - lVar4) - 1;
    if ((long)pvVar10 - (long)__s < (long)__n) {
      __n = (long)pvVar10 - (long)__s;
    }
    if ((long)__n < 2) break;
    pvVar5 = memchr(__s,(uint)(byte)param_3,__n);
    if ((pvVar5 == (void *)0x0) || (__n = (long)pvVar5 - (long)__s, __n != 0)) {
      memcpy(param_1,__s,__n);
      __s = (void *)plVar9[2];
      uVar1 = plVar9[3];
      param_1 = param_1 + __n;
      lVar4 = *(long *)(this + 8);
      plVar9[2] = (long)__s + __n;
      lVar4 = lVar4 + __n;
      *(long *)(this + 8) = lVar4;
      if (uVar1 <= (long)__s + __n) goto LAB_003e2cd4;
    }
    else {
      plVar9[2] = (long)__s;
      *(long *)(this + 8) = lVar4;
      if (pvVar10 <= __s) {
LAB_003e2cd4:
                    /* try { // try from 003e2ce0 to 003e2ce3 has its CatchHandler @ 003e2efc */
        uVar2 = (**(code **)(*plVar9 + 0x48))(plVar9);
        goto LAB_003e2be8;
      }
    }
    uVar2 = (uint)*(byte *)((long)__s + __n);
  } while( true );
  *param_1 = (char)uVar2;
  param_1 = param_1 + 1;
  pbVar6 = (byte *)plVar9[2];
  pbVar8 = (byte *)plVar9[3];
  *(long *)(this + 8) = *(long *)(this + 8) + 1;
  if (pbVar6 < pbVar8) {
    pbVar6 = pbVar6 + 1;
    plVar9[2] = (long)pbVar6;
  }
  else {
                    /* try { // try from 003e2d60 to 003e2dfb has its CatchHandler @ 003e2f04 */
    iVar3 = (**(code **)(*plVar9 + 0x50))(plVar9);
    if (iVar3 == -1) {
LAB_003e2d6c:
      if (param_2 < 1) {
        uVar2 = 2;
        lVar4 = *(long *)(this + 8);
      }
      else {
        *param_1 = '\0';
        uVar2 = 2;
        lVar4 = *(long *)(this + 8);
      }
LAB_003e2d80:
      if (lVar4 == 0) {
        uVar2 = uVar2 | 4;
      }
      goto LAB_003e2b8c;
    }
    pbVar6 = (byte *)plVar9[2];
    pbVar8 = (byte *)plVar9[3];
  }
  if (pbVar8 <= pbVar6) goto LAB_003e2dec;
  uVar2 = (uint)*pbVar6;
  lVar4 = *(long *)(this + 8);
  goto LAB_003e2bec;
LAB_003e2dec:
  uVar2 = (**(code **)(*plVar9 + 0x48))(plVar9);
  goto LAB_003e2be8;
}

