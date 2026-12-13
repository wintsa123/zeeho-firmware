// 功能：功能未能确认；可见对 strncpy、gnu_dev_major 的调用。
// rea decompile_all
// name: FUN_00450958
// address: 0x450958
// body: available
// range: 0x450958-0x450c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00450958(int *param_1,char *param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  FILE *param0;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  char acStack_200 [99];
  char local_19d;
  undefined1 auStack_19c [8];
  undefined1 auStack_194 [8];
  undefined1 auStack_18c [8];
  ulong local_184;
  undefined2 local_17c;
  undefined1 local_17a;
  undefined1 auStack_178 [20];
  undefined1 local_164;
  char acStack_163 [99];
  char local_100;
  undefined1 auStack_f7 [32];
  undefined1 auStack_d7 [32];
  undefined1 auStack_b7 [8];
  undefined1 auStack_af [175];
  
  memset(acStack_200,0,0x200);
  strncpy(acStack_200,param_2,100);
  FUN_00450790(auStack_19c,8,*(uint *)(param_4 + 0x10) & 0xfff);
  FUN_00450790(auStack_194,8,*(undefined4 *)(param_4 + 0x18));
  FUN_00450790(auStack_18c,8,*(undefined4 *)(param_4 + 0x1c));
  lVar7 = *(long *)(param_4 + 0x58);
  local_184 = 0x3030303030303030;
  local_17c = 0x3030;
  local_17a = 0x30;
  if (lVar7 < 0) {
    lVar7 = 0;
  }
  FUN_00450790(auStack_178,0xc,lVar7);
  uVar4 = FUN_00482254(*(undefined4 *)(param_4 + 0x18));
  FUN_00484bb8(auStack_f7,uVar4,0x20);
  uVar4 = FUN_0048226c(*(undefined4 *)(param_4 + 0x1c));
  FUN_00484bb8(auStack_d7,uVar4,0x20);
  if (*(long *)(param_1 + 6) == 0) {
    uVar3 = *(uint *)(param_4 + 0x10) & 0xf000;
    if (uVar3 == 0xa000) {
      pcVar5 = (char *)FUN_004096ac(param_3);
      if (pcVar5 == (char *)0x0) {
        return 0;
      }
      local_164 = 0x32;
      strncpy(acStack_163,pcVar5,100);
      if (local_100 != '\0') {
        FUN_0045085c(*param_1,0x4b,pcVar5,0);
      }
      free(pcVar5);
      goto LAB_00450a78;
    }
    if (uVar3 != 0x4000) {
      if (uVar3 == 0x2000) {
        local_164 = 0x33;
      }
      else {
        if (uVar3 != 0x6000) {
          if (uVar3 == 0x1000) {
            local_164 = 0x36;
          }
          else {
            if (uVar3 != 0x8000) {
              FUN_00408420("%s: unknown file type",param_3);
              return 0;
            }
            uVar8 = *(ulong *)(param_4 + 0x30);
            if (uVar8 < 0x1000000000) {
              FUN_00450790(&local_184,0xc);
            }
            else {
              lVar7 = 0x87;
              do {
                cVar2 = (char)uVar8;
                acStack_200[lVar7] = cVar2;
                lVar7 = lVar7 + -1;
                uVar8 = uVar8 >> 8;
              } while (lVar7 != 0x7b);
              local_184 = CONCAT71(local_184._1_7_,cVar2) | 0x80;
            }
            local_164 = 0x30;
          }
          goto LAB_00450a78;
        }
        local_164 = 0x34;
      }
      uVar3 = gnu_dev_major(*(ulonglong *)(param_4 + 0x20));
      FUN_00450790(auStack_b7,8,uVar3);
      uVar3 = gnu_dev_minor(*(ulonglong *)(param_4 + 0x20));
      FUN_00450790(auStack_af,8,uVar3);
      goto LAB_00450a78;
    }
    local_164 = 0x35;
    if (local_19d == '\0') {
      sVar6 = strlen(acStack_200);
      acStack_200[sVar6] = '/';
      goto LAB_00450a78;
    }
    iVar1 = *param_1;
  }
  else {
    pcVar5 = (char *)(*(long *)(param_1 + 6) + 0x18);
    local_164 = 0x31;
    strncpy(acStack_163,pcVar5,100);
    if (local_100 != '\0') {
      FUN_0045085c(*param_1,0x4b,pcVar5,0);
    }
LAB_00450a78:
    iVar1 = *param_1;
    if (local_19d == '\0') goto LAB_00450aa0;
  }
  FUN_0045085c(iVar1,0x4c,param_2,(*(uint *)(param_4 + 0x10) & 0xf000) == 0x4000);
LAB_00450aa0:
  FUN_004507f0(*param_1,acStack_200);
  if (param_1[1] != 0) {
    param0 = stdout;
    if (*param_1 == 1) {
      param0 = stderr;
    }
    pcVar5 = "";
    if ((*(uint *)(param_4 + 0x10) & 0xf000) == 0x4000) {
      pcVar5 = "/";
    }
    fprintf(param0,"%s%s\n",param_2,pcVar5);
  }
  return 1;
}

