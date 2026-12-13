// 功能：功能未能确认；可见对 strcmp、strdup 的调用。
// rea decompile_all
// name: FUN_002c1820
// address: 0x2c1820
// body: available
// range: 0x2c1820-0x2c1a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c1820(char *param_1,char *param_2,atransport *param_3,int param_4)

{
  fdevent *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  
  puVar5 = listener_list;
  if ((undefined8 **)listener_list != &listener_list) {
    do {
      iVar3 = strcmp(param_1,(char *)puVar5[9]);
      if (iVar3 == 0) {
        if (*(char *)puVar5[10] != '*') {
          if (param_4 != 0) {
            return 0xfffffffd;
          }
          pcVar4 = strdup(param_2);
          if (pcVar4 != (char *)0x0) {
            free((void *)puVar5[10]);
            puVar5[10] = pcVar4;
            if ((atransport *)puVar5[0xb] != param_3) {
              remove_transport_disconnect((atransport *)puVar5[0xb],(adisconnect *)(puVar5 + 0xc));
              puVar5[0xb] = param_3;
              add_transport_disconnect(param_3,(adisconnect *)(puVar5 + 0xc));
            }
            remove_local_socket(param_1,param_2);
            return 0;
          }
        }
        return 0xffffffff;
      }
      puVar5 = (undefined8 *)*puVar5;
    } while ((undefined8 **)puVar5 != &listener_list);
  }
  puVar5 = calloc(1,0x80);
  if (puVar5 != (undefined8 *)0x0) {
    pcVar4 = strdup(param_1);
    puVar5[9] = pcVar4;
    if (pcVar4 != (char *)0x0) {
      pcVar4 = strdup(param_2);
      puVar5[10] = pcVar4;
      if (pcVar4 != (char *)0x0) {
        iVar3 = local_name_to_fd(param_1);
        *(int *)(puVar5 + 8) = iVar3;
        if (iVar3 < 0) {
          free((void *)puVar5[9]);
          free((void *)puVar5[10]);
          free(puVar5);
          printf("cannot bind \'%s\'",param_1);
          return 0xfffffffe;
        }
        fcntl(iVar3,2,1);
        pfVar1 = (fdevent *)(puVar5 + 2);
        iVar3 = strcmp((char *)puVar5[10],"*smartsocket*");
        if (iVar3 == 0) {
          fdevent_install(pfVar1,*(int *)(puVar5 + 8),(_func_void_int_uint_void_ptr *)&LAB_002c01f8,
                          puVar5);
        }
        else {
          fdevent_install(pfVar1,*(int *)(puVar5 + 8),(_func_void_int_uint_void_ptr *)&LAB_002c02e0,
                          puVar5);
        }
        fdevent_set(pfVar1,1);
        *puVar5 = &listener_list;
        puVar5[1] = DAT_0053f560;
        puVar2 = puVar5;
        *DAT_0053f560 = puVar5;
        DAT_0053f560 = puVar2;
        puVar5[0xb] = param_3;
        if (param_3 == (atransport *)0x0) {
          return 0;
        }
        puVar5[0xd] = puVar5;
        *(undefined1 **)(puVar5 + 0xc) = &LAB_002c0020;
        add_transport_disconnect(param_3,(adisconnect *)(puVar5 + 0xc));
        return 0;
      }
    }
  }
  fatal("cannot allocate listener");
  return 0xffffffff;
}

