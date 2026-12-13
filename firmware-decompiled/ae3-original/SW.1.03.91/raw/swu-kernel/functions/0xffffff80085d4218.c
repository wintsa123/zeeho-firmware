// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff80085d4218
// address: 0xffffff80085d4218
// body: available
// range: 0xffffff80085d4218-0xffffff80085d4443 inclusive
// range: 0xffffff80085d4448-0xffffff80085d445b inclusive
// range: 0xffffff80085d4460-0xffffff80085d4483 inclusive
// range: 0xffffff80085d4488-0xffffff80085d44bb inclusive
// range: 0xffffff80085d44c0-0xffffff80085d4503 inclusive
// range: 0xffffff80085d4508-0xffffff80085d45db inclusive
// range: 0xffffff80085d45e0-0xffffff80085d45fb inclusive
// range: 0xffffff80085d4600-0xffffff80085d4623 inclusive
// range: 0xffffff80085d4628-0xffffff80085d464b inclusive
// range: 0xffffff80085d4650-0xffffff80085d46e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d4218(long param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  char cVar12;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  lVar10 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar10 = *(long *)(param_1 + 0x2a8);
  }
  uVar9 = (ulong)*(ushort *)(param_3 + 0xb4);
  lVar11 = *(long *)(param_3 + 0xc0);
  lVar7 = lVar11 + uVar9;
  if ((*(byte *)(lVar10 + 0x44) >> 4 & 1) == 0) {
    uVar4 = (uint)*(byte *)(lVar10 + 0x45);
    if ((*(byte *)(lVar10 + 0x45) >> 3 & 1) != 0) {
      uVar3 = *(undefined2 *)(lVar11 + uVar9);
LAB_ffffff80085d4510:
      local_20 = CONCAT44(local_20._4_4_,
                          (uint)(uint3)(CONCAT21(uVar3,(char)((ushort)uVar3 >> 8)) >> 4)) &
                 0xffffffff000000ff;
      FUN_ffffff80084d3a78(param_2,0x29,0x43,4,&local_20);
      uVar4 = (uint)*(byte *)(lVar10 + 0x45);
    }
  }
  else {
    local_20 = CONCAT44(local_20._4_4_,(uint)*(byte *)(lVar7 + 7));
    FUN_ffffff80084d3a78(param_2,0x29,0x34,4,&local_20);
    uVar4 = (uint)*(byte *)(lVar10 + 0x45);
    if ((*(byte *)(lVar10 + 0x45) >> 3 & 1) != 0) {
      uVar3 = *(undefined2 *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4));
      goto LAB_ffffff80085d4510;
    }
  }
  if ((uVar4 >> 2 & 1) != 0) {
    local_20 = CONCAT44(local_20._4_4_,*(uint *)(lVar11 + uVar9)) & 0xffffffffffffff0f;
    if ((*(uint *)(lVar11 + uVar9) & 0xffffff0f) != 0) {
      FUN_ffffff80084d3a78(param_2,0x29,0xb,4,&local_20);
    }
  }
  if (((*(byte *)(lVar10 + 0x44) >> 6 & 1) != 0) && ((*(ushort *)(param_3 + 0x38) >> 5 & 1) != 0)) {
    FUN_ffffff80084d3a78(param_2,0x29,0x36,(*(byte *)(lVar7 + 0x29) + 1) * 8,lVar7 + 0x28);
  }
  if (((*(ushort *)(param_3 + 0x34) != 0) && ((*(ushort *)(lVar10 + 0x44) & 0x101) != 0)) &&
     (cVar12 = *(char *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 6),
     0x27 < *(ushort *)(param_3 + 0x34))) {
    uVar4 = 0x28;
    do {
      while( true ) {
        uVar9 = (ulong)uVar4;
        lVar11 = lVar7 + uVar9;
        if (cVar12 != '3') break;
        cVar12 = *(char *)(lVar7 + (ulong)uVar4);
        uVar4 = uVar4 + (*(byte *)(lVar11 + 1) + 2) * 4;
        if (*(ushort *)(param_3 + 0x34) < uVar4) goto LAB_ffffff80085d4340;
      }
      if (cVar12 == '<') {
        cVar12 = *(char *)(lVar7 + uVar9);
        iVar6 = (*(byte *)(lVar11 + 1) + 1) * 8;
        if ((*(byte *)(lVar10 + 0x45) & 1) != 0) {
          FUN_ffffff80084d3a78(param_2,0x29,0x3b,iVar6);
        }
      }
      else if (cVar12 == '+') {
        cVar12 = *(char *)(lVar7 + uVar9);
        iVar6 = (*(byte *)(lVar11 + 1) + 1) * 8;
        if ((*(byte *)(lVar10 + 0x44) & 1) != 0) {
          FUN_ffffff80084d3a78(param_2,0x29,0x39,iVar6);
        }
      }
      else {
        cVar12 = *(char *)(lVar7 + uVar9);
        iVar6 = (*(byte *)(lVar11 + 1) + 1) * 8;
      }
      uVar4 = uVar4 + iVar6;
    } while (uVar4 <= *(ushort *)(param_3 + 0x34));
  }
LAB_ffffff80085d4340:
  bVar1 = *(byte *)(lVar10 + 0x44);
  if ((bVar1 >> 3 & 1) != 0) {
    lVar11 = *(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4);
    local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_3 + 0x28));
    local_20 = *(ulong *)(lVar11 + 0x18);
    local_18 = *(undefined8 *)(lVar11 + 0x20);
    FUN_ffffff80084d3a78(param_2,0x29,2,0x14);
    bVar1 = *(byte *)(lVar10 + 0x44);
  }
  if ((bVar1 >> 5 & 1) != 0) {
    local_20._4_4_ = (undefined4)(local_20 >> 0x20);
    local_20 = CONCAT44(local_20._4_4_,
                        (uint)*(byte *)(*(long *)(param_3 + 0xc0) +
                                        (ulong)*(ushort *)(param_3 + 0xb4) + 7));
    FUN_ffffff80084d3a78(param_2,0x29,8,4);
    bVar1 = *(byte *)(lVar10 + 0x44);
  }
  if (((char)bVar1 < '\0') && ((*(ushort *)(param_3 + 0x38) >> 5 & 1) != 0)) {
    FUN_ffffff80084d3a78(param_2,0x29,3,(*(byte *)(lVar7 + 0x29) + 1) * 8,lVar7 + 0x28);
  }
  bVar1 = *(byte *)(lVar10 + 0x45);
  uVar4 = (uint)bVar1;
  if ((bVar1 >> 1 & 1) == 0) {
    if ((*(byte *)(lVar10 + 0x44) >> 1 & 1) == 0) goto LAB_ffffff80085d4394;
    uVar2 = *(ushort *)(param_3 + 0x30);
joined_r0xffffff80085d4680:
    if (uVar2 == 0) {
LAB_ffffff80085d437c:
      bVar1 = *(byte *)(lVar10 + 0x45);
    }
    else {
      FUN_ffffff80084d3a78
                (param_2,0x29,5,(*(byte *)(lVar7 + (ulong)uVar2 + 1) + 1) * 8,lVar7 + (ulong)uVar2);
      bVar1 = *(byte *)(lVar10 + 0x45);
    }
    uVar4 = (uint)bVar1;
    if ((bVar1 >> 1 & 1) == 0) goto LAB_ffffff80085d4394;
  }
  else {
    if (*(ushort *)(param_3 + 0x2e) != 0) {
      lVar11 = lVar7 + (ulong)*(ushort *)(param_3 + 0x2e);
      FUN_ffffff80084d3a78(param_2,0x29,4,(*(byte *)(lVar11 + 1) + 1) * 8,lVar11);
      if ((*(byte *)(lVar10 + 0x44) >> 1 & 1) != 0) {
        uVar2 = *(ushort *)(param_3 + 0x30);
        goto joined_r0xffffff80085d4680;
      }
      goto LAB_ffffff80085d437c;
    }
    if ((*(byte *)(lVar10 + 0x44) >> 1 & 1) != 0) {
      uVar2 = *(ushort *)(param_3 + 0x30);
      goto joined_r0xffffff80085d4680;
    }
  }
  uVar4 = (uint)bVar1;
  if (*(ushort *)(param_3 + 0x32) != 0) {
    lVar7 = lVar7 + (ulong)*(ushort *)(param_3 + 0x32);
    FUN_ffffff80084d3a78(param_2,0x29,4,(*(byte *)(lVar7 + 1) + 1) * 8,lVar7);
    uVar4 = (uint)*(byte *)(lVar10 + 0x45);
  }
LAB_ffffff80085d4394:
  if ((uVar4 >> 5 & 1) != 0) {
    lVar10 = *(long *)(param_3 + 0xc0);
    lVar7 = (lVar10 + (ulong)*(ushort *)(param_3 + 0xb2)) - *(long *)(param_3 + 200);
    iVar6 = (int)lVar7;
    if ((*(int *)(param_3 + 0x78) - *(int *)(param_3 + 0x7c)) - iVar6 < 4) {
      if (param_3 == 0) {
        return;
      }
      iVar6 = FUN_ffffff80084ca788(param_3,lVar7,auStack_28,4);
      if (iVar6 < 0) {
        return;
      }
      puVar8 = auStack_28;
      lVar10 = *(long *)(param_3 + 0xc0);
    }
    else {
      puVar8 = (undefined1 *)(*(long *)(param_3 + 200) + (long)iVar6);
      if (puVar8 == (undefined1 *)0x0) {
        return;
      }
    }
    uVar4 = *(uint *)(param_3 + 0x28);
    lVar10 = lVar10 + (ulong)*(ushort *)(param_3 + 0xb4);
    local_20 = CONCAT62(local_20._2_6_,10);
    local_18 = *(undefined8 *)(lVar10 + 0x18);
    local_10 = *(undefined8 *)(lVar10 + 0x20);
    local_20 = (ulong)CONCAT22(*(undefined2 *)(puVar8 + 2),10);
    uVar5 = FUN_ffffff80085ddc70();
    if (((uVar5 >> 5 & 1) != 0) ||
       ((local_8 = uVar5 & 2, (uVar5 >> 1 & 1) != 0 && (local_8 = 0, (uVar5 & 0x30) != 0)))) {
      local_8 = uVar4;
    }
    FUN_ffffff80084d3a78(param_2,0x29,0x4a,0x1c,&local_20);
  }
  return;
}

