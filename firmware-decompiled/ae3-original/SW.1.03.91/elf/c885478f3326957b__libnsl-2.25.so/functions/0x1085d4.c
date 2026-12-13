// 功能：功能未能确认；可见对 clnttcp_create、clntudp_create 的调用。
// rea decompile_all
// name: FUN_001085d4
// address: 0x1085d4
// body: available
// range: 0x1085d4-0x1085d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001085d4(undefined8 *param_1)

{
  sockaddr_in *__raddr;
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  __pid_t _Var6;
  __uid_t _Var7;
  int iVar8;
  CLIENT *pCVar9;
  AUTH *pAVar10;
  int *piVar11;
  int *piVar12;
  size_t __size;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  des_block dStack_108;
  char acStack_100 [255];
  undefined1 uStack_1;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x28;
  }
  __raddr = (sockaddr_in *)(param_1 + 6);
  lVar15 = param_1[1];
  *(undefined8 *)((long)param_1 + 0x32) = 0;
  *(undefined4 *)((long)param_1 + 0x3a) = 0;
  lVar14 = (ulong)*(uint *)((long)param_1 + 0x14) * 0x30;
  *(undefined2 *)((long)param_1 + 0x3e) = 0;
  lVar1 = lVar15 + lVar14;
  *(undefined2 *)(param_1 + 6) = 2;
  iVar3 = FUN_00108330(*(undefined8 *)
                        (*(long *)(lVar1 + 0x10) + (ulong)*(uint *)(param_1 + 3) * 0x18));
  *(int *)((long)param_1 + 0x34) = iVar3;
  if (iVar3 == -1) {
    return 0x28;
  }
  uVar4 = 6;
  if (*(int *)((long)param_1 + 0x2c) != 0) {
    uVar4 = 0x11;
  }
  uVar5 = FUN_0010dcc0(__raddr,0x187cc,3,uVar4);
  if ((uVar5 & 0xffff) == 0) {
    return 0x1c;
  }
  *(ushort *)((long)param_1 + 0x32) =
       (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff00ff) << 8);
  piVar11 = (int *)(param_1 + 8);
  *piVar11 = -1;
  if (*(int *)((long)param_1 + 0x2c) == 0) {
    pCVar9 = clnttcp_create(__raddr,0x187cc,3,piVar11,0,0);
    *param_1 = pCVar9;
  }
  else {
    pCVar9 = clntudp_create(__raddr,0x187cc,3,(timeval)ZEXT816(5),piVar11);
    *param_1 = pCVar9;
  }
  if (pCVar9 == (CLIENT *)0x0) {
    return 0x1c;
  }
  (*pCVar9->cl_ops->cl_control)(pCVar9,1,"\n");
  iVar3 = fcntl(*(int *)(param_1 + 8),2,1);
  if (iVar3 == -1) {
    perror("fcntl: F_SETFD");
  }
  if (*(int *)(param_1 + 5) == 0) {
    return 0;
  }
  puVar16 = (undefined8 *)*param_1;
  if (*(int *)(lVar1 + 0x18) != 1) {
    pAVar10 = authunix_create_default();
    *puVar16 = pAVar10;
    return 0;
  }
  builtin_strncpy(acStack_100,"unix@",6);
  strncpy(acStack_100 + 5,*(char **)(lVar15 + lVar14),0xfa);
  uStack_1 = 0;
  iVar8 = *(int *)((long)param_1 + 0x2c);
  *puVar16 = 0;
  iVar3 = 6;
  if (iVar8 != 0) {
    iVar3 = 0x11;
  }
  _Var6 = getpid();
  _Var7 = geteuid();
  __pthread_mutex_lock(&DAT_00124400);
  if ((_Var6 == DAT_00124430) && (_Var7 == DAT_00124434)) {
    if (DAT_00124438 != 0) {
      lVar14 = 0;
      piVar11 = DAT_00124440;
      do {
        lVar14 = lVar14 + 1;
        if ((((short)piVar11[1] == *(short *)((long)param_1 + 0x32)) && (iVar3 == piVar11[2])) &&
           (*piVar11 == *(int *)((long)param_1 + 0x34))) {
          dStack_108.key = *(_struct_1944 *)(piVar11 + 3);
          goto LAB_00108888;
        }
        piVar11 = piVar11 + 5;
      } while (lVar14 != DAT_00124438);
    }
  }
  else {
    DAT_00124438 = 0;
    DAT_00124430 = _Var6;
    DAT_00124434 = _Var7;
  }
  iVar8 = key_gendes(&dStack_108);
  piVar11 = DAT_00124440;
  if (iVar8 < 0) {
    __pthread_mutex_unlock(&DAT_00124400);
    goto LAB_001088bc;
  }
  if (DAT_00124438 == 0x100) {
    DAT_00124438 = 0;
    if (DAT_00124448 == 0) {
      lVar15 = 0;
      lVar14 = 1;
      __size = 0x140;
      lVar17 = 0x10;
      goto LAB_001089bc;
    }
    lVar14 = 1;
    lVar15 = 0;
  }
  else {
    lVar14 = DAT_00124438 + 1;
    lVar15 = DAT_00124438 * 0x14;
    if (DAT_00124448 == DAT_00124438) {
      if (DAT_00124448 == 0) {
        __size = 0x140;
        lVar17 = 0x10;
      }
      else {
        lVar17 = DAT_00124448 * 2;
        __size = DAT_00124448 * 0x28;
      }
LAB_001089bc:
      piVar12 = realloc(DAT_00124440,__size);
      if (piVar12 != (int *)0x0) {
        piVar11 = piVar12;
        DAT_00124440 = piVar12;
        DAT_00124448 = lVar17;
      }
    }
  }
  uVar2 = *(undefined2 *)((long)param_1 + 0x32);
  *(undefined4 *)((long)piVar11 + lVar15) = *(undefined4 *)((long)param_1 + 0x34);
  DAT_00124438 = lVar14;
  *(int *)((long)piVar11 + lVar15 + 8) = iVar3;
  *(undefined2 *)((long)piVar11 + lVar15 + 4) = uVar2;
  *(_struct_1944 *)((long)piVar11 + lVar15 + 0xc) = dStack_108.key;
LAB_00108888:
  __pthread_mutex_unlock(&DAT_00124400);
  puVar16 = (undefined8 *)*param_1;
  pAVar10 = authdes_pk_create(acStack_100,(netobj *)(lVar1 + 0x20),300,(sockaddr *)0x0,&dStack_108);
  *puVar16 = pAVar10;
LAB_001088bc:
  plVar13 = (long *)*param_1;
  if (*plVar13 == 0) {
    pAVar10 = authunix_create_default();
    *plVar13 = (long)pAVar10;
  }
  return 0;
}

