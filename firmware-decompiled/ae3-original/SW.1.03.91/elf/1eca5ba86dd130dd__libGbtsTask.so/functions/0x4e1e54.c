// 功能：功能未能确认；可见对 read_uint16、L2CA_UnknownSignalInd 的调用。
// rea decompile_all
// name: FUN_004e1e54
// address: 0x4e1e54
// body: available
// range: 0x4e1e54-0x4e21ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_004e1e54(long param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  uint param5;
  short sVar7;
  ushort local_28a;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined2 local_200 [256];
  
  puVar4 = *(undefined8 **)(param_1 + 0x48);
  sVar7 = *(short *)(param_2 + 4);
  if (puVar4 == (undefined8 *)0x0) {
LAB_004e1eb4:
    sVar2 = read_uint16(param_2 + 8);
    if (sVar2 == 1) {
      puVar4 = (undefined8 *)0x0;
      if (sVar7 != 8) {
        return 0;
      }
LAB_004e2014:
      sVar7 = 8;
    }
    else if (sVar2 == 0) {
      puVar4 = (undefined8 *)0x0;
      lVar6 = 0;
      if (sVar7 != 6) {
        return 0;
      }
LAB_004e1fa0:
      sVar7 = 6;
      L2CA_UnknownSignalInd(lVar6,*param_2);
    }
    else {
      if (sVar2 != 2) {
        return sVar7;
      }
      puVar4 = (undefined8 *)0x0;
      lVar6 = 0;
LAB_004e1ee0:
      if (sVar7 != 10) {
joined_r0x004e1fc4:
        if (puVar4 == (undefined8 *)0x0) {
          return 0;
        }
LAB_004e1eec:
        SIGH_SignalSend(param_1,puVar4);
        return 0;
      }
      read_uints(param_2 + 8,0x420a,0,&local_28a);
      cVar1 = ap_is_log_enable();
      if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        if (puVar4 == (undefined8 *)0x0) {
          fprintf(_stderr,
                  "[%s]: [E][%s] : ::SIGNAL+REJECT_CID,local_cod = 0x%04x cid_source=0x%04x 251024%s"
                  ,(char *)&local_240,"goc Stack",0,(uint)local_28a,"\n");
          param5 = 0;
        }
        else {
          fprintf(_stderr,
                  "[%s]: [E][%s] : ::SIGNAL+REJECT_CID,local_cod = 0x%04x cid_source=0x%04x 251024%s"
                  ,(char *)&local_240,"goc Stack",(uint)*(ushort *)((long)puVar4 + 0x1c),
                  (uint)local_28a,"\n");
          param5 = (uint)*(ushort *)((long)puVar4 + 0x1c);
        }
        snprintf((char *)local_200,0x200,
                 "[%s]: [E][%s] : ::SIGNAL+REJECT_CID,local_cod = 0x%04x cid_source=0x%04x 251024",
                 (char *)&local_240,"goc Stack",param5,(uint)local_28a);
        printf_file_limit_size(local_200);
      }
      if (((puVar4 != (undefined8 *)0x0) && (lVar6 != 0)) &&
         ((*(ushort *)((long)puVar4 + 0x1c) == local_28a || (local_28a == 0)))) {
        CID_InvalidCid(lVar6);
      }
    }
  }
  else {
    puVar5 = puVar4;
    if (*(char *)((long)puVar4 + 9) != *param_2) {
      while (puVar4 = (undefined8 *)*puVar5, puVar4 != (undefined8 *)0x0) {
        if (*param_2 == *(char *)((long)puVar4 + 9)) goto LAB_004e1f24;
        puVar5 = puVar4;
      }
      goto LAB_004e1eb4;
    }
    puVar5 = (undefined8 *)(param_1 + 0x48);
LAB_004e1f24:
    *puVar5 = *puVar4;
    timer_cancel(puVar4 + 3);
    lVar6 = CIDME_GetCidcbWithHandle(param_1,*(undefined2 *)((long)puVar4 + 0x1c));
    cVar1 = *(char *)(puVar4 + 1);
    sVar2 = read_uint16(param_2 + 8);
    if (sVar2 == 1) {
      if (sVar7 != 8) goto joined_r0x004e1fc4;
      if (lVar6 != 0) {
        read_uints(param_2 + 8,0x4209,local_200);
        L2CA_MtuViolationInd(lVar6,*param_2,local_200[0]);
      }
      goto LAB_004e2014;
    }
    if (sVar2 != 0) {
      if (sVar2 != 2) {
        if (sVar7 == 0) goto LAB_004e1eec;
        goto LAB_004e1f74;
      }
      goto LAB_004e1ee0;
    }
    if (sVar7 != 6) goto joined_r0x004e1fc4;
    if (((lVar6 == 0) || (cVar1 != '\x04')) || (*(int *)(lVar6 + 0x30) == 0)) goto LAB_004e1fa0;
    timer_cancel(lVar6 + 0x30);
    timer_start(lVar6 + 0x30,2000000,CID_ConfigTimeout,0,lVar6);
  }
  if (puVar4 == (undefined8 *)0x0) {
    return sVar7;
  }
LAB_004e1f74:
  FUN_004e0de0(puVar4);
  return sVar7;
}

