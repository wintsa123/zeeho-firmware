// 功能：功能未能确认；可见对 strlen、strtoull 的调用。
// rea decompile_all
// name: FUN_0043f094
// address: 0x43f094
// body: available
// range: 0x43f094-0x43f417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043f094(undefined8 *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  ulonglong *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  uint uVar11;
  char *__s;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  ulonglong uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  ulonglong auStack_480 [128];
  char *local_18 [2];
  ulonglong *local_8;
  
  local_18[0] = param_2;
  __s = (char *)FUN_00484ef4(param_2);
  local_18[0] = __s;
  sVar12 = strlen(__s);
  uVar20 = (int)sVar12 + 2;
  lVar3 = -((ulong)(uVar20 >> 1) * 0x20 + 0x1e & 0x1ffffffff0);
  local_8 = (ulonglong *)((long)auStack_480 + lVar3 + 0x400);
  lVar4 = -((ulong)uVar20 + 0x1e & 0x1fffffff0);
  puVar9 = (undefined1 *)((long)auStack_480 + lVar4 + lVar3 + 0x400);
  *(undefined1 *)((long)auStack_480 + lVar4 + lVar3 + 0x400) = 0;
  pbVar16 = (byte *)((long)auStack_480 + lVar4 + lVar3 + 0x401);
  uVar20 = 0;
LAB_0043f11c:
  do {
    local_18[0] = (char *)FUN_00484ef4(local_18[0]);
    cVar2 = *local_18[0];
    if (cVar2 != '\0') {
      pcVar14 = (char *)FUN_0047b570();
      pcVar13 = local_18[0];
      piVar7 = DAT_004be030;
      if (local_18[0] == pcVar14) {
        if (9 < (byte)(cVar2 - 0x30U)) {
          if ((((uVar20 != 0x14) || (local_8[-1] != 0)) ||
              (cVar2 = *local_18[0], !(cVar2 == '+' || cVar2 == '-'))) || (local_18[0][1] != cVar2))
          {
            pcVar13 = "<<=";
            do {
              pcVar14 = local_18[0];
              while( true ) {
                if (*pcVar13 == '\0') {
                  uVar18 = (uint)(byte)pcVar13[1];
                  local_18[0] = pcVar14;
                  goto LAB_0043f290;
                }
                if (*pcVar14 != *pcVar13) break;
                pcVar13 = pcVar13 + 1;
                pcVar14 = pcVar14 + 1;
              }
              for (; *pcVar13 != '\0'; pcVar13 = pcVar13 + 1) {
              }
              pcVar14 = pcVar13 + 2;
              pcVar13 = pcVar13 + 2;
            } while (*pcVar14 != '\0');
            goto LAB_0043f34c;
          }
          uVar18 = 0xd;
          if (local_18[0][1] != '+') {
            uVar18 = 0x2d;
          }
          local_18[0] = local_18[0] + 1;
LAB_0043f290:
          if (uVar20 == 0x33 || (uVar20 - 0x13 & 0xff) < 2) {
            uVar20 = 0x14;
          }
          else if (uVar18 == 0x13) {
            uVar18 = 0x12;
          }
          else {
            if (uVar18 < 0x14) {
              bVar10 = uVar18 == 0xd;
              uVar11 = 0x31;
            }
            else {
              if (uVar18 == 0x2d) {
                uVar18 = 0x11;
                goto LAB_0043f2bc;
              }
              bVar10 = uVar18 == 0x33;
              uVar11 = 0x32;
            }
            if (bVar10) {
              uVar18 = uVar11;
            }
          }
LAB_0043f2bc:
          uVar11 = uVar18 & 0x1f;
          if (!(0xe < (uVar11 - 1 & 0xff) && uVar11 != 0x14)) {
            if (uVar20 != 0x14) goto LAB_0043f34c;
            while (pbVar16 != (byte *)((long)auStack_480 + lVar4 + lVar3 + 0x400)) {
              pbVar19 = pbVar16 + -1;
              bVar1 = *pbVar19;
              if (uVar18 == 0x34) {
                pbVar16 = pbVar19;
                if (bVar1 == 0) goto LAB_0043f11c;
              }
              else {
                uVar17 = bVar1 & 0x1f;
                if (uVar11 == 3) {
                  uVar11 = 2;
                  if (uVar17 != 3) goto LAB_0043f3d4;
                }
                else {
                  if (uVar17 == 3) {
                    uVar17 = 2;
                  }
LAB_0043f3d4:
                  if (uVar17 < uVar11) goto LAB_0043f3f0;
                  if ((uVar11 != uVar17) || (0xf < uVar11)) goto LAB_0043f39c;
                }
                if ((0x8014UL >> uVar11 & 1) != 0) goto LAB_0043f3f0;
              }
LAB_0043f39c:
              pcVar13 = (char *)FUN_0043ecb8(param_1,bVar1,(long)auStack_480 + lVar3 + 0x400,
                                             &local_8);
              pbVar16 = pbVar19;
              if (pcVar13 != (char *)0x0) goto LAB_0043f354;
            }
            if (uVar18 == 0x34) goto LAB_0043f34c;
          }
LAB_0043f3f0:
          *pbVar16 = (byte)uVar18;
          pbVar16 = pbVar16 + 1;
          uVar20 = uVar18;
          goto LAB_0043f11c;
        }
        local_8[3] = 0;
        *DAT_004be030 = 0;
        uVar15 = strtoull(pcVar14,local_18,0);
        puVar8 = local_8;
        *local_8 = uVar15;
        if (*piVar7 != 0) {
          *puVar8 = 0;
        }
      }
      else {
        lVar6 = 1 - (long)local_18[0];
        lVar5 = -((ulong)(pcVar14 + (0x1f - (long)local_18[0])) & 0xfffffffffffffff0);
        local_8[3] = (long)puVar9 + lVar5;
        FUN_00484bb8((long)puVar9 + lVar5,pcVar13,pcVar14 + lVar6);
        puVar9 = puVar9 + lVar5;
        local_18[0] = pcVar14;
      }
      *(undefined1 *)(local_8 + 2) = 0;
      uVar20 = 0x14;
      local_8 = local_8 + 4;
      goto LAB_0043f11c;
    }
    if (__s == local_18[0]) {
      *(undefined8 *)((long)auStack_480 + lVar3 + 0x400) = 0;
      goto LAB_0043f140;
    }
    if (local_18[0] == "") {
      if (local_8 == (ulonglong *)((long)auStack_480 + lVar3 + 0x420)) {
        if (*(long *)((long)auStack_480 + lVar3 + 0x418) == 0) {
LAB_0043f140:
          pcVar13 = (char *)0x0;
        }
        else {
          pcVar13 = (char *)FUN_0043f418(param_1,(long)auStack_480 + lVar3 + 0x400);
        }
      }
      else {
LAB_0043f34c:
        pcVar13 = "arithmetic syntax error";
LAB_0043f354:
        *(undefined8 *)((long)auStack_480 + lVar3 + 0x400) = 0xffffffffffffffff;
      }
      *param_1 = pcVar13;
      return *(undefined8 *)((long)auStack_480 + lVar3 + 0x400);
    }
    local_18[0] = ")";
  } while( true );
}

