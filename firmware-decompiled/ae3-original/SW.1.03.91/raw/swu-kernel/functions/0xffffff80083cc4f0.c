// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083cc4f0
// address: 0xffffff80083cc4f0
// body: available
// range: 0xffffff80083cc4f0-0xffffff80083cc55b inclusive
// range: 0xffffff80083cc560-0xffffff80083cc7db inclusive
// range: 0xffffff80083cc7e0-0xffffff80083cc8af inclusive
// range: 0xffffff80083cc8b4-0xffffff80083cc8ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_ffffff80083cc4f0(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  FUN_ffffff8008014090();
  puVar9 = (undefined8 *)*param_1;
  iVar2 = FUN_ffffff8008680bd0(&DAT_ffffff8008a58bc0);
  if (iVar2 != 0) {
    FUN_ffffff8008681908(&DAT_ffffff8008a58bc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80083cc900);
    (*pcVar1)();
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a59050);
  uVar5 = 0xffffffff;
  uVar8 = *(uint *)(param_1 + 9);
  plVar6 = puVar9 + 0xd;
  plVar7 = (long *)*plVar6;
joined_r0xffffff80083cc554:
  do {
    if (plVar7 == plVar6) {
      if (uVar8 == 0xffffffff) {
        uVar8 = uVar5 + 1;
        *(uint *)(param_1 + 9) = uVar8;
      }
      if ((0xfffffU >> (ulong)(*(uint *)((long)puVar9 + 0xc) & 0x1f) < uVar8) ||
         (0x2bd < (int)uVar8 && *(uint *)((long)puVar9 + 0xc) != 0)) {
LAB_ffffff80083cc7e0:
        FUN_ffffff8008681908(&DAT_ffffff8008a59050);
        return 0xfffffff0;
      }
      plVar7 = (long *)puVar9[0xe];
      puVar9[0xe] = param_1 + 1;
      param_1[1] = plVar6;
      param_1[2] = plVar7;
      *plVar7 = (long)(param_1 + 1);
LAB_ffffff80083cc5f4:
      FUN_ffffff8008681908(&DAT_ffffff8008a59050);
      FUN_ffffff8008071340(param_1 + 4,s__new_>lock_ffffff80087c2c68,0xffffff8008ad1428);
      *(undefined4 *)(param_1 + 0xc) = 1;
      if (puVar9[4] == 0) {
        *(undefined4 *)(param_1 + 0xb) = 1;
      }
      puVar3 = (undefined4 *)
               FUN_ffffff800825f7e8(1 << (ulong)(*(uint *)((long)puVar9 + 0xc) & 0x1f));
      if (puVar3 != (undefined4 *)0x0) {
        param_1[0xd] = puVar3;
        *(undefined8 **)(puVar3 + 0xea) = param_1;
        *puVar3 = *(undefined4 *)(puVar9 + 1);
        iVar2 = *(int *)(param_1 + 9);
        uVar8 = *(uint *)((long)puVar9 + 0xc);
        *(undefined **)(puVar3 + 0xe6) = &DAT_ffffff80086f2fc8;
        puVar3[1] = iVar2 << (ulong)(uVar8 & 0x1f);
        if (*(int *)((long)puVar9 + 0xc) == 0) {
          FUN_ffffff800827cb48
                    (puVar3 + 3,0x20,&DAT_ffffff800879b128,*puVar9,*(undefined4 *)(param_1 + 9));
        }
        else {
          iVar2 = *(int *)(param_1 + 9);
          if (iVar2 < 0x1a) {
            FUN_ffffff800827cb48(puVar3 + 3,0x20,&DAT_ffffff80087c2c78,*puVar9,iVar2 + 0x61);
          }
          else {
            FUN_ffffff800827cb48
                      (puVar3 + 3,0x20,s__s_c_c_ffffff80087c2c80,*puVar9,iVar2 / 0x1a + 0x60,
                       iVar2 % 0x1a + 0x61);
          }
        }
        *(ulong *)(puVar3 + 0x14) = (ulong)((long)*(int *)(puVar9 + 2) * param_1[10]) >> 9;
        *(undefined2 *)(param_1 + 0x15) = 0;
        *(undefined2 *)((long)param_1 + 0xaa) = 0;
        lVar4 = FUN_ffffff800824bd20(FUN_ffffff80083cd3f8,param_1 + 0x15);
        param_1[0x14] = lVar4;
        if (lVar4 != 0) {
          if (puVar9[8] != 0) {
            FUN_ffffff8008251508(lVar4,1,0);
            lVar4 = param_1[0x14];
          }
          *(undefined8 **)(lVar4 + 0x438) = param_1;
          FUN_ffffff8008251248(param_1[0x14],*(undefined2 *)(puVar9 + 2));
          *(ulong *)(param_1[0x14] + 0x440) = *(ulong *)(param_1[0x14] + 0x440) | 0x1000;
          *(ulong *)(param_1[0x14] + 0x440) = *(ulong *)(param_1[0x14] + 0x440) & 0xfffffffffffeffff
          ;
          if (puVar9[5] != 0) {
            *(ulong *)(param_1[0x14] + 0x440) = *(ulong *)(param_1[0x14] + 0x440) | 0x4000;
            FUN_ffffff80082511e8(param_1[0x14],0xffffffff);
          }
          *(undefined8 *)(puVar3 + 0xe8) = param_1[0x14];
          lVar4 = FUN_ffffff800803f7d8
                            (&DAT_ffffff800879b128,0,0,0,0,*puVar9,
                             *(undefined4 *)(param_1[3] + 0x40));
          param_1[0xf] = lVar4;
          if (lVar4 != 0) {
            param_1[0x11] = param_1 + 0x11;
            param_1[0x10] = 0xfffffffe0;
            param_1[0x12] = param_1 + 0x11;
            param_1[0x13] = FUN_ffffff80083cc900;
            if (*(int *)(param_1 + 0xb) != 0) {
              FUN_ffffff800825d9e8(puVar3,1);
            }
            FUN_ffffff800825f160(param_1[3] + 0x198,puVar3);
            if (param_1[0xe] == 0) {
              return 0;
            }
            iVar2 = FUN_ffffff80081db140(puVar3 + 0x20);
            if (iVar2 != 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80083cc8b0);
              (*pcVar1)();
            }
            return 0;
          }
          FUN_ffffff800824ae10(param_1[0x14]);
        }
        FUN_ffffff800825de40(param_1[0xd]);
      }
      lVar4 = param_1[1];
      plVar7 = (long *)param_1[2];
      *(long **)(lVar4 + 8) = plVar7;
      *plVar7 = lVar4;
      param_1[1] = &DAT_dead000000000100;
      param_1[2] = &DAT_dead000000000200;
      return 0xfffffff4;
    }
    lVar4 = (long)(plVar7 + -1);
    if (uVar8 == 0xffffffff) {
      if (*(uint *)(lVar4 + 0x48) != uVar5 + 1) {
        *(uint *)(param_1 + 9) = uVar5 + 1;
LAB_ffffff80083cc80c:
        plVar6 = *(long **)(lVar4 + 0x10);
        *(undefined8 **)(lVar4 + 0x10) = param_1 + 1;
        param_1[1] = plVar7;
        param_1[2] = plVar6;
        *plVar6 = (long)(param_1 + 1);
        goto LAB_ffffff80083cc5f4;
      }
      plVar7 = *(long **)(lVar4 + 8);
      uVar5 = *(uint *)(lVar4 + 0x48);
      goto joined_r0xffffff80083cc554;
    }
    uVar5 = *(uint *)(lVar4 + 0x48);
    if (uVar5 == uVar8) goto LAB_ffffff80083cc7e0;
    if ((int)uVar8 <= (int)uVar5) goto LAB_ffffff80083cc80c;
    plVar7 = *(long **)(lVar4 + 8);
  } while( true );
}

