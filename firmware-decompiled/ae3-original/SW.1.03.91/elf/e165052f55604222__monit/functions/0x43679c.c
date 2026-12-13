// 功能：功能未能确认；可见对 StringBuffer_create、Socket_create 的调用。
// rea decompile_all
// name: MMonit_send
// address: 0x43679c
// body: available
// range: 0x43679c-0x436b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 MMonit_send(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  int *piVar12;
  char *pcVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_21c;
  int local_218;
  int local_214;
  undefined8 local_210;
  long local_208;
  undefined1 auStack_200 [256];
  undefined8 local_100;
  char local_f1 [241];
  
  if ((DAT_004a5e58 == (long *)0x0) || ((param_1 != 0 && (*(char *)(param_1 + 0x23) == '\0')))) {
    uVar15 = 0;
  }
  else {
    local_210 = StringBuffer_create(0x100);
    pcVar1 = "event";
    if (param_1 == 0) {
      pcVar1 = "status";
    }
    uVar15 = 2;
    for (plVar14 = DAT_004a5e58; plVar14 != (long *)0x0; plVar14 = (long *)plVar14[10]) {
      lVar8 = Socket_create(*(undefined8 *)(*plVar14 + 0x20),*(undefined4 *)(*plVar14 + 0x38),1,1,
                            plVar14 + 1,(int)plVar14[9]);
      uVar16 = local_210;
      local_208 = lVar8;
      if (lVar8 == 0) {
        LogError("M/Monit: cannot open a connection to %s\n",*(undefined8 *)*plVar14);
      }
      else {
        memset(auStack_200,0,0x100);
        uVar9 = Socket_getLocalHost(lVar8,auStack_200,0x100);
        status_xml(uVar16,param_1,2,uVar9);
        lVar8 = local_208;
        uVar16 = local_210;
        pcVar10 = (char *)Util_getBasicAuthHeader
                                    (*(undefined8 *)(*plVar14 + 0x10),
                                     *(undefined8 *)(*plVar14 + 0x18));
        local_100 = 0;
        if ((*(char *)((long)plVar14 + 0x4c) == '\x02') &&
           (iVar7 = StringBuffer_length(uVar16), 0 < iVar7)) {
          uVar9 = StringBuffer_toCompressed(uVar16,6,&local_100);
        }
        else {
          uVar9 = StringBuffer_toString(uVar16);
          iVar7 = StringBuffer_length(uVar16);
          local_100 = (long)iVar7;
        }
        lVar11 = *plVar14;
        bVar6 = *(char *)(lVar11 + 0x3c) != '\0';
        pcVar13 = "";
        if (bVar6) {
          pcVar13 = "[";
        }
        pcVar2 = "";
        if (bVar6) {
          pcVar2 = "]";
        }
        pcVar3 = "";
        if (*(char *)((long)plVar14 + 0x4c) == '\x02') {
          pcVar3 = "Content-Encoding: gzip\r\n";
        }
        pcVar4 = "";
        if (pcVar10 != (char *)0x0) {
          pcVar4 = pcVar10;
        }
        iVar7 = Socket_print(lVar8,
                             "POST %s HTTP/1.1\r\nHost: %s%s%s:%d\r\nContent-Type: text/xml\r\nContent-Length: %zu\r\nPragma: no-cache\r\nAccept: */*\r\nUser-Agent: Monit/%s\r\n%s%s\r\n"
                             ,*(undefined8 *)(lVar11 + 0x28),pcVar13,*(undefined8 *)(lVar11 + 0x20),
                             pcVar2,*(undefined4 *)(lVar11 + 0x38),local_100,"5.25.2",pcVar3,pcVar4)
        ;
        Mem_free(pcVar10,"_send","src/notification/MMonit.c",99);
        if ((iVar7 < 0) || (iVar7 = Socket_write(lVar8,uVar9,local_100), iVar7 < 0)) {
          uVar16 = *(undefined8 *)*plVar14;
          piVar12 = __errno_location();
          pcVar10 = strerror(*piVar12);
          LogError("M/Monit: error sending data to %s -- %s\n",uVar16,pcVar10);
          uVar16 = *(undefined8 *)*plVar14;
          pcVar10 = "M/Monit: cannot send %s message to %s\n";
        }
        else {
          StringBuffer_clear(local_210);
          lVar8 = local_208;
          lVar11 = Socket_readLine(local_208,&local_100,0x100);
          if (lVar11 == 0) {
            uVar16 = *(undefined8 *)*plVar14;
            piVar12 = __errno_location();
            pcVar10 = strerror(*piVar12);
            pcVar13 = "M/Monit: error receiving data from %s -- %s\n";
          }
          else {
            Str_chomp(&local_100);
            iVar7 = sscanf((char *)&local_100,"%*s %d",&local_21c);
            if ((iVar7 == 1) && (local_21c < 400)) {
              if (*(char *)((long)plVar14 + 0x4c) == '\0') {
                *(undefined1 *)((long)plVar14 + 0x4c) = 1;
                do {
                  lVar11 = Socket_readLine(lVar8,&local_100,0x100);
                  if (lVar11 == 0) goto LAB_00436b78;
                  cVar5 = (char)local_100;
                  if ((char)local_100 == '\r') {
                    cVar5 = local_100._1_1_;
                  }
                  if (cVar5 == '\n') goto LAB_00436b78;
                  Str_chomp(&local_100);
                  iVar7 = Str_startsWith(&local_100,"Server: mmonit/");
                } while (iVar7 == 0);
                if (((local_f1[0] != '\0') &&
                    (iVar7 = sscanf(local_f1,"%d.%d",&local_218,&local_214), iVar7 == 2)) &&
                   ((3 < local_218 || ((local_218 == 3 && (5 < local_214)))))) {
                  *(undefined1 *)((long)plVar14 + 0x4c) = 2;
                }
              }
LAB_00436b78:
              uVar15 = 0;
              LogDebug("M/Monit: %s message sent to %s\n",pcVar1,*(undefined8 *)*plVar14);
              goto LAB_00436888;
            }
            pcVar10 = (char *)&local_100;
            uVar16 = *(undefined8 *)*plVar14;
            pcVar13 = "M/Monit: failed to send message to %s -- %s\n";
          }
          LogError(pcVar13,uVar16,pcVar10);
          uVar16 = *(undefined8 *)*plVar14;
          pcVar10 = "M/Monit: %s message to %s failed\n";
        }
        LogError(pcVar10,pcVar1,uVar16);
      }
LAB_00436888:
      if (local_208 != 0) {
        Socket_free(&local_208);
      }
    }
    StringBuffer_free(&local_210);
  }
  return uVar15;
}

