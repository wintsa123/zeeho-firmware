// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: __create_ib_request
// address: 0x109948
// body: available
// range: 0x109948-0x109b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ib_request * __create_ib_request(char *param_1,uint32_t param_2)

{
  undefined8 *puVar1;
  ib_request *__req;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  nis_name pcVar5;
  char *pcVar6;
  char *pcVar7;
  nis_attr *pnVar8;
  long lVar9;
  nis_attr *pnVar10;
  ulong uVar11;
  long lVar12;
  nis_attr *__ptr;
  ulong uVar13;
  ulong uVar14;
  undefined1 auStack_e0 [128];
  
  __req = calloc(1,0x58);
  if (__req != (ib_request *)0x0) {
    __req->ibr_flags = param_2;
    sVar2 = strlen(param_1);
    pcVar3 = memcpy(auStack_e0 + (0x80 - (sVar2 + 0x1f & 0xfffffffffffffff0)),param_1,sVar2 + 1);
    if (*pcVar3 == '[') {
      pcVar4 = strchr(pcVar3,0x5d);
      __req->ibr_name = pcVar4;
      if ((pcVar4 != (char *)0x0) && (pcVar4[1] == ',')) {
        if (pcVar4[-1] == ',') {
          pcVar4[-1] = '\0';
        }
        else {
          *pcVar4 = '\0';
        }
        __req->ibr_name = pcVar4 + 2;
        pcVar5 = (nis_name)__strdup();
        __req->ibr_name = pcVar5;
        if (pcVar5 == (nis_name)0x0) {
          __ptr = (nis_attr *)0x0;
LAB_00109b6c:
          free(__ptr);
          nis_free_request(__req);
          return (ib_request *)0x0;
        }
        if (pcVar3[1] == '\0') {
          uVar14 = 0;
          pnVar8 = (nis_attr *)0x0;
LAB_00109ad0:
          (__req->ibr_srch).ibr_srch_len = (u_int)uVar14;
          (__req->ibr_srch).ibr_srch_val = pnVar8;
          return __req;
        }
        lVar12 = 0;
        uVar13 = 0;
        pcVar3 = pcVar3 + 1;
        uVar11 = 0;
        __ptr = (nis_attr *)0x0;
        do {
          pcVar6 = strchr(pcVar3,0x3d);
          pcVar4 = (char *)0x0;
          pcVar7 = strchr(pcVar3,0x2c);
          if (pcVar7 != (char *)0x0) {
            pcVar4 = pcVar7 + 1;
            *pcVar7 = '\0';
          }
          if (pcVar6 == (char *)0x0) {
            nis_free_request(__req);
            return (ib_request *)0x0;
          }
          *pcVar6 = '\0';
          uVar14 = uVar11 + 1;
          pnVar8 = __ptr;
          if (uVar13 <= uVar14) {
            uVar13 = uVar13 + 1;
            pnVar8 = realloc(__ptr,uVar13 * 0x18);
            if (pnVar8 != (nis_attr *)0x0) goto LAB_00109a74;
LAB_00109b38:
            if (uVar11 != 0) {
              pnVar8 = __ptr + (uVar11 - 1);
              do {
                pnVar10 = pnVar8 + -1;
                free(pnVar8->zattr_ndx);
                free((pnVar8->zattr_val).zattr_val_val);
                pnVar8 = pnVar10;
              } while (pnVar10 != __ptr + -1);
            }
            goto LAB_00109b6c;
          }
LAB_00109a74:
          lVar9 = __strdup(pcVar3);
          *(long *)((long)&pnVar8->zattr_ndx + lVar12) = lVar9;
          puVar1 = (undefined8 *)((long)&pnVar8->zattr_ndx + lVar12);
          __ptr = pnVar8;
          if (lVar9 == 0) goto LAB_00109b38;
          sVar2 = strlen(pcVar6 + 1);
          *(int *)(puVar1 + 1) = (int)sVar2 + 1;
          lVar9 = __strdup(pcVar6 + 1);
          puVar1[2] = lVar9;
          if (lVar9 == 0) {
            free((void *)*puVar1);
            goto LAB_00109b38;
          }
          if ((pcVar4 == (char *)0x0) || (lVar12 = lVar12 + 0x18, *pcVar4 == '\0'))
          goto LAB_00109ad0;
          pcVar3 = pcVar4;
          uVar11 = uVar14;
        } while( true );
      }
    }
    else {
      pcVar5 = (nis_name)__strdup();
      __req->ibr_name = pcVar5;
      if (pcVar5 != (nis_name)0x0) {
        return __req;
      }
    }
    free(__req);
  }
  return (ib_request *)0x0;
}

