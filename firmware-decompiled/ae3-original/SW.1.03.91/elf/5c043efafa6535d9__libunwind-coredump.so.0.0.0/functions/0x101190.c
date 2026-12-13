// 功能：功能未能确认；可见对 open64、strdup 的调用。
// rea decompile_all
// name: _UCD_create
// address: 0x101190
// body: available
// range: 0x101190-0x1013f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 898d8654e24af4155b03be126c03c4c52502e263393b91b5aba04bc8d14307aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _UCD_create(char *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  ssize_t sVar6;
  ulong uVar7;
  void *__s;
  undefined4 *puVar8;
  ulong __offset;
  size_t __size;
  undefined4 *puVar9;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  undefined4 uStack_6c;
  uint local_68;
  uint uStack_64;
  undefined4 local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [4];
  char local_3c;
  uint local_24;
  ulong local_20;
  int local_18;
  ushort local_14;
  ushort local_8;
  
  pvVar4 = malloc(0x100);
  pvVar4 = memset(pvVar4,0,0x100);
  *(undefined4 *)((long)pvVar4 + 0x78) = 0xffffffff;
  *(undefined4 *)((long)pvVar4 + 0xd0) = 0xffffffff;
  iVar2 = open64(param_1,0);
  *(int *)((long)pvVar4 + 4) = iVar2;
  if (-1 < iVar2) {
    pcVar5 = strdup(param_1);
    *(char **)((long)pvVar4 + 8) = pcVar5;
    sVar6 = read(iVar2,auStack_40,0x40);
    if (((sVar6 == 0x40) && (iVar3 = memcmp(auStack_40,&DAT_001026f0,4), iVar3 == 0)) &&
       ((byte)(local_3c - 1U) < 2)) {
      if (local_3c == '\x02') {
        __offset = local_20;
      }
      else {
        if (local_18 != 0x200034) goto LAB_00101254;
        __offset = (ulong)local_24;
      }
      uVar7 = lseek64(iVar2,__offset,0);
      if (uVar7 == __offset) {
        if (local_3c == '\x02') {
          local_14 = local_8;
        }
        uVar1 = (uint)local_14;
        *(uint *)((long)pvVar4 + 0x18) = uVar1;
        __size = (ulong)uVar1 * 0x48;
        __s = malloc(__size);
        puVar8 = memset(__s,0,__size);
        *(undefined4 **)((long)pvVar4 + 0x10) = puVar8;
        puVar9 = puVar8;
        if (local_3c == '\x02') {
          for (; puVar9 != puVar8 + (ulong)uVar1 * 0x12; puVar9 = puVar9 + 0x12) {
            sVar6 = read(iVar2,&local_78,0x38);
            if (sVar6 != 0x38) goto LAB_00101254;
            *puVar9 = local_78;
            puVar9[1] = local_74;
            *(ulong *)(puVar9 + 2) = CONCAT44(uStack_6c,local_70);
            *(ulong *)(puVar9 + 4) = CONCAT44(uStack_64,local_68);
            *(undefined8 *)(puVar9 + 8) = local_50;
            *(undefined8 *)(puVar9 + 6) = local_58;
            *(undefined8 *)(puVar9 + 10) = local_48;
            *(undefined8 *)(puVar9 + 0xc) = local_58;
            puVar9[0x10] = 0xffffffff;
          }
        }
        else {
          for (; puVar9 != puVar8 + (ulong)uVar1 * 0x12; puVar9 = puVar9 + 0x12) {
            sVar6 = read(iVar2,&local_78,0x20);
            if (sVar6 != 0x20) goto LAB_00101254;
            *puVar9 = local_78;
            puVar9[1] = local_60;
            *(ulong *)(puVar9 + 2) = (ulong)local_74;
            *(ulong *)(puVar9 + 4) = (ulong)local_70;
            *(ulong *)(puVar9 + 6) = (ulong)local_68;
            *(ulong *)(puVar9 + 8) = (ulong)uStack_64;
            *(ulong *)(puVar9 + 10) = (ulong)local_5c;
            *(ulong *)(puVar9 + 0xc) = (ulong)uStack_64;
            puVar9[0x10] = 0xffffffff;
          }
        }
        iVar2 = _UCD_get_threadinfo(pvVar4,puVar8,uVar1);
        if (((iVar2 == 0) && (iVar2 = _UCD_get_mapinfo(pvVar4,puVar8,uVar1), iVar2 == 0)) &&
           (*(int *)((long)pvVar4 + 0x30) != 0)) {
          *(undefined8 *)((long)pvVar4 + 0x28) = *(undefined8 *)((long)pvVar4 + 0x38);
          return pvVar4;
        }
      }
    }
  }
LAB_00101254:
  _UCD_destroy(pvVar4);
  return (void *)0x0;
}

