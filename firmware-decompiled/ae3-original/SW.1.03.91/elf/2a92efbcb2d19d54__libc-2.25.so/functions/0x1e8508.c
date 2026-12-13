// 功能：功能未能确认；可见对 CallSupervisor、fopen64 的调用。
// rea decompile_all
// name: __nss_database_lookup
// address: 0x1e8508
// body: available
// range: 0x1e8508-0x1e88a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __nss_database_lookup(char *param_1,char *param_2,char *param_3,long *param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  FILE *__stream;
  __ssize_t _Var9;
  char *pcVar10;
  ulong uVar11;
  size_t sVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  byte *__s;
  byte *pbVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  undefined8 *puVar19;
  byte *local_10;
  size_t local_8;
  
  do {
    iVar6 = DAT_0024b728;
    if (DAT_0024b728 != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x24b728,0x10);
    if (bVar4) {
      DAT_0024b728 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar6 != 0) {
    FUN_001d5870();
  }
  if (*param_4 != 0) {
    do {
      iVar6 = DAT_0024b728;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x24b728,0x10);
      if (bVar4) {
        DAT_0024b728 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
    return 0;
  }
  if (DAT_0024b708 == (undefined8 *)0x0) {
    __stream = fopen64("/etc/nsswitch.conf","rce");
    if (__stream != (FILE *)0x0) {
      __stream->_flags = __stream->_flags | 0x8000;
      puVar8 = malloc(0x10);
      if (puVar8 != (undefined8 *)0x0) {
        puVar5 = PTR_00246dc8;
        lVar7 = tpidr_el0;
        local_8 = 0;
        puVar19 = (undefined8 *)0x0;
        *puVar8 = 0;
        puVar8[1] = 0;
        local_10 = (byte *)0x0;
        do {
          _Var9 = getline((char **)&local_10,&local_8,__stream);
          if (_Var9 < 0) break;
          if (local_10[_Var9 + -1] == 10) {
            local_10[_Var9 + -1] = 0;
          }
          pcVar10 = strchrnul((char *)local_10,0x23);
          *pcVar10 = '\0';
          uVar11 = (ulong)*local_10;
          if (*local_10 != 0) {
            lVar16 = *(long *)(puVar5 + lVar7);
            __s = local_10;
            if ((*(ushort *)(lVar16 + uVar11 * 2) >> 0xd & 1) != 0) {
              do {
                __s = __s + 1;
                uVar11 = (ulong)*__s;
              } while ((*(ushort *)(lVar16 + uVar11 * 2) >> 0xd & 1) != 0);
              if (*__s == 0) goto LAB_001e8858;
            }
            if ((int)uVar11 != 0x3a) {
              pbVar15 = __s;
              while( true ) {
                bVar2 = pbVar15[1];
                pbVar1 = pbVar15 + 1;
                if (bVar2 == 0) break;
                if (bVar2 == 0x3a || (*(ushort *)(lVar16 + (ulong)bVar2 * 2) & 0x2000) != 0) {
                  if (pbVar1 != __s) {
                    *pbVar1 = 0;
                    sVar12 = strlen((char *)__s);
                    puVar13 = malloc(sVar12 + 0x11);
                    if (puVar13 != (undefined8 *)0x0) {
                      memcpy(puVar13 + 2,__s,sVar12 + 1);
                      uVar14 = FUN_001e7e68(pbVar15 + 2);
                      *puVar13 = 0;
                      puVar13[1] = uVar14;
                      if (puVar19 == (undefined8 *)0x0) {
                        *puVar8 = puVar13;
                        puVar19 = puVar13;
                      }
                      else {
                        *puVar19 = puVar13;
                        puVar19 = puVar13;
                      }
                    }
                  }
                  break;
                }
                pbVar15 = pbVar1;
              }
            }
          }
LAB_001e8858:
        } while (((uint)__stream->_flags >> 4 & 1) == 0);
        free(local_10);
        fclose(__stream);
        DAT_0024b708 = puVar8;
        goto LAB_001e85ac;
      }
      fclose(__stream);
    }
    DAT_0024b708 = (undefined8 *)0x0;
  }
  else {
LAB_001e85ac:
    plVar18 = (long *)*DAT_0024b708;
    if (plVar18 != (long *)0x0) {
      plVar17 = plVar18;
      do {
        iVar6 = strcmp(param_1,(char *)(plVar17 + 2));
        if (iVar6 == 0) {
          *param_4 = plVar17[1];
        }
        plVar17 = (long *)*plVar17;
      } while (plVar17 != (long *)0x0);
      lVar7 = *param_4;
      if (lVar7 != 0 || param_2 == (char *)0x0) goto joined_r0x001e8674;
      do {
        iVar6 = strcmp(param_2,(char *)(plVar18 + 2));
        if (iVar6 == 0) {
          *param_4 = plVar18[1];
        }
        plVar18 = (long *)*plVar18;
      } while (plVar18 != (long *)0x0);
    }
  }
  lVar7 = *param_4;
joined_r0x001e8674:
  if (lVar7 == 0) {
    pcVar10 = "nis [NOTFOUND=return] files";
    if (param_3 != (char *)0x0) {
      pcVar10 = param_3;
    }
    lVar7 = FUN_001e7e68(pcVar10);
    *param_4 = lVar7;
    if ((lVar7 != 0) && (puVar8 = malloc(0x11), puVar8 != (undefined8 *)0x0)) {
      *(undefined1 *)(puVar8 + 2) = 0;
      *puVar8 = DAT_0024b720;
      puVar8[1] = lVar7;
      DAT_0024b720 = puVar8;
    }
  }
  do {
    iVar6 = DAT_0024b728;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x24b728,0x10);
    if (bVar4) {
      DAT_0024b728 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (1 < iVar6) {
    CallSupervisor(0);
  }
  return -(uint)(*param_4 == 0);
}

