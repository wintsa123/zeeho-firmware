// 功能：功能未能确认；可见对 uchar、clnttcp_create 的调用。
// rea decompile_all
// name: yp_all
// address: 0x1051e8
// body: available
// range: 0x1051e8-0x10540f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int yp_all(char *param_1,char *param_2,ypall_callback *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  void *__ptr;
  int iVar5;
  clnt_stat cVar6;
  CLIENT *__clnt;
  int iVar7;
  int local_44;
  void *local_40;
  char *local_38;
  char *pcStack_30;
  sockaddr_in local_28;
  long local_18;
  char *local_10;
  _func_6577 *p_Stack_8;
  
  local_40 = (void *)0x0;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0' || param_2 == (char *)0x0)) ||
     (*param_2 == '\0')) {
    return 1;
  }
  puVar4 = PTR_00121f80;
  lVar3 = tpidr_el0;
  uVar2 = *(undefined4 *)(puVar4 + lVar3);
  iVar7 = 2;
  do {
    iVar5 = FUN_00104f40(param_1,&local_40);
    __ptr = local_40;
    if (iVar5 != 0) break;
    local_44 = -1;
    local_28.sin_zero = *(uchar (*) [8])((long)local_40 + 0x54);
    local_28.sin_addr.s_addr = (in_addr_t)((ulong)*(undefined8 *)((long)local_40 + 0x4c) >> 0x20);
    local_28.sin_family = (sa_family_t)*(undefined8 *)((long)local_40 + 0x4c);
    local_28.sin_port = 0;
    (**(code **)(*(long *)(*(long *)((long)local_40 + 0x60) + 8) + 0x20))
              (*(long *)((long)local_40 + 0x60));
    free(__ptr);
    local_40 = (void *)0x0;
    __clnt = clnttcp_create(&local_28,0x186a4,2,&local_44,0,0);
    if (__clnt == (CLIENT *)0x0) {
      *(undefined4 *)(puVar4 + lVar3) = uVar2;
      return 9;
    }
    p_Stack_8 = param_3->foreach;
    local_10 = param_3->data;
    local_38 = param_1;
    pcStack_30 = param_2;
    cVar6 = (*__clnt->cl_ops->cl_call)
                      (__clnt,8,xdr_ypreq_nokey,(caddr_t)&local_38,FUN_001048a8,(caddr_t)&local_18,
                       _DAT_0010f078);
    if (cVar6 == RPC_SUCCESS) {
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      iVar7 = 0;
      if (local_18 != 2) {
        uVar1 = (int)local_18 + 8;
        *(undefined4 *)(puVar4 + lVar3) = uVar2;
        if (uVar1 < 0xb) {
          return (int)(char)(&DAT_0010f088)[(int)uVar1];
        }
        return 6;
      }
LAB_00105354:
      *(undefined4 *)(puVar4 + lVar3) = uVar2;
      return iVar7;
    }
    if (iVar7 == 1) {
      clnt_perror(__clnt,"yp_all: clnt_call");
      iVar7 = 2;
      (*__clnt->cl_ops->cl_destroy)(__clnt);
      goto LAB_00105354;
    }
    iVar7 = 1;
    (*__clnt->cl_ops->cl_destroy)(__clnt);
  } while (*param_1 != '\0');
  *(undefined4 *)(puVar4 + lVar3) = uVar2;
                    /* WARNING: Read-only address (ram,0x0010f078) is written */
  return 3;
}

