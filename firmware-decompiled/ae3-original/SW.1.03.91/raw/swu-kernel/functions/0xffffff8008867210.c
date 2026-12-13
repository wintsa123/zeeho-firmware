// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008867210
// address: 0xffffff8008867210
// body: available
// range: 0xffffff8008867210-0xffffff8008867453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80088672dc to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008867398 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80088673c8 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff80088673e4 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecov
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008867210(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *local_10;
  undefined8 local_8;
  
  DAT_ffffff80089be9c8 = FUN_ffffff8008127c68(s_mnt_cache_ffffff80087984d0,0x188,0,0x42000,0);
  DAT_ffffff80089be9b8 =
       FUN_ffffff8008860a34
                 (s_Mount_cache_ffffff80087984e0,8,DAT_ffffff8008891d30,0x13,0,&DAT_ffffff80089be9b4
                  ,&DAT_ffffff80089be9c0,0,0);
  lVar4 = FUN_ffffff8008860a34
                    (s_Mountpoint_cache_ffffff80087984f0,8,DAT_ffffff8008891d38,0x13,0,
                     &DAT_ffffff80089be9a0,&DAT_ffffff80089be9b0,0,0);
  lVar5 = DAT_ffffff80089be9b8;
  DAT_ffffff80089be9a8 = lVar4;
  if (lVar4 == 0 || DAT_ffffff80089be9b8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Failed_to_allocate_mount_hash_ta_ffffff8008798508);
  }
  for (uVar8 = 0; uVar8 <= DAT_ffffff80089be9c0; uVar8 = uVar8 + 1) {
    *(undefined8 *)(lVar5 + (ulong)uVar8 * 8) = 0;
  }
  for (uVar9 = 0; (uint)uVar9 <= DAT_ffffff80089be9b0; uVar9 = (ulong)((uint)uVar9 + 1)) {
    *(undefined8 *)(lVar4 + uVar9 * 8) = 0;
  }
  FUN_ffffff8008869860();
  iVar3 = FUN_ffffff8008869894();
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008798530,s_mnt_init_ffffff80086a9ea8,iVar3);
  }
  _DAT_ffffff8008ab7d18 = FUN_ffffff80082749b8(s_clear_refs_ffffff800879a980 + 8,0);
  if (_DAT_ffffff8008ab7d18 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008798550,s_mnt_init_ffffff80086a9ea8);
  }
  FUN_ffffff8008850e38();
  lVar5 = FUN_ffffff800817db08(s_rootfs_ffffff8008781e38);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Can_t_find_rootfs_type_ffffff8008798570);
  }
  puVar6 = (undefined8 *)FUN_ffffff800817f588(lVar5,0,s_rootfs_ffffff8008781e38,0);
  FUN_ffffff800817dcd0(lVar5);
  if ((undefined8 *)0xfffffffffffff000 < puVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Can_t_create_rootfs_ffffff8008798588);
  }
  piVar7 = (int *)FUN_ffffff8008180068(puVar6);
  if ((int *)0xfffffffffffff000 < piVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Can_t_allocate_initial_namespace_ffffff80087985a0);
  }
  *(int **)(PTR_DAT_ffffff80089c5588 + 0x18) = piVar7;
  Hint_Prefetch(piVar7,2,0,1);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar2) {
      *piVar7 = *piVar7 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  *(uint *)(puVar6 + 2) = *(uint *)(puVar6 + 2) | 0x800000;
  local_8 = *puVar6;
  lVar5 = sp_el0;
  local_10 = puVar6;
  FUN_ffffff8008193998(*(undefined8 *)(lVar5 + 0x5f8),&local_10);
  FUN_ffffff8008193bd8(*(undefined8 *)(lVar5 + 0x5f8),&local_10);
  return;
}

