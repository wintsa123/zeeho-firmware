// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_mgd_auth
// address: 0x111770
// body: available
// range: 0x111770-0x111823 inclusive
// range: 0x111828-0x11183b inclusive
// range: 0x111840-0x1119a3 inclusive
// range: 0x1119a8-0x111a03 inclusive
// range: 0x111a08-0x111a13 inclusive
// range: 0x111a18-0x111a2b inclusive
// range: 0x111a30-0x111a83 inclusive
// range: 0x111a88-0x111a8b inclusive
// range: 0x111a90-0x111ac3 inclusive
// range: 0x111ac8-0x111b03 inclusive
// range: 0x111b08-0x111b3b inclusive
// range: 0x111b40-0x111b4b inclusive
// range: 0x111b50-0x111b53 inclusive
// range: 0x111b70-0x111bb3 inclusive
// range: 0x111bb8-0x111bc3 inclusive
// range: 0x111bc8-0x111bcb inclusive
// range: 0x111bd0-0x111bdb inclusive
// range: 0x111be0-0x111c1b inclusive
// range: 0x111c20-0x111c23 inclusive
// range: 0x111c30-0x111c33 inclusive
// range: 0x111c38-0x111c3b inclusive
// range: 0x111c40-0x111c43 inclusive
// range: 0x111c58-0x111c5b inclusive
// range: 0x111c60-0x111ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_mgd_auth(long param_1,long *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined2 *puVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  _mcount();
  if (param_2 == (long *)0x0) {
    mutex_lock(param_1 + 0x58);
  }
  mutex_lock(param_1 + 0x538);
  if (*(int *)(param_1 + 0xc70) != 2 && *(int *)(param_1 + 0xc70) != 8) {
    uVar11 = 0xfffffdf4;
    printk(&DAT_002b7318,atbm_log,"ieee80211_mgd_auth");
    goto LAB_001117f8;
  }
  plVar4 = (long *)atbm_mem_zalloc(param_2[2] + param_2[7] + 0x68,0x24000c0);
  if (plVar4 == (long *)0x0) {
    uVar11 = 0xfffffff4;
    goto LAB_001117f8;
  }
  switch((int)param_2[3]) {
  case 0:
    *(undefined2 *)(plVar4 + 3) = 0;
    uVar5 = param_2[7];
    goto joined_r0x00111850;
  default:
    uVar11 = 0xffffffa1;
    goto LAB_001117f0;
  case 2:
    *(undefined2 *)(plVar4 + 3) = 2;
    break;
  case 3:
    *(undefined2 *)(plVar4 + 3) = 0x80;
    break;
  case 4:
    *(undefined2 *)(plVar4 + 3) = 3;
  }
  uVar5 = param_2[7];
joined_r0x00111850:
  if (3 < uVar5) {
    puVar7 = (undefined2 *)param_2[6];
    *(undefined2 *)((long)plVar4 + 0x4a) = *puVar7;
    *(undefined2 *)((long)plVar4 + 0x4c) = puVar7[1];
    memcpy(plVar4 + 0xd,(void *)(param_2[6] + 4),param_2[7] - 4);
    plVar4[0xc] = plVar4[0xc] + param_2[7] + -4;
  }
  lVar8 = *param_2;
  *(undefined4 *)((long)plVar4 + 0x1c) = *(undefined4 *)(lVar8 + 0x38);
  *(undefined4 *)((long)plVar4 + 0x1e) = *(undefined4 *)(lVar8 + 0x3a);
  atbm_vht_80M_adapter_vif_init(param_1,1,*param_2 + 0x38);
  if (((void *)param_2[1] != (void *)0x0) && (param_2[2] != 0)) {
    memcpy((void *)((long)plVar4 + plVar4[0xc] + 0x68),(void *)param_2[1],param_2[2]);
    plVar4[0xc] = plVar4[0xc] + param_2[2];
  }
  if ((param_2[4] != 0) && ((char)param_2[5] != '\0')) {
    *(char *)((long)plVar4 + 0x5b) = (char)param_2[5];
    *(undefined1 *)((long)plVar4 + 0x5c) = *(undefined1 *)((long)param_2 + 0x29);
    memcpy((void *)((long)plVar4 + 0x4e),(void *)param_2[4],(ulong)*(byte *)(param_2 + 5));
  }
  lVar8 = ieee80211_bss_get_ie(*param_2,0);
  if ((lVar8 == 0) || (0x20 < *(byte *)(lVar8 + 1))) {
    *(undefined1 *)((long)plVar4 + 0x42) = 0;
  }
  else {
    memcpy((void *)((long)plVar4 + 0x22),(void *)(lVar8 + 2),(ulong)*(byte *)(lVar8 + 1));
    *(undefined1 *)((long)plVar4 + 0x42) = *(undefined1 *)(lVar8 + 1);
  }
  *(byte *)((long)plVar4 + 0x43) = (byte)(*(ushort *)(*param_2 + 0x36) >> 4) & 1;
  *plVar4 = *param_2;
  puVar6 = atbm_log;
  plVar4[1] = *(long *)*param_2;
  if (*(uint *)(param_1 + 0x4f0) < 0xd) {
    pcVar9 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
  }
  else {
    pcVar9 = "UNKOWN";
  }
  printk(&DAT_002b7330,puVar6,"ieee80211_mgd_auth_state_check",pcVar9,
         *(undefined8 *)(param_1 + 0x500),*(undefined8 *)(param_1 + 0x508));
  *(undefined4 *)(param_1 + 0x518) = 0;
  uVar2 = *(uint *)(param_1 + 0x4f0);
  switch(uVar2) {
  case 0:
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x4f0) = 1;
    if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111c44);
      (*pcVar1)();
    }
    uVar11 = *(undefined8 *)(param_1 + 0x500);
    uVar10 = 0;
    puVar6 = atbm_log;
    break;
  case 1:
  case 2:
  case 3:
  case 10:
    puVar6 = &DAT_002b7350;
    goto LAB_00111a40;
  case 4:
    if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111c3c);
      (*pcVar1)();
    }
    puVar12 = *(undefined8 **)(param_1 + 0x500);
    if (puVar12 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111b54);
      (*pcVar1)();
    }
    if (*(short *)(puVar12 + 3) != 3) {
      puVar6 = &DAT_002b73c8;
      goto LAB_00111a40;
    }
    if ((short)plVar4[3] == 3) {
      iVar3 = memcmp((void *)((long)puVar12 + 0x1c),(void *)((long)plVar4 + 0x1c),6);
      if (iVar3 == 0) {
        FUN_0010af98(param_1,puVar12);
        uVar2 = *(uint *)(param_1 + 0x4f0);
        goto LAB_00111930;
      }
      printk(&DAT_002b7398,atbm_log,"ieee80211_mgd_auth_state_check",*puVar12,*plVar4,
             (void *)((long)puVar12 + 0x1c),(void *)((long)plVar4 + 0x1c));
      uVar2 = *(uint *)(param_1 + 0x4f0);
      uVar11 = *(undefined8 *)(param_1 + 0x500);
      uVar10 = *(undefined8 *)(param_1 + 0x508);
    }
    else {
      printk(&DAT_002b7370,atbm_log,"ieee80211_mgd_auth_state_check");
      uVar2 = *(uint *)(param_1 + 0x4f0);
      uVar11 = *(undefined8 *)(param_1 + 0x500);
      uVar10 = *(undefined8 *)(param_1 + 0x508);
    }
    goto LAB_00111a50;
  case 5:
  case 8:
  case 9:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111a8c);
    (*pcVar1)();
  case 6:
  case 7:
  case 0xb:
    if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111c5c);
      (*pcVar1)();
    }
    puVar6 = &DAT_002b7418;
LAB_00111a40:
    printk(puVar6,atbm_log,"ieee80211_mgd_auth_state_check");
    uVar2 = *(uint *)(param_1 + 0x4f0);
    uVar11 = *(undefined8 *)(param_1 + 0x500);
    uVar10 = *(undefined8 *)(param_1 + 0x508);
LAB_00111a50:
    if (uVar2 < 0xd) {
      printk(&DAT_002b73f8,atbm_log,"ieee80211_mgd_auth_state_check",(&PTR_DAT_0017ee68)[uVar2],
             uVar11,uVar10);
    }
    else {
      printk(&DAT_002b73f8,atbm_log,"ieee80211_mgd_auth_state_check","UNKOWN",uVar11,uVar10);
    }
    uVar11 = 0xfffffff0;
    printk(&DAT_002b7438,atbm_log,"ieee80211_mgd_auth");
LAB_001117f0:
    atbm_mem_free(plVar4);
    goto LAB_001117f8;
  case 0xc:
    if (*(long *)(param_1 + 0x530) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111c34);
      (*pcVar1)();
    }
    if (*(long *)(param_1 + 0x560) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111c24);
      (*pcVar1)();
    }
    FUN_0010c348(param_1,1);
    puVar6 = atbm_log;
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x4f0) = 1;
LAB_00111afc:
    uVar11 = *(undefined8 *)(param_1 + 0x500);
    uVar10 = *(undefined8 *)(param_1 + 0x508);
    break;
  default:
LAB_00111930:
    puVar6 = atbm_log;
    if (uVar2 < 0xd) goto LAB_00111afc;
    printk(&DAT_002b73f8,atbm_log,"ieee80211_mgd_auth_state_check","UNKOWN",
           *(undefined8 *)(param_1 + 0x500),*(undefined8 *)(param_1 + 0x508));
    goto LAB_00111950;
  }
  printk(&DAT_002b73f8,puVar6,"ieee80211_mgd_auth_state_check",(&PTR_DAT_0017ee68)[uVar2],uVar11,
         uVar10);
LAB_00111950:
  if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x111bcc);
    (*pcVar1)();
  }
  *(long **)(param_1 + 0x500) = plVar4;
  uVar11 = 0;
  *(long *)(param_1 + 0x4f8) = *param_2;
  ieee80211_atbm_handle_bss(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),*param_2);
  FUN_00111668(param_1,param_2);
LAB_001117f8:
  mutex_unlock(param_1 + 0x538);
  if (param_2 == (long *)0x0) {
    mutex_unlock(param_1 + 0x58);
  }
  return uVar11;
}

