// 功能：功能未能确认；可见对 set_content_type、strncasecmp 的调用。
// rea decompile_all
// name: FUN_0043218c
// address: 0x43218c
// body: available
// range: 0x43218c-0x432d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x432210 to 0x40ae30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043218c(undefined8 *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int *piVar7;
  uint __line;
  char *pcVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  char *local_108;
  undefined1 auStack_100 [256];
  
  set_content_type(param_2,"text/html");
  pcVar8 = (char *)*param_1;
  iVar4 = strncasecmp(pcVar8,"/",2);
  if (iVar4 != 0) {
    iVar4 = strncasecmp(pcVar8,"/_runtime",10);
    if (iVar4 == 0) {
      FUN_0042ec30(param_1,param_2);
    }
    else {
      iVar4 = strncasecmp(pcVar8,"/_monit",8);
      if (iVar4 == 0) {
        iVar4 = exist_daemon();
        uVar5 = 0x19a;
        if (iVar4 != 0) {
          uVar5 = 200;
        }
        set_status(param_2,uVar5);
      }
      else {
        iVar4 = strncasecmp(pcVar8,"/_about",8);
        if (iVar4 == 0) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<html><head><title>about monit</title></head><body bgcolor=white><br><h1><center><a href=\'http://mmonit.com/monit/\'>monit 5.25.2</a></center></h1>"
                             );
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<ul><li style=\'padding-bottom:10px;\'>Copyright &copy; 2001-2018 <a href=\'http://tildeslash.com/\'>Tildeslash Ltd</a>. All Rights Reserved.</li></ul>"
                             );
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<hr size=\'1\'>");
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<p>This program is free software; you can redistribute it and/or modify it under the terms of the GNU Affero General Public License version 3</p><p>This program is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the <a href=\'http://www.gnu.org/licenses/agpl.html\'>GNU AFFERO GENERAL PUBLIC LICENSE</a> for more details.</p>"
                             );
          pcVar8 = 
          "<center><p style=\'padding-top:20px;\'>[<a href=\'.\'>Back to Monit</a>]</p></body></html>"
          ;
        }
        else {
          iVar4 = strncasecmp(pcVar8,"/favicon.ico",0xd);
          if (iVar4 == 0) {
            uVar6 = *(undefined8 *)(param_2 + 8);
            if (DAT_004a29a8 == 0) {
              DAT_004a29a8 = Mem_calloc(1,0x1c48,"printFavicon","src/http/cervlet.c",0x226);
              DAT_004a29b0 = decode_base64(DAT_004a29a8,
                                           "AAABAAIAEBAAAAAAIABoBAAAJgAAACAgAAAAACAAqBAAAI4EAAAoAAAAEAAAACAAAAABACAAAAAAAAAIAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAABAAAAAgAAAAMAAAADAAAAAgAAAAEAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAEAAAAFAAAADAAAABMAAAAXAAAAFwAAABMAAAAMAAAABQAAAAEAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAEAAAAFAAAAFAAAACgAAAA3AAAAPwAAAD8AAAA3AAAAKAAAABQAAAAFAAAAAQAAAAAAAAAAAAAAAAAAAAAAAAAEAAAAEwAAAC8AjlOHALVkxBzVe+4r3H/uALdoxACOU4cAAAAvAAAAEwAAAAQAAAAAAAAAAAAAAAAAAAABAAAACwAAACUAhUqfAMV6/0j0t/90/9j/hP/f/1b3vv8AyH3/AIdLnwAAACUAAAALAAAAAQAAAAAAAAAAAAAAAgAAABAAbC94AKNY/wDllP8A6Z3/GvCw/yX0t/8A66X/AOaV/wCjWP8AbC94AAAAEAAAAAIAAAAAAAAAAAAAAAIAAAASAGslugCsSv8A1Xr/ANqF/wDbi/8A3ZD/AN+S/wDWfv8Aq0j/AGslugAAABIAAAACAAAAAAAAAAAAAAACAAAAEABmHuoAqzv/Esdp/xTNdv8Uz33/FNKB/xTSgP8Sx2r/AKs7/wBmHuoAAAAQAAAAAgAAAAAAAAAAAAAAAgAAAAsAXxbpDq1N/yC8Yf81xXT/Ncl5/zXJev81xXT/ILxe/w6tTf8AXxbpAAAACwAAAAIAAAAAAAAAAAAAAAEAAAAGAFYQsSOcUP9hzYj/etid/2TPjP9kz4z/etid/2HNiP8jnFD/AFYQsQAAAAYAAAABAAAAAAAAAAAAAAAAAAAAAgBaC2ABcyT/cMyM/67pwf/Q+N3/0Pjd/67pwf9wzIz/AXMk/wBaC2AAAAACAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAACAE4CggJuIP9ns33/iM6a/4jOmv9ns33/Am4g/wBOAoIAAAACAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAEAUgBdAEkArABFAOcARQDnAEkArABSAF0AAAABAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAP//AAD//wAA//8AAPgfAADwDwAA8A8AAOAHAADgBwAA4AcAAOAHAADwDwAA8A8AAPw/AAD//wAA//8AAP//AAAoAAAAIAAAAEAAAAABACAAAAAAAAAgAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAABAAAAAQAAAAIAAAACAAAAAwAAAAMAAAACAAAAAgAAAAEAAAABAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAEAAAABAAAAAwAAAAQAAAAFAAAABgAAAAcAAAAIAAAACAAAAAcAAAAGAAAABQAAAAQAAAADAAAAAQAAAAEAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAABAAAAAwAAAAUAAAAHAAAACgAAAA0AAAAPAAAAEQAAABIAAAASAAAAEQAA..." /* TRUNCATED STRING LITERAL */
                                          );
            }
            if (DAT_004a29b0 == 0) {
              return;
            }
            *(undefined1 *)(param_2 + 0x18) = 1;
            Socket_print(uVar6,"HTTP/1.0 200 OK\r\n");
            Socket_print(uVar6,"Content-length: %lu\r\n",DAT_004a29b0);
            Socket_print(uVar6,"Content-Type: image/x-icon\r\n");
            Socket_print(uVar6,"Connection: close\r\n\r\n");
            iVar4 = Socket_write(uVar6,DAT_004a29a8,DAT_004a29b0);
            if (iVar4 < 0) {
              piVar7 = __errno_location();
              pcVar8 = strerror(*piVar7);
              LogError("Error sending favicon data -- %s\n",pcVar8);
              return;
            }
            return;
          }
          iVar4 = strncasecmp(pcVar8,"/_ping",7);
          if (iVar4 != 0) {
            iVar4 = strncasecmp(pcVar8,"/_getid",8);
            if (iVar4 == 0) {
              StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"%s",&DAT_004a5cc8);
              return;
            }
            iVar4 = strncasecmp(pcVar8,"/_status",9);
            if (iVar4 == 0) {
              uVar6 = 1;
            }
            else {
              iVar4 = strncasecmp(pcVar8,"/_status2",10);
              if (iVar4 != 0) {
                iVar4 = strncasecmp(pcVar8,"/_summary",10);
                if (iVar4 == 0) {
                  FUN_0042f298(param_1,param_2);
                  return;
                }
                iVar4 = strncasecmp(pcVar8,"/_report",9);
                if (iVar4 == 0) {
                  FUN_0042c144(param_1,param_2);
                  return;
                }
                lVar10 = Util_getService(pcVar8 + 1);
                if (lVar10 == 0) {
                  send_error(param_1,param_2,0x194,"There is no service named \"%s\"",pcVar8 + 1);
                  return;
                }
                FUN_004302c4(param_1,param_2,lVar10);
                return;
              }
              uVar6 = 2;
            }
            FUN_0042ff0c(param_1,param_2,uVar6);
            return;
          }
          pcVar8 = "pong";
        }
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar8);
      }
    }
    return;
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5e88);
  if (iVar4 == 0) {
    FUN_0042c860(*(undefined8 *)(param_2 + 0x30),"","",DAT_004a5d70);
    puVar9 = (undefined8 *)(param_2 + 0x30);
    StringBuffer_append(*puVar9,
                        "<table id=\'header\' width=\'100%%\'> <tr>  <td colspan=2 valign=\'top\' class=\'left\' width=\'100%%\'>  <h1>Monit Service Manager</h1>  <p class=\'center\'>Monit is <a href=\'_runtime\'>running</a> on %s and monitoring:</p><br>  </td> </tr></table>"
                        ,*DAT_004a5da0);
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar12 = *DAT_004a5da0;
    uVar6 = FUN_0042ed88(1,DAT_004a5da0,auStack_100);
    if (DAT_004a5f04 <= 0.0) {
      dVar13 = 0.0;
    }
    else {
      dVar13 = (double)DAT_004a5f04;
    }
    if (DAT_004a5f08 <= 0.0) {
      dVar14 = 0.0;
    }
    else {
      dVar14 = (double)DAT_004a5f08;
    }
    if (DAT_004a5f0c <= 0.0) {
      dVar15 = 0.0;
    }
    else {
      dVar15 = (double)DAT_004a5f0c;
    }
    StringBuffer_append(DAT_004a5f48,DAT_004a5f50,DAT_004a5f58,dVar13,dVar14,dVar15,uVar11,
                        "<table id=\'header-row\'><tr><th class=\'left first\'>System</th><th class=\'left\'>Status</th><th class=\'right column\'>Load</th><th class=\'right column\'>CPU</th><th class=\'right column\'>Memory</th><th class=\'right column\'>Swap</th></tr><tr class=\'stripe\'><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td><td class=\'right column\'>[%.2f]&nbsp;[%.2f]&nbsp;[%.2f]</td><td class=\'right column\'>%.1f%%us,&nbsp;%.1f%%sy,&nbsp;%.1f%%wa</td>"
                        ,uVar12,uVar12,uVar6);
    dVar13 = (double)DAT_004a5f18;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar6 = Str_bytes2str((double)DAT_004a5f20,auStack_100);
    StringBuffer_append(dVar13,uVar11,"<td class=\'right column\'>%.1f%% [%s]</td>",uVar6);
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    dVar13 = (double)DAT_004a5f30;
    uVar6 = Str_bytes2str((double)DAT_004a5f38,auStack_100);
    StringBuffer_append(dVar13,uVar11,"<td class=\'right column\'>%.1f%% [%s]</td>",uVar6);
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr></table>");
    FUN_0042f798(puVar9);
    FUN_0042ef28(puVar9);
    FUN_0042f538(puVar9);
    FUN_0042fbe8(puVar9);
    bVar2 = true;
    bVar1 = true;
    for (puVar9 = servicelist_conf; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[0x3f]
        ) {
      if (*(char *)((long)puVar9 + 0x11) == '\x06') {
        if (bVar2) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<table id=\'header-row\'><tr><th class=\'left first\'>Fifo</th><th class=\'left\'>Status</th><th class=\'right\'>Permission</th><th class=\'right\'>UID</th><th class=\'right\'>GID</th></tr>"
                             );
        }
        uVar6 = *puVar9;
        pcVar8 = "";
        if (bVar1) {
          pcVar8 = "class=\'stripe\'";
        }
        uVar12 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = FUN_0042ed88(1,puVar9,auStack_100);
        StringBuffer_append(uVar12,
                            "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                            ,pcVar8,uVar6,uVar6,uVar11);
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || ((int)*(uint *)(puVar9[0x32] + 0x18) < 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>%04o</td>",
                              *(uint *)(puVar9[0x32] + 0x18) & 0xfff);
        }
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || (*(int *)(puVar9[0x32] + 0x1c) < 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>%d</td>");
        }
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || (*(int *)(puVar9[0x32] + 0x20) < 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>%d</td>");
        }
        bVar1 = (bool)(bVar1 ^ 1);
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr>");
        bVar2 = false;
      }
    }
    if (!bVar2) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</table>");
    }
    bVar2 = true;
    bVar1 = true;
    for (puVar9 = servicelist_conf; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[0x3f]
        ) {
      if (*(char *)((long)puVar9 + 0x11) == '\x01') {
        if (bVar2) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<table id=\'header-row\'><tr><th class=\'left first\'>Directory</th><th class=\'left\'>Status</th><th class=\'right\'>Permission</th><th class=\'right\'>UID</th><th class=\'right\'>GID</th></tr>"
                             );
        }
        uVar6 = *puVar9;
        pcVar8 = "";
        if (bVar1) {
          pcVar8 = "class=\'stripe\'";
        }
        uVar12 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = FUN_0042ed88(1,puVar9,auStack_100);
        StringBuffer_append(uVar12,
                            "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                            ,pcVar8,uVar6,uVar6,uVar11);
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || ((int)*(uint *)(puVar9[0x32] + 0x18) < 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>%04o</td>",
                              *(uint *)(puVar9[0x32] + 0x18) & 0xfff);
        }
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || (*(int *)(puVar9[0x32] + 0x1c) < 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>%d</td>");
        }
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || (*(int *)(puVar9[0x32] + 0x20) < 0)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>%d</td>");
        }
        bVar1 = (bool)(bVar1 ^ 1);
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr>");
        bVar2 = false;
      }
    }
    if (!bVar2) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</table>");
    }
    bVar2 = true;
    bVar1 = true;
    for (puVar9 = servicelist_conf; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[0x3f]
        ) {
      if (*(char *)((long)puVar9 + 0x11) == '\b') {
        if (bVar2) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<table id=\'header-row\'><tr><th class=\'left first\'>Net</th><th class=\'left\'>Status</th><th class=\'right\'>Upload</th><th class=\'right\'>Download</th></tr>"
                             );
        }
        uVar6 = *puVar9;
        pcVar8 = "";
        if (bVar1) {
          pcVar8 = "class=\'stripe\'";
        }
        uVar12 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = FUN_0042ed88(1,puVar9,auStack_100);
        StringBuffer_append(uVar12,
                            "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                            ,pcVar8,uVar6,uVar6,uVar11);
        cVar3 = Util_hasServiceStatus(puVar9);
        if ((cVar3 == '\0') || (iVar4 = Link_getState(*(undefined8 *)puVar9[0x32]), iVar4 != 1)) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>-</td>");
        }
        else {
          uVar11 = *(undefined8 *)(param_2 + 0x30);
          lVar10 = Link_getBytesOutPerSecond(*(undefined8 *)puVar9[0x32]);
          uVar6 = Str_bytes2str((double)lVar10,auStack_100);
          StringBuffer_append(uVar11,"<td class=\'right\'>%s&#47;s</td>",uVar6);
          uVar11 = *(undefined8 *)(param_2 + 0x30);
          lVar10 = Link_getBytesInPerSecond(*(undefined8 *)puVar9[0x32]);
          uVar6 = Str_bytes2str((double)lVar10,auStack_100);
          StringBuffer_append(uVar11,"<td class=\'right\'>%s&#47;s</td>",uVar6);
        }
        bVar1 = (bool)(bVar1 ^ 1);
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr>");
        bVar2 = false;
      }
    }
    if (!bVar2) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</table>");
    }
    bVar1 = true;
    bVar2 = true;
    local_108 = "class=\'stripe\'";
    for (puVar9 = servicelist_conf; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[0x3f]
        ) {
      if (*(char *)((long)puVar9 + 0x11) == '\x04') {
        if (bVar1) {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                              "<table id=\'header-row\'><tr><th class=\'left first\'>Host</th><th class=\'left\'>Status</th><th class=\'right\'>Protocol(s)</th></tr>"
                             );
        }
        uVar6 = *puVar9;
        pcVar8 = "";
        if (bVar2) {
          pcVar8 = local_108;
        }
        uVar12 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = FUN_0042ed88(1,puVar9,auStack_100);
        StringBuffer_append(uVar12,
                            "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                            ,pcVar8,uVar6,uVar6,uVar11);
        cVar3 = Util_hasServiceStatus(puVar9);
        if (cVar3 == '\0') {
          uVar6 = *(undefined8 *)(param_2 + 0x30);
          pcVar8 = "<td class=\'right\'>-</td>";
        }
        else {
          StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<td class=\'right\'>");
          lVar10 = puVar9[0x10];
          while( true ) {
            if (lVar10 == 0) break;
            if (lVar10 != puVar9[0x10]) {
              StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"&nbsp;&nbsp;<b>|</b>&nbsp;&nbsp;"
                                 );
            }
            if (*(char *)(lVar10 + 0x10) == '\0') {
              pcVar8 = "<span class=\'red-text\'>[Ping]</span>";
            }
            else if (*(char *)(lVar10 + 0x10) == '\x02') {
              pcVar8 = "<span class=\'gray-text\'>[Ping]</span>";
            }
            else {
              pcVar8 = "<span>[Ping]</span>";
            }
            StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar8);
            lVar10 = *(long *)(lVar10 + 0xb8);
          }
          if ((puVar9[0x10] != 0) && (puVar9[0x12] != 0)) {
            StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"&nbsp;&nbsp;<b>|</b>&nbsp;&nbsp;");
          }
          for (lVar10 = puVar9[0x12]; uVar6 = *(undefined8 *)(param_2 + 0x30), lVar10 != 0;
              lVar10 = *(long *)(lVar10 + 0x158)) {
            if (puVar9[0x12] != lVar10) {
              StringBuffer_append(uVar6,"&nbsp;&nbsp;<b>|</b>&nbsp;&nbsp;");
            }
            if (*(char *)(lVar10 + 0x102) == '\0') {
LAB_00432a00:
              pcVar8 = "<span class=\'red-text\'>[%s] at port %d</span>";
            }
            else if (*(char *)(lVar10 + 0x102) == '\x02') {
              pcVar8 = "<span class=\'gray-text\'>[%s] at port %d</span>";
            }
            else {
              if ((*(char *)(lVar10 + 0x10) != '\0') &&
                 (*(int *)(lVar10 + 0x50) < *(int *)(lVar10 + 0x54))) goto LAB_00432a00;
              pcVar8 = "<span>[%s] at port %d</span>";
            }
            StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar8,
                                **(undefined8 **)(lVar10 + 0x148),*(undefined4 *)(lVar10 + 8));
          }
          pcVar8 = "</td>";
        }
        StringBuffer_append(uVar6,pcVar8);
        bVar2 = (bool)(bVar2 ^ 1);
        StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</tr>");
        bVar1 = false;
      }
    }
    if (!bVar1) {
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"</table>");
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "</center></div></div><div id=\'footer\'>Copyright &copy; 2001-2018 <a href=\"http://tildeslash.com/\">Tildeslash</a>. All rights reserved. <span style=\'margin-left:5px;\'></span><a href=\"http://mmonit.com/monit/\">Monit web site</a> | <a href=\"http://mmonit.com/wiki/\">Monit Wiki</a> | <a href=\"http://mmonit.com/\">M/Monit</a></div></body></html>"
                       );
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5e88);
    if (iVar4 == 0) {
      return;
    }
    __line = 0x1fd;
  }
  else {
    __line = 0x1fb;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("_yystatus==0","src/http/cervlet.c",__line,"doGet");
}

