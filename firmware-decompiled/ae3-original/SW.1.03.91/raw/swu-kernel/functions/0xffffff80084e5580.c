// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084e5580
// address: 0xffffff80084e5580
// body: available
// range: 0xffffff80084e5580-0xffffff80084e561b inclusive
// range: 0xffffff80084e5620-0xffffff80084e5733 inclusive
// range: 0xffffff80084e5738-0xffffff80084e57ab inclusive
// range: 0xffffff80084e57b0-0xffffff80084e57b3 inclusive
// range: 0xffffff80084e57b8-0xffffff80084e57db inclusive
// range: 0xffffff80084e57e0-0xffffff80084e591f inclusive
// range: 0xffffff80084e5928-0xffffff80084e5997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e5580(char *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  long lVar15;
  char *pcVar16;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x498);
  if (DAT_ffffff8008a6c288 != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e57b4);
    (*pcVar5)();
  }
  iVar6 = FUN_ffffff80084f3220();
  if (iVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x1c47);
    FUN_ffffff8008271810();
  }
  if (param_1[0x488] != '\0') {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e57dc);
    (*pcVar5)();
  }
  if (lVar15 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e57e4);
    (*pcVar5)();
  }
  param_1[0x278] = '\0';
  param_1[0x279] = '\0';
  param_1[0x27a] = '\0';
  param_1[0x27b] = '\0';
  iVar6 = FUN_ffffff80084dfe98(lVar15,param_1,param_1);
  if (-1 < iVar6) {
    if (((code *)**(undefined8 **)(param_1 + 0x210) == (code *)0x0) ||
       (iVar6 = (*(code *)**(undefined8 **)(param_1 + 0x210))(param_1), iVar6 == 0)) {
      uVar12 = *(ulong *)(param_1 + 0xf0);
      uVar11 = *(ulong *)(param_1 + 0xf8);
      if (((((uint)uVar11 | (uint)uVar12) >> 9 & 1) != 0) &&
         ((*(long *)(*(long *)(param_1 + 0x210) + 0xa0) == 0 ||
          (*(long *)(*(long *)(param_1 + 0x210) + 0xa8) == 0)))) {
        if ((*param_1 == '\0') || (lVar15 = FUN_ffffff8008270800(param_1,0x25), lVar15 != 0)) {
          pcVar16 = s__unnamed_net_device__ffffff80087e39f8;
        }
        else {
          pcVar16 = param_1;
        }
        switch(param_1[0x488]) {
        case '\0':
          pcVar14 = s__uninitialized__ffffff80087e3bb0;
          break;
        case '\x01':
          pcVar14 = &DAT_ffffff800879ae00;
          break;
        case '\x02':
          pcVar14 = s__unregistering__ffffff80087e3bc8;
          break;
        case '\x03':
          pcVar14 = s__unregistered__ffffff80087e3be0;
          break;
        case '\x04':
          pcVar14 = s__released__ffffff80087e3bf0;
          break;
        case '\x05':
          pcVar14 = s__dummy__ffffff80087e3c00;
          break;
        default:
          pcVar14 = s__unknown__ffffff80087e3c10;
          if (DAT_ffffff8008a8b6b5 == '\0') {
            DAT_ffffff8008a8b6b5 = 1;
            FUN_ffffff80080fcfec(s__s__unknown_reg_state__d_ffffff80087e3c20,param_1);
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5998);
            (*pcVar5)();
          }
        }
        FUN_ffffff80080fcfec(s_netdevice___s_s_Buggy_VLAN_accel_ffffff80087e4088,pcVar16,pcVar14);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5920);
        (*pcVar5)();
      }
      iVar6 = *(int *)(param_1 + 0x128);
      if (iVar6 == 0) {
        uVar8 = FUN_ffffff80084d9640(lVar15);
        *(undefined4 *)(param_1 + 0x128) = uVar8;
        uVar12 = *(ulong *)(param_1 + 0xf0);
        uVar11 = *(ulong *)(param_1 + 0xf8);
      }
      else {
        for (plVar9 = *(long **)(*(long *)(lVar15 + 0x138) + (ulong)(byte)iVar6 * 8);
            (plVar9 != (long *)0x0 && (plVar9 != (long *)0x380)); plVar9 = (long *)*plVar9) {
          if (*(int *)(plVar9 + -0x4b) == iVar6) {
            iVar6 = -0x10;
            goto LAB_ffffff80084e570c;
          }
        }
      }
      uVar10 = uVar11 | 0x4800;
      *(ulong *)(param_1 + 0xf0) = uVar12 | 0x4800;
      *(ulong *)(param_1 + 0xf8) = uVar10;
      *(ulong *)(param_1 + 0x100) = uVar10 & (uVar12 | 0x4800);
      if ((*(uint *)(param_1 + 0x230) >> 3 & 1) == 0) {
        uVar10 = uVar11 | 0x4000004800;
        *(ulong *)(param_1 + 0xf8) = uVar10;
      }
      if (((uint)uVar10 >> 0x10 & 1) != 0) {
        *(ulong *)(param_1 + 0xf8) = uVar10 | 0x100000;
      }
      uVar12 = *(ulong *)(param_1 + 0x108);
      if (((uint)uVar12 >> 0x10 & 1) != 0) {
        uVar12 = uVar12 | 0x100000;
        *(ulong *)(param_1 + 0x108) = uVar12;
      }
      uVar11 = *(ulong *)(param_1 + 0x118);
      if (((uint)uVar11 >> 0x10 & 1) != 0) {
        uVar11 = uVar11 | 0x100000;
        *(ulong *)(param_1 + 0x118) = uVar11;
      }
      uVar13 = *(ulong *)(param_1 + 0x110);
      uVar10 = uVar13 | 0x100000;
      if ((uVar13 & 0x10000) == 0) {
        uVar10 = uVar13;
      }
      *(ulong *)(param_1 + 0x118) = uVar11 | 1;
      *(ulong *)(param_1 + 0x108) = uVar12 | 0x20;
      *(ulong *)(param_1 + 0x110) = uVar10 | 0x20000001;
      uVar7 = FUN_ffffff80084dab10(0x10,param_1,auStack_8);
      if ((int)(uVar7 & 0xffff7fff) < 2) {
        iVar6 = FUN_ffffff8008503628(param_1);
        if (iVar6 == 0) {
          param_1[0x488] = '\x01';
          FUN_ffffff80084e4f28(param_1);
          FUN_ffffff800826f480(1,param_1 + 0x48);
          FUN_ffffff80084f9fb8(param_1);
          FUN_ffffff800850d2a8(param_1);
          puVar4 = (undefined8 *)sp_el0;
          *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
          lVar15 = tpidr_el1;
          piVar1 = (int *)(*(long *)(param_1 + 0x460) + lVar15);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          iVar6 = *(int *)(puVar4 + 2);
          *(int *)(puVar4 + 2) = iVar6 + -1;
          if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          FUN_ffffff80084da5f0(param_1);
          FUN_ffffff8008356940(*(undefined8 *)(param_1 + 0x318),param_1[0x26f]);
          if (param_1[0x26e] == '\0') {
            FUN_ffffff8008270300(param_1 + 0x24e,*(undefined8 *)(param_1 + 0x318),param_1[0x26f]);
          }
          uVar7 = FUN_ffffff80084dab10(5,param_1,auStack_8);
          iVar6 = 0;
          if (1 < (int)(uVar7 & 0xffff7fff)) {
            iVar6 = 1 - (uVar7 & 0xffff7fff);
            FUN_ffffff80084de9d8(param_1);
            param_1[0x488] = '\x03';
          }
          if ((*(long *)(param_1 + 0x790) == 0) || (*(short *)(param_1 + 0x48a) == 0)) {
            FUN_ffffff80084f9018(0x10,param_1,0xffffffff,0x24000c0);
            return iVar6;
          }
          return iVar6;
        }
      }
      else {
        iVar6 = 1 - (uVar7 & 0xffff7fff);
      }
LAB_ffffff80084e570c:
      if (*(code **)(*(long *)(param_1 + 0x210) + 8) != (code *)0x0) {
        (**(code **)(*(long *)(param_1 + 0x210) + 8))(param_1);
        return iVar6;
      }
    }
    else if (0 < iVar6) {
      iVar6 = -5;
    }
  }
  return iVar6;
}

