// 功能：功能未能确认；可见对 strlen、strcmp 的调用。
// rea decompile_all
// name: xtables_find_match
// address: 0x104a38
// body: available
// range: 0x104a38-0x104e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104cd4 to 0x103230 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * xtables_find_match(char *param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *pvVar12;
  long extraout_x8;
  ulong extraout_x9;
  code *pcVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  
  sVar4 = strlen(param_1);
  if (0x1c < sVar4) {
    (**(code **)(xt_params + 0x28))(2,"Invalid match name \"%s\" (%u chars max)",param_1,0x1c);
  }
  pcVar13 = (code *)0x109000;
  iVar3 = strcmp(param_1,"icmpv6");
  if (iVar3 == 0) goto LAB_00104bc4;
  iVar3 = strcmp(param_1,"ipv6-icmp");
  if (iVar3 == 0) goto LAB_00104bc4;
  iVar3 = strcmp(param_1,"icmp6");
  if (iVar3 == 0) {
    param_1 = "icmp6";
  }
LAB_00104ad8:
  plVar14 = &xtables_pending_matches;
LAB_00104ae8:
  do {
    lVar16 = *plVar14;
    if (lVar16 == 0) goto code_r0x00104af0;
    lVar11 = *(long *)(lVar16 + 0x10);
    cVar2 = FUN_00103a50(param_1,lVar11,*(undefined2 *)(lVar16 + 0x22));
    if (cVar2 != '\0') {
      pcVar13 = *(code **)(xt_params + 0x30);
      uVar1 = *(undefined4 *)(afinfo + 0x1c);
      *plVar14 = *(long *)(lVar16 + 8);
      if (*(long *)(lVar16 + 0x18) != 0) {
        lVar11 = *(long *)(lVar16 + 0x18);
      }
      iVar3 = (*pcVar13)(lVar11,*(undefined1 *)(lVar16 + 0x20),uVar1);
      if (iVar3 != 0) {
        pvVar6 = (void *)xtables_find_match(*(undefined8 *)(lVar16 + 0x10),1,0);
        pvVar5 = (void *)0x0;
LAB_00104c58:
        if (pvVar6 != (void *)0x0) {
          iVar3 = FUN_00103aa4(*(long *)((long)pvVar6 + 0x18) != 0,
                               *(undefined1 *)((long)pvVar6 + 0x20),
                               *(undefined2 *)((long)pvVar6 + 0x22),*(long *)(lVar16 + 0x18) != 0,
                               *(undefined1 *)(lVar16 + 0x20),*(undefined2 *)(lVar16 + 0x22));
          if (iVar3 == 0) {
            fprintf(_stderr,"%s: match `%s\' already registered.\n",*(char **)(xt_params + 8),
                    *(char **)(lVar16 + 0x10));
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          lVar11 = extraout_x8;
          if (extraout_x8 == 0) {
            lVar11 = *(long *)((long)pvVar6 + 0x10);
          }
          if (iVar3 < 1) {
            plVar9 = (long *)&xtables_matches;
            for (pvVar5 = xtables_matches; pvVar6 != pvVar5; pvVar5 = *(void **)((long)pvVar5 + 8))
            {
              plVar9 = (long *)((long)pvVar5 + 8);
            }
            goto LAB_00104d6c;
          }
          iVar3 = (**(code **)(xt_params + 0x30))
                            (lVar11,extraout_x9 & 0xffffffff,*(undefined4 *)(afinfo + 0x1c));
          if (iVar3 == 0) {
            puVar10 = &xtables_matches;
            for (pvVar5 = xtables_matches; pvVar6 != pvVar5; pvVar5 = *(void **)((long)pvVar5 + 8))
            {
              puVar10 = (undefined8 *)((long)pvVar5 + 8);
            }
            *puVar10 = *(undefined8 *)((long)pvVar6 + 8);
          }
          pvVar12 = *(void **)((long)pvVar6 + 8);
          if ((pvVar12 != (void *)0x0) &&
             (cVar2 = FUN_00103a50(*(undefined8 *)(lVar16 + 0x10),
                                   *(undefined8 *)((long)pvVar12 + 0x10),
                                   *(undefined2 *)((long)pvVar12 + 0x22)), cVar2 != '\0')) break;
          goto LAB_00104c64;
        }
        if (pvVar5 == (void *)0x0) {
          plVar9 = (long *)&xtables_matches;
          for (pvVar5 = xtables_matches; pvVar6 = (void *)0x0, pvVar5 != (void *)0x0;
              pvVar5 = *(void **)((long)pvVar5 + 8)) {
            plVar9 = (long *)((long)pvVar5 + 8);
          }
        }
        else {
          pvVar6 = pvVar5;
LAB_00104c64:
          plVar9 = (long *)((long)pvVar6 + 8);
          pvVar6 = *(void **)((long)pvVar6 + 8);
        }
LAB_00104d6c:
        *(void **)(lVar16 + 8) = pvVar6;
        *plVar9 = lVar16;
        *(undefined8 *)(lVar16 + 0xb0) = 0;
        *(undefined4 *)(lVar16 + 0xb8) = 0;
        goto LAB_00104ae8;
      }
      *plVar14 = lVar16;
    }
    plVar14 = (long *)(lVar16 + 8);
  } while( true );
  pvVar5 = pvVar6;
  pvVar6 = pvVar12;
  goto LAB_00104c58;
code_r0x00104af0:
  for (pvVar6 = xtables_matches; pvVar6 != (void *)0x0; pvVar6 = *(void **)((long)pvVar6 + 8)) {
    cVar2 = FUN_00103a50(param_1,*(undefined8 *)((long)pvVar6 + 0x10),
                         *(undefined2 *)((long)pvVar6 + 0x22));
    if (cVar2 != '\0') {
      if (*(long *)((long)pvVar6 + 0xb0) != 0) {
        pvVar5 = (void *)xtables_malloc(0xc0);
        pvVar6 = memcpy(pvVar5,pvVar6,0xc0);
        *(void **)((long)pvVar6 + 8) = pvVar6;
        *(undefined8 *)((long)pvVar6 + 0xa0) = 0;
        *(undefined4 *)((long)pvVar6 + 0xb8) = 0;
      }
      break;
    }
  }
  if (pvVar6 != (void *)0x0 || param_2 == 0) goto LAB_00104dac;
  if (param_2 == 1) {
    pvVar6 = (void *)0x0;
LAB_00104dac:
    if (pvVar6 != (void *)0x0 && param_3 != (undefined8 *)0x0) {
      puVar10 = (undefined8 *)xtables_malloc(0x18);
      while (puVar15 = (undefined8 *)*param_3, puVar15 != (undefined8 *)0x0) {
        cVar2 = FUN_00103a50(param_1,*(undefined8 *)(puVar15[1] + 0x10),
                             *(undefined2 *)(puVar15[1] + 0x22));
        if (cVar2 != '\0') {
          *(undefined1 *)(puVar15 + 2) = 1;
        }
        param_3 = puVar15;
      }
      *puVar10 = 0;
      puVar10[1] = pvVar6;
      *(undefined1 *)(puVar10 + 2) = 0;
      *param_3 = puVar10;
    }
    return pvVar6;
  }
  pvVar6 = (void *)FUN_001048a8(DAT_0011b358,*(undefined8 *)(afinfo + 0x10),param_1,0);
  if (pvVar6 != (void *)0x0 || param_2 != 3) goto LAB_00104dac;
  pcVar13 = *(code **)(xt_params + 0x28);
  piVar7 = __errno_location();
  pcVar8 = strerror(*piVar7);
  (*pcVar13)(2,"Couldn\'t load match `%s\':%s\n",param_1,pcVar8);
LAB_00104bc4:
  param_1 = (char *)(pcVar13 + 0x79);
  goto LAB_00104ad8;
}

