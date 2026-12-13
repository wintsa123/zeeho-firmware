// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xb01 处的操作。
// rea decompile_all
// name: FUN_ffffff8008607258
// address: 0xffffff8008607258
// body: available
// range: 0xffffff8008607258-0xffffff800860730b inclusive
// range: 0xffffff8008607310-0xffffff8008607353 inclusive
// range: 0xffffff8008607358-0xffffff800860737b inclusive
// range: 0xffffff8008607380-0xffffff800860744b inclusive
// range: 0xffffff8008607450-0xffffff8008607463 inclusive
// range: 0xffffff8008607468-0xffffff80086074bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008607258(undefined8 param_1,long param_2,byte *param_3,short param_4)

{
  short sVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_2 + 0x10);
  if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
     (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
    uVar5 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x3a,0xf,param_3,1);
  }
  else if ((*(int *)(param_2 + 0xa9c) == 0) &&
          (((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x1e & 1) == 0)) {
    uVar2 = *(ushort *)(param_3 + 2);
    if (uVar2 < 0x1000) {
      sVar1 = uVar2 * 0x10 + 4;
      if (sVar1 == param_4) {
        cVar4 = FUN_ffffff8008606f10(param_2,*param_3,&local_1);
        if (cVar4 == '\0') {
          uVar5 = FUN_ffffff8008627400
                            (param_1,*(undefined2 *)(param_2 + 0x48),0x3a,local_1,param_3,1);
        }
        else {
          lVar6 = FUN_ffffff8008627738(param_1,0x3a,param_2,param_3,sVar1);
          if (lVar6 == 0) {
            uVar5 = 0xfffffff4;
          }
          else {
            *(code **)(lVar6 + 0x38) = FUN_ffffff8008600bc8;
            *(undefined1 *)(param_2 + 0xb01) = 0;
            *(undefined1 *)(param_2 + 0xb00) = 1;
            *(undefined1 *)(param_2 + 0xb03) = 0x7f;
            *(undefined2 *)(param_2 + 0xb04) = 0;
            FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0xb08));
            *(undefined1 *)(param_2 + 0xb01) = 1;
            *(undefined8 *)(param_2 + 0xb08) = 0;
            *(undefined8 *)(param_2 + 0xb10) = 0;
            *(undefined8 *)(param_2 + 0xb18) = 0;
            *(uint *)(param_2 + 0xa98) = (uint)*param_3;
            bVar3 = param_3[1];
            *(ushort *)(param_2 + 0xb04) = uVar2;
            *(byte *)(param_2 + 0xb03) = bVar3;
            if (uVar2 != 0) {
              lVar7 = FUN_ffffff800811e8e0(param_3 + 4,(ulong)uVar2 << 4,0x24000c0);
              *(long *)(param_2 + 0xb08) = lVar7;
              if (lVar7 == 0) {
                uVar5 = FUN_ffffff8008627400
                                  (param_1,*(undefined2 *)(param_2 + 0x48),0x3a,3,param_3,1);
                FUN_ffffff8008627878(lVar6);
                goto LAB_ffffff8008607330;
              }
            }
            uVar5 = 0;
            FUN_ffffff80085f1d40(param_2,1);
            FUN_ffffff800803bec0(4,*(undefined8 *)(param_2 + 0x658),param_2 + 0x888);
          }
        }
        goto LAB_ffffff8008607330;
      }
      FUN_ffffff8008621d20(s_service_discovery__expected__u_b_ffffff80087ecac8,sVar1,param_4);
    }
    else {
      FUN_ffffff8008621d20(s_service_discovery__too_big_uuid__ffffff80087eca98,uVar2);
    }
    uVar5 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x3a,0xd,param_3,1);
  }
  else {
    uVar5 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x3a,10,param_3,1);
  }
LAB_ffffff8008607330:
  FUN_ffffff8008681908(param_2 + 0x10);
  return uVar5;
}

