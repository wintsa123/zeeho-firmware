// 功能：功能未能确认；可见对 snd_ctl_elem_info_sizeof、snd_ctl_elem_id_sizeof 的调用。
// rea decompile_all
// name: FUN_00407a94
// address: 0x407a94
// body: available
// range: 0x407a94-0x407e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00407a94(int param_1,undefined8 *param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 auStack_f0 [128];
  undefined8 local_8;
  
  lVar2 = snd_ctl_elem_info_sizeof();
  lVar2 = -(lVar2 + 0x1eU & 0xfffffffffffffff0);
  sVar3 = snd_ctl_elem_info_sizeof();
  memset(auStack_f0 + lVar2 + 0x80,0,sVar3);
  lVar4 = snd_ctl_elem_id_sizeof();
  lVar4 = -(lVar4 + 0x1eU & 0xfffffffffffffff0);
  sVar3 = snd_ctl_elem_id_sizeof();
  memset(auStack_f0 + lVar4 + lVar2 + 0x80,0,sVar3);
  lVar5 = snd_ctl_elem_value_sizeof();
  lVar5 = -(lVar5 + 0x1eU & 0xfffffffffffffff0);
  sVar3 = snd_ctl_elem_value_sizeof();
  memset(auStack_f0 + lVar5 + lVar4 + lVar2 + 0x80,0,sVar3);
  if (param_1 == 0) {
    fputs("Specify a full control identifier: [[iface=<iface>,][name=\'name\',][index=<index>,][device=<device>,][subdevice=<subdevice>]]|[numid=<numid>]\n"
          ,stderr);
    return -0x16;
  }
  iVar1 = snd_ctl_ascii_elem_id_parse(auStack_f0 + lVar4 + lVar2 + 0x80,*param_2);
  if (iVar1 != 0) {
    fprintf(stderr,"Wrong control identifier: %s\n",(char *)*param_2);
    return -0x16;
  }
  if (DAT_0041a5ac != 0) {
    printf("VERIFY ID: ");
    FUN_00404eb0(auStack_f0 + lVar4 + lVar2 + 0x80);
    putchar(10);
  }
  if ((DAT_0041a5c0 == 0) && (iVar1 = snd_ctl_open(&DAT_0041a5c0,s_default_0041a500,0), iVar1 < 0))
  {
    uVar6 = snd_strerror();
    FUN_00404b74("Control %s open error: %s\n",s_default_0041a500,uVar6);
    return iVar1;
  }
  snd_ctl_elem_info_set_id(auStack_f0 + lVar2 + 0x80,auStack_f0 + lVar4 + lVar2 + 0x80);
  iVar1 = snd_ctl_elem_info(DAT_0041a5c0,auStack_f0 + lVar2 + 0x80);
  if (iVar1 < 0) {
    if (DAT_0041a5a8 != 0) {
      return 0;
    }
    pcVar7 = "Cannot find the given element from control %s\n";
LAB_00407c54:
    FUN_00404b74(pcVar7,s_default_0041a500);
    if (param_4 == 0) {
      snd_ctl_close(DAT_0041a5c0);
      DAT_0041a5c0 = 0;
      return iVar1;
    }
    return iVar1;
  }
  snd_ctl_elem_info_get_id(auStack_f0 + lVar2 + 0x80,auStack_f0 + lVar4 + lVar2 + 0x80);
  if (param_3 != 0) {
LAB_00407d58:
    if (param_4 == 0) {
      snd_ctl_close(DAT_0041a5c0);
      DAT_0041a5c0 = 0;
    }
    if (DAT_0041a5b0 != 0) {
      return 0;
    }
    iVar1 = snd_hctl_open(&local_8,s_default_0041a500,0);
    if (iVar1 < 0) {
      uVar6 = snd_strerror();
      pcVar7 = "Control %s open error: %s\n";
    }
    else {
      iVar1 = snd_hctl_load(local_8);
      if (-1 < iVar1) {
        lVar2 = snd_hctl_find_elem(local_8,auStack_f0 + lVar4 + lVar2 + 0x80);
        if (lVar2 == 0) {
          puts("Could not find the specified element");
        }
        else {
          FUN_00407508(lVar2,5);
        }
        snd_hctl_close(local_8);
        return 0;
      }
      uVar6 = snd_strerror();
      pcVar7 = "Control %s load error: %s\n";
    }
    FUN_00404b74(pcVar7,s_default_0041a500,uVar6);
    return iVar1;
  }
  snd_ctl_elem_value_set_id
            (auStack_f0 + lVar5 + lVar4 + lVar2 + 0x80,auStack_f0 + lVar4 + lVar2 + 0x80);
  iVar1 = snd_ctl_elem_read(DAT_0041a5c0,auStack_f0 + lVar5 + lVar4 + lVar2 + 0x80);
  if (iVar1 < 0) {
    if (DAT_0041a5a8 != 0) {
      return 0;
    }
    pcVar7 = "Cannot read the given element from control %s\n";
    goto LAB_00407c54;
  }
  iVar1 = snd_ctl_ascii_value_parse
                    (DAT_0041a5c0,auStack_f0 + lVar5 + lVar4 + lVar2 + 0x80,
                     auStack_f0 + lVar2 + 0x80,param_2[1]);
  if (iVar1 < 0) {
    if (DAT_0041a5a8 != 0) goto LAB_00407e14;
    uVar6 = snd_strerror();
    pcVar7 = "Control %s parse error: %s\n";
LAB_00407cf4:
    FUN_00404b74(pcVar7,s_default_0041a500,uVar6);
    if (param_4 != 0) goto LAB_00407d0c;
  }
  else {
    iVar1 = snd_ctl_elem_write(DAT_0041a5c0,auStack_f0 + lVar5 + lVar4 + lVar2 + 0x80);
    if (-1 < iVar1) goto LAB_00407d58;
    if (DAT_0041a5a8 == 0) {
      uVar6 = snd_strerror();
      pcVar7 = "Control %s element write error: %s\n";
      goto LAB_00407cf4;
    }
LAB_00407e14:
    if (param_4 != 0) {
      return 0;
    }
  }
  snd_ctl_close(DAT_0041a5c0);
  DAT_0041a5c0 = 0;
LAB_00407d0c:
  if (DAT_0041a5a8 == 0) {
    return iVar1;
  }
  return 0;
}

