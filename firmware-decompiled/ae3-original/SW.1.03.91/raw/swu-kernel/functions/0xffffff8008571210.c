// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008571210
// address: 0xffffff8008571210
// body: available
// range: 0xffffff8008571210-0xffffff800857129b inclusive
// range: 0xffffff80085712a0-0xffffff8008571383 inclusive
// range: 0xffffff8008571388-0xffffff800857157b inclusive
// range: 0xffffff8008571580-0xffffff8008571613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008571210(int param_1,int param_2,long param_3,uint *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint *puVar13;
  uint local_10;
  uint local_c;
  int local_8;
  
  FUN_ffffff8008014090();
  if ((*param_4 & 0xf0) == 0xe0) {
    lVar11 = *(long *)(param_3 + 0x30);
    iVar5 = FUN_ffffff80084f3220();
    if (iVar5 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_igmp_c_ffffff80087e8080,0x8d6);
      FUN_ffffff8008271810();
    }
    local_10 = *param_4;
    local_c = param_4[1];
    local_8 = param_5;
    lVar6 = FUN_ffffff800856dfd0(lVar11,&local_10);
    if (lVar6 == 0) {
      return 0xffffffed;
    }
    for (plVar9 = *(long **)(param_3 + 0x2e0); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      if ((*(uint *)(plVar9 + 1) == local_10) && (*(int *)(plVar9 + 2) == local_8)) {
        puVar13 = (uint *)plVar9[3];
        if (puVar13 == (uint *)0x0) {
          if (*(int *)((long)plVar9 + 0x14) == param_2) {
            if (param_1 == 0) {
              return 0xffffff9d;
            }
          }
          else {
            FUN_ffffff800856eac0(lVar6,param_4,param_2,0,0,0);
            FUN_ffffff800856e898(lVar6,param_4,*(undefined4 *)((long)plVar9 + 0x14),0,0,0);
            *(int *)((long)plVar9 + 0x14) = param_2;
            puVar13 = (uint *)plVar9[3];
            if (param_1 == 0) {
              if (puVar13 == (uint *)0x0) {
                return 0xffffff9d;
              }
              goto LAB_ffffff80085712dc;
            }
            if (puVar13 != (uint *)0x0) goto LAB_ffffff8008571420;
          }
          puVar7 = (uint *)FUN_ffffff80084c5038(param_3,0x40,0x24000c0);
          if (puVar7 != (uint *)0x0) {
            *puVar7 = 10;
            puVar7[1] = 0;
            goto LAB_ffffff80085714d4;
          }
        }
        else {
          if (*(int *)((long)plVar9 + 0x14) != param_2) {
            return 0xffffffea;
          }
          if (param_1 == 0) {
LAB_ffffff80085712dc:
            uVar10 = puVar13[1];
            uVar12 = 0;
            if (uVar10 != 0) {
              do {
                iVar5 = FUN_ffffff8008270110(puVar13 + (long)(int)uVar12 + 6,param_4 + 2,4);
                if (iVar5 == 0) {
                  if (param_2 == 1 && uVar10 == 1) {
                    uVar8 = FUN_ffffff80085705e8(param_3,&local_10);
                    return uVar8;
                  }
                  FUN_ffffff800856e898(lVar6,param_4,param_2,1,param_4 + 2);
                  uVar10 = puVar13[1];
                  while (uVar4 = uVar12 + 1, uVar4 < uVar10) {
                    puVar13[(long)(int)uVar12 + 6] = puVar13[(long)(int)uVar4 + 6];
                    uVar12 = uVar4;
                  }
                  puVar13[1] = uVar10 - 1;
                  return 0;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar10);
            }
            return 0xffffff9d;
          }
LAB_ffffff8008571420:
          uVar12 = puVar13[1];
          if (*(uint *)(lVar11 + 0x640) <= uVar12) {
            return 0xffffff97;
          }
          puVar7 = puVar13;
          if (uVar12 != *puVar13) goto LAB_ffffff8008571444;
          puVar7 = (uint *)FUN_ffffff80084c5038(param_3,(uVar12 + 10) * 4 + 0x18,0x24000c0);
          if (puVar7 != (uint *)0x0) {
            *puVar7 = uVar12 + 10;
            puVar7[1] = uVar12;
            uVar12 = 0;
            if (puVar13[1] != 0) {
              do {
                uVar10 = uVar12 + 1;
                puVar7[(long)(int)uVar12 + 6] = puVar13[(long)(int)uVar12 + 6];
                uVar12 = uVar10;
              } while (uVar10 < puVar13[1]);
            }
            piVar1 = (int *)(param_3 + 0x124);
            uVar12 = *puVar13;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + (uVar12 + 6) * -4;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            FUN_ffffff800808c418(puVar13 + 2,8);
LAB_ffffff80085714d4:
            plVar9[3] = (long)puVar7;
            uVar12 = puVar7[1];
LAB_ffffff8008571444:
            uVar10 = 0;
            if (uVar12 == 0) {
              uVar10 = 1;
              uVar12 = 0;
            }
            else {
              do {
                lVar11 = (long)(int)uVar10;
                uVar10 = uVar10 + 1;
                iVar5 = FUN_ffffff8008270110(puVar7 + lVar11 + 6,param_4 + 2,4);
                if (iVar5 == 0) {
                  return 0xffffff9d;
                }
                uVar4 = uVar12;
              } while (uVar12 != uVar10);
              while (uVar10 = uVar4 - 1, (int)uVar12 <= (int)uVar10) {
                puVar7[(long)(int)uVar4 + 6] = puVar7[(long)(int)uVar10 + 6];
                uVar4 = uVar10;
              }
              uVar10 = uVar12 + 1;
            }
            puVar7[(long)(int)uVar12 + 6] = param_4[2];
            puVar7[1] = uVar10;
            FUN_ffffff800856eac0(lVar6,param_4,param_2,1,param_4 + 2);
            return 0;
          }
        }
        return 0xffffff97;
      }
    }
  }
  return 0xffffffea;
}

