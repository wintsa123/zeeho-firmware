// 功能：功能未能确认；可见对 nis_lookup、nis_freeresult 的调用。
// rea decompile_all
// name: nis_getservlist
// address: 0x10b7e8
// body: available
// range: 0x10b7e8-0x10bb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


nis_server ** nis_getservlist(const_nis_name __dirname)

{
  undefined8 *puVar1;
  u_int uVar2;
  uint32_t uVar3;
  uint uVar4;
  bool bVar5;
  nis_result *__result;
  nis_server **__ptr;
  nis_server *pnVar6;
  nis_name pcVar7;
  char *__dest;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  endpoint *peVar12;
  nis_object *pnVar13;
  nis_server *pnVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  nis_server **ppnVar18;
  nis_server *pnVar19;
  long lVar20;
  long lVar21;
  
  __result = nis_lookup(__dirname,1);
  if ((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) {
    __ptr = malloc(8);
    if (__ptr != (nis_server **)0x0) {
      *__ptr = (nis_server *)0x0;
    }
  }
  else {
    pnVar13 = (__result->objects).objects_val;
    uVar2 = (pnVar13->zo_data).objdata_u.di_data.do_servers.do_servers_len;
    __ptr = malloc((ulong)(uVar2 + 1) << 3);
    if (__ptr == (nis_server **)0x0) {
      nis_freeresult(__result);
      return (nis_server **)0x0;
    }
    uVar17 = 0;
    lVar20 = 0;
    if (uVar2 == 0) {
      ppnVar18 = __ptr;
    }
    else {
      do {
        pnVar19 = (pnVar13->zo_data).objdata_u.di_data.do_servers.do_servers_val;
        pnVar6 = calloc(1,0x30);
        __ptr[uVar17] = pnVar6;
        if (pnVar6 == (nis_server *)0x0) goto joined_r0x0010ba30;
        pnVar14 = pnVar6;
        if (*(long *)((long)&pnVar19->name + lVar20) != 0) {
          pcVar7 = (nis_name)__strdup();
          pnVar14 = __ptr[uVar17];
          pnVar6->name = pcVar7;
          if (pnVar14->name == (nis_name)0x0) goto LAB_0010ba38;
        }
        uVar2 = *(u_int *)((long)&(pnVar19->ep).ep_len + lVar20);
        (pnVar14->ep).ep_len = uVar2;
        if (uVar2 != 0) {
          peVar12 = malloc((ulong)*(uint *)((long)&(pnVar19->ep).ep_len + lVar20) * 0x18);
          (pnVar14->ep).ep_val = peVar12;
          if (peVar12 != (endpoint *)0x0) {
            lVar15 = 0;
            lVar21 = 0;
            do {
              lVar9 = *(long *)((long)&(pnVar19->ep).ep_val + lVar20);
              lVar11 = lVar9 + lVar15;
              if (*(long *)(lVar9 + lVar15) == 0) {
                pnVar14 = __ptr[uVar17];
                lVar10 = *(long *)(lVar11 + 8);
                *(undefined8 *)((long)&peVar12->uaddr + lVar15) = 0;
                lVar9 = (long)&((pnVar14->ep).ep_val)->uaddr + lVar15;
                if (lVar10 == 0) goto LAB_0010ba00;
LAB_0010b990:
                uVar8 = __strdup();
                pnVar14 = __ptr[uVar17];
                lVar11 = *(long *)((long)&(pnVar19->ep).ep_val + lVar20);
                *(undefined8 *)(lVar9 + 8) = uVar8;
                lVar9 = (long)&((pnVar14->ep).ep_val)->uaddr + lVar15;
                if (*(long *)(lVar11 + lVar15 + 0x10) != 0) goto LAB_0010b9b4;
LAB_0010ba0c:
                uVar4 = (pnVar14->ep).ep_len;
                *(undefined8 *)(lVar9 + 0x10) = 0;
                if ((ulong)uVar4 <= lVar21 + 1U) goto LAB_0010b8cc;
              }
              else {
                uVar8 = __strdup();
                pnVar14 = __ptr[uVar17];
                lVar11 = *(long *)((long)&(pnVar19->ep).ep_val + lVar20);
                *(undefined8 *)((long)&peVar12->uaddr + lVar15) = uVar8;
                lVar11 = lVar11 + lVar15;
                lVar9 = (long)&((pnVar14->ep).ep_val)->uaddr + lVar15;
                if (*(long *)(lVar11 + 8) != 0) goto LAB_0010b990;
LAB_0010ba00:
                lVar11 = *(long *)(lVar11 + 0x10);
                *(undefined8 *)(lVar9 + 8) = 0;
                if (lVar11 == 0) goto LAB_0010ba0c;
LAB_0010b9b4:
                uVar8 = __strdup();
                pnVar14 = __ptr[uVar17];
                *(undefined8 *)(lVar9 + 0x10) = uVar8;
                if ((ulong)(pnVar14->ep).ep_len <= lVar21 + 1U) goto LAB_0010b8cc;
              }
              lVar21 = lVar21 + 1;
              lVar15 = lVar15 + 0x18;
              peVar12 = (pnVar14->ep).ep_val;
            } while( true );
          }
LAB_0010ba38:
          do {
            free((__ptr[uVar17]->pkey).n_bytes);
            pnVar6 = __ptr[uVar17];
            peVar12 = (pnVar6->ep).ep_val;
            if (peVar12 != (endpoint *)0x0) {
              if ((pnVar6->ep).ep_len != 0) {
                lVar20 = 0;
                uVar16 = 0;
                do {
                  uVar16 = uVar16 + 1;
                  free(*(void **)((long)&peVar12->proto + lVar20));
                  free(*(void **)((long)&((__ptr[uVar17]->ep).ep_val)->family + lVar20));
                  puVar1 = (undefined8 *)((long)&((__ptr[uVar17]->ep).ep_val)->uaddr + lVar20);
                  lVar20 = lVar20 + 0x18;
                  free((void *)*puVar1);
                  peVar12 = (__ptr[uVar17]->ep).ep_val;
                } while (uVar16 < (__ptr[uVar17]->ep).ep_len);
              }
              free(peVar12);
              pnVar6 = __ptr[uVar17];
            }
            free(pnVar6->name);
            free(__ptr[uVar17]);
joined_r0x0010ba30:
            bVar5 = uVar17 != 0;
            uVar17 = uVar17 - 1;
          } while (bVar5);
          free(__ptr);
          nis_freeresult(__result);
          return (nis_server **)0x0;
        }
LAB_0010b8cc:
        uVar3 = *(uint32_t *)((long)&pnVar19->key_type + lVar20);
        (pnVar14->pkey).n_len = *(u_int *)((long)&(pnVar19->pkey).n_len + lVar20);
        pnVar14->key_type = uVar3;
        uVar4 = *(uint *)((long)&(pnVar19->pkey).n_len + lVar20);
        if (uVar4 != 0) {
          __dest = malloc((ulong)uVar4);
          (pnVar14->pkey).n_bytes = __dest;
          if (__dest == (char *)0x0) goto LAB_0010ba38;
          memcpy(__dest,*(void **)((long)&(pnVar19->pkey).n_bytes + lVar20),(ulong)uVar4);
        }
        pnVar13 = (__result->objects).objects_val;
        uVar17 = uVar17 + 1;
        lVar20 = lVar20 + 0x30;
      } while (uVar17 < (pnVar13->zo_data).objdata_u.di_data.do_servers.do_servers_len);
      ppnVar18 = __ptr + uVar17;
    }
    *ppnVar18 = (nis_server *)0x0;
  }
  nis_freeresult(__result);
  return __ptr;
}

