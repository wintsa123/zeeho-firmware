// 功能：功能未能确认；可见对 calloc、nis_local_principal 的调用。
// rea decompile_all
// name: FUN_0010e564
// address: 0x10e564
// body: available
// range: 0x10e564-0x10e567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0010e564(long param_1,long param_2,uint param_3)

{
  bool_t bVar1;
  int iVar2;
  long *__ptr;
  undefined8 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  SVCXPRT *__xprt;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  char **__ptr_00;
  socklen_t sStack_14;
  sockaddr_in sStack_10;
  
  sStack_14 = 0x10;
  __ptr = calloc(1,0x60);
  if (__ptr == (long *)0x0) goto LAB_0010e740;
  *__ptr = (long)(__ptr + 6);
  nis_local_principal();
  puVar9 = (undefined8 *)*__ptr;
  uVar3 = __strdup();
  plVar8 = (long *)*__ptr;
  *puVar9 = uVar3;
  if (*plVar8 != 0) {
    pvVar4 = calloc(2,0x18);
    plVar8[2] = (long)pvVar4;
    if (pvVar4 != (void *)0x0) {
      *(undefined4 *)(plVar8 + 1) = 1;
      puVar5 = malloc(5);
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined8 *)((long)pvVar4 + 8) = 0;
      }
      else {
        *puVar5 = 0x74656e69;
        *(undefined4 *)((long)puVar5 + 1) = 0x74656e;
        lVar10 = plVar8[2];
        *(undefined4 **)(lVar10 + 8) = puVar5;
        __ptr[4] = param_1;
        __ptr[5] = param_2;
        if ((param_3 >> 0x11 & 1) == 0) {
          iVar2 = key_secretkey_is_set();
          if (iVar2 == 0) {
            lVar7 = *__ptr;
            lVar10 = *(long *)(lVar7 + 0x10);
            *(undefined4 *)(lVar7 + 0x18) = 0;
            *(undefined4 *)(lVar7 + 0x20) = 0;
            *(undefined8 *)(lVar7 + 0x28) = 0;
            goto LAB_0010e62c;
          }
          lVar10 = *__ptr;
          *(undefined4 *)(lVar10 + 0x18) = 0;
          *(undefined4 *)(lVar10 + 0x20) = 0;
          *(undefined8 *)(lVar10 + 0x28) = 0;
          lVar10 = *(long *)(lVar10 + 0x10);
          if ((param_3 >> 0x10 & 1) == 0) goto LAB_0010e630;
LAB_0010e76c:
          uVar3 = __strdup(&DAT_00110440);
          lVar7 = *__ptr;
          *(undefined8 *)(lVar10 + 0x10) = uVar3;
          if (*(long *)(*(long *)(lVar7 + 0x10) + 0x10) == 0) goto LAB_0010e710;
          __xprt = svcudp_bufcreate(-1,100,0x2000);
          __ptr[1] = (long)__xprt;
        }
        else {
          *(undefined4 *)(plVar8 + 3) = 0;
          *(undefined4 *)(plVar8 + 4) = 0;
          plVar8[5] = 0;
LAB_0010e62c:
          if ((param_3 >> 0x10 & 1) != 0) goto LAB_0010e76c;
LAB_0010e630:
          uVar3 = __strdup(&DAT_0010f3d8);
          lVar7 = *__ptr;
          *(undefined8 *)(lVar10 + 0x10) = uVar3;
          if (*(long *)(*(long *)(lVar7 + 0x10) + 0x10) == 0) goto LAB_0010e710;
          __xprt = svctcp_create(-1,100,0x2000);
          __ptr[1] = (long)__xprt;
        }
        if (__xprt == (SVCXPRT *)0x0) {
          xdr_free(FUN_0010aae8,(char *)*__ptr);
          free(__ptr);
          return (long *)0x0;
        }
        *(int *)(__ptr + 2) = __xprt->xp_sock;
        bVar1 = svc_register(__xprt,0x187ce,1,FUN_0010e080,0);
        if (bVar1 == 0) {
          xprt_unregister((SVCXPRT *)__ptr[1]);
          (**(code **)(*(long *)(__ptr[1] + 8) + 0x28))(__ptr[1]);
          xdr_free(FUN_0010aae8,(char *)*__ptr);
          free(__ptr);
          syslog(3,"NIS+: failed to register callback dispatcher");
          return (long *)0x0;
        }
        iVar2 = getsockname((int)__ptr[2],(sockaddr *)&sStack_10,&sStack_14);
        if (iVar2 == -1) {
          xprt_unregister((SVCXPRT *)__ptr[1]);
          (**(code **)(*(long *)(__ptr[1] + 8) + 0x28))(__ptr[1]);
          xdr_free(FUN_0010aae8,(char *)*__ptr);
          free(__ptr);
          syslog(3,"NIS+: failed to read local socket info");
          return (long *)0x0;
        }
        get_myaddress(&sStack_10);
        __ptr_00 = *(char ***)(*__ptr + 0x10);
        pcVar6 = inet_ntoa(sStack_10.sin_addr);
        iVar2 = asprintf(__ptr_00,"%s.%d.%d",pcVar6,(ulong)(sStack_10.sin_port & 0xff00ff),
                         (ulong)(sStack_10.sin_port >> 8));
        if (-1 < iVar2) {
          return __ptr;
        }
      }
    }
  }
LAB_0010e710:
  if (__ptr[1] == 0) {
    pcVar6 = (char *)*__ptr;
  }
  else {
    (**(code **)(*(long *)(__ptr[1] + 8) + 0x28))();
    pcVar6 = (char *)*__ptr;
  }
  xdr_free(FUN_0010aae8,pcVar6);
  free(__ptr);
LAB_0010e740:
  syslog(3,"NIS+: out of memory allocating callback");
  return (long *)0x0;
}

