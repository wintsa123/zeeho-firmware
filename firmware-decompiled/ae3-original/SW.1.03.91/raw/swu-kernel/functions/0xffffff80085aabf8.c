// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085aabf8
// address: 0xffffff80085aabf8
// body: available
// range: 0xffffff80085aabf8-0xffffff80085aae4b inclusive
// range: 0xffffff80085aae50-0xffffff80085aae5b inclusive
// range: 0xffffff80085aae60-0xffffff80085aaf4b inclusive
// range: 0xffffff80085aaf50-0xffffff80085ab043 inclusive
// range: 0xffffff80085ab048-0xffffff80085ab073 inclusive
// range: 0xffffff80085ab078-0xffffff80085ab08f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80085aabf8(long param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  iVar7 = FUN_ffffff80084f3220();
  if (iVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0x16e);
    FUN_ffffff8008271810();
  }
  plVar12 = (long *)0xffffffffffffffea;
  if (0x4ff < *(uint *)(param_1 + 0x240)) {
    plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,600);
    if (plVar8 == (long *)0x0) {
      plVar12 = (long *)&DAT_fffffffffffffff4;
    }
    else {
      *(undefined4 *)(plVar8 + 0x1d) = 0;
      *plVar8 = param_1;
      plVar8[1] = (long)(plVar8 + 1);
      plVar8[2] = (long)(plVar8 + 1);
      FUN_ffffff80080921b8(plVar8 + 0x41,0,0,0);
      plVar8[0x45] = (long)plVar8;
      lVar10 = *(long *)(param_1 + 0x498);
      plVar8[0x44] = (long)FUN_ffffff80085ac558;
      FUN_ffffff8008270300(plVar8 + 0x26,*(undefined8 *)(lVar10 + 0x6f8),0xb8);
      if ((char)plVar8[0x38] == '\0') {
        *(undefined1 *)((long)plVar8 + 0x23d) = 0;
      }
      else {
        *(undefined1 *)((long)plVar8 + 0x23d) = 2;
      }
      *(undefined4 *)(plVar8 + 0x27) = *(undefined4 *)(param_1 + 0x240);
      lVar10 = FUN_ffffff80084ef4c0(param_1,&DAT_ffffff8008a75c38);
      plVar8[0x25] = lVar10;
      if (lVar10 != 0) {
        if ((int)plVar8[0x26] != 0) {
          FUN_ffffff80084e53d8(param_1);
        }
        puVar1 = (undefined8 *)sp_el0;
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        lVar10 = tpidr_el1;
        piVar2 = (int *)(*(long *)(param_1 + 0x460) + lVar10);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar7 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        lVar10 = FUN_ffffff8008125258(0x128,8);
        plVar8[0x3e] = lVar10;
        if (lVar10 != 0) {
          iVar7 = -1;
          do {
            iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1));
          } while (iVar7 < DAT_ffffff80089bda00);
          lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
          plVar8[0x3f] = lVar10;
          if (lVar10 != 0) {
            lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000);
            plVar8[0x40] = lVar10;
            if (lVar10 != 0) {
              iVar7 = FUN_ffffff80085da780(plVar8);
              if (iVar7 < 0) {
                plVar12 = (long *)&DAT_fffffffffffffff4;
              }
              else {
                piVar2 = (int *)((long)plVar8 + 0xec);
                Hint_Prefetch(piVar2,2,0,1);
                do {
                  cVar4 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar5) {
                    *piVar2 = *piVar2 + 1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                uVar9 = *(uint *)(param_1 + 0x230);
                if ((uVar9 & 0x88) != 0) {
                  *(undefined4 *)(plVar8 + 0x35) = 0xffffffff;
                }
                if ((*(short *)(param_1 + 0x244) == 0x308) &&
                   ((*(uint *)(param_1 + 0x234) >> 3 & 1) != 0)) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ea618,param_1);
                  *(undefined4 *)((long)plVar8 + 0x14c) = 0;
                  uVar9 = *(uint *)(param_1 + 0x230);
                }
                plVar8[0x21] = (long)(plVar8 + 0x21);
                plVar8[0x22] = (long)(plVar8 + 0x21);
                *(undefined4 *)(plVar8 + 0x1f) = 0xffffffff;
                if (((uVar9 >> 3 & 1) == 0) &&
                   (sVar3 = *(short *)(param_1 + 0x244),
                   (sVar3 != -2 && sVar3 != 0x308) && (sVar3 != 0x300 && sVar3 != 0x301))) {
                  FUN_ffffff80085a8528(plVar8);
                }
                else {
                  *(undefined4 *)(plVar8 + 0x2d) = 0xffffffff;
                }
                lVar10 = DAT_ffffff800870c1e8;
                uVar11 = *(ulong *)(param_1 + 0x48);
                plVar8[0x23] = DAT_ffffff800870c1e0;
                plVar8[0x24] = lVar10;
                if ((((uVar11 & 1) != 0) &&
                    (*(char *)(param_1 + 0x23c) == '\x06' || *(char *)(param_1 + 0x23c) == '\0')) &&
                   (*(int *)(param_1 + 0x408) != 0)) {
                  lVar10 = *(long *)(param_1 + 0x400);
                  if (*(undefined ***)(lVar10 + 8) == &PTR_LAB_ffffff8008a6ea80) {
                    lVar6 = lVar10;
                    do {
                      if (lVar6 + 0x200 ==
                          lVar10 + ((ulong)(*(int *)(param_1 + 0x408) - 1) + 1) * 0x200)
                      goto LAB_ffffff80085aaee0;
                      puVar1 = (undefined8 *)(lVar6 + 0x208);
                      lVar6 = lVar6 + 0x200;
                    } while ((undefined **)*puVar1 == &PTR_LAB_ffffff8008a6ea80);
                  }
                  *(uint *)(plVar8 + 0x1e) = *(uint *)(plVar8 + 0x1e) | 0x80000000;
                }
LAB_ffffff80085aaee0:
                FUN_ffffff80085ccf60(plVar8);
                plVar8[0x48] = DAT_ffffff80089b6a80;
                iVar7 = FUN_ffffff80085aab38(plVar8);
                if (iVar7 == 0) {
                  *(long **)(param_1 + 0x2f0) = plVar8;
                  FUN_ffffff80085cb350(param_1,&DAT_ffffff800870c1b0);
                  FUN_ffffff80085cb350(param_1,&DAT_ffffff800870c1d0);
                  if ((int)plVar8[0x26] == 0) {
                    return plVar8;
                  }
                  if ((*(uint *)(param_1 + 0x230) >> 0xc & 1) == 0) {
                    return plVar8;
                  }
                  FUN_ffffff80085cb350(param_1,&DAT_ffffff800870c1c0);
                  return plVar8;
                }
                plVar12 = (long *)(long)iVar7;
                FUN_ffffff80085cd018(plVar8);
                FUN_ffffff80085da7f8(plVar8);
              }
              FUN_ffffff80084edc08(&DAT_ffffff8008a75c38,plVar8[0x25]);
              *(undefined4 *)((long)plVar8 + 0xf4) = 1;
              FUN_ffffff80085ddb90(plVar8);
              return plVar12;
            }
            FUN_ffffff8008151e68(plVar8[0x3f]);
          }
          FUN_ffffff8008125298(plVar8[0x3e]);
        }
        FUN_ffffff80084edc08(&DAT_ffffff8008a75c38,plVar8[0x25]);
        puVar1 = (undefined8 *)sp_el0;
        *(int *)(puVar1 + 2) = *(int *)(puVar1 + 2) + 1;
        lVar10 = tpidr_el1;
        piVar2 = (int *)(*(long *)(param_1 + 0x460) + lVar10);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar7 = *(int *)(puVar1 + 2);
        *(int *)(puVar1 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      plVar12 = (long *)&DAT_fffffffffffffff4;
      FUN_ffffff8008151e68(plVar8);
    }
  }
  return plVar12;
}

