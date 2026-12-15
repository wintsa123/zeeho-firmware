// 功能：功能未能确认；可见对 memcpy、QByteArray::resize 的调用。
// rea decompile_all
// name: QCryptographicHash::result
// address: 0x1d307c
// body: available
// range: 0x1d307c-0x1d35cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* QCryptographicHash::result() const */

void QCryptographicHash::result(void)

{
  uint uVar1;
  undefined4 uVar2;
  long *in_x0;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *__s;
  undefined8 uVar7;
  int iVar8;
  size_t __n;
  undefined8 uVar9;
  long *in_x8;
  undefined4 *puVar10;
  ulong local_128 [9];
  uint local_e0 [2];
  undefined2 local_d8;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined2 local_d4;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  puVar10 = (undefined4 *)*in_x0;
  lVar3 = *(long *)(puVar10 + 0x6a);
  if (*(int *)(lVar3 + 4) != 0) goto LAB_001d30a8;
  switch(*puVar10) {
  case 0:
    memcpy(local_e0,puVar10 + 2,0x98);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x10);
    puVar4 = (undefined1 *)FUN_001aed88(*in_x0 + 0x1a8);
    uVar5 = (ulong)local_e0[0] & 0x3f;
    lVar3 = uVar5 + 1;
    *(undefined1 *)((long)local_c8 + uVar5) = 0x80;
    __n = 0x40 - lVar3;
    if (__n < 8) {
      memset((void *)((long)local_e0 + uVar5 + 0x19),0,__n);
      FUN_001b544c(local_e0,local_c8,0x40);
      __n = 0x40;
      lVar3 = 0;
    }
    memset((void *)((long)local_e0 + lVar3 + 0x18),0,__n - 8);
    local_90._0_3_ =
         CONCAT12((char)((local_e0[0] & 0x1fffffff) >> 0xd),
                  CONCAT11((char)((local_e0[0] & 0x1fffffff) >> 5),(char)(local_e0[0] << 3)));
    local_90 = CONCAT17((char)(local_e0[1] >> 0x18),
                        CONCAT16((char)(local_e0[1] >> 0x10),
                                 CONCAT15((char)(local_e0[1] >> 8),
                                          CONCAT14((char)local_e0[1],
                                                   CONCAT13((char)((local_e0[0] & 0x1fffffff) >>
                                                                  0x15),(undefined3)local_90)))));
    local_e0[0] = local_e0[0] << 3;
    FUN_001b544c(local_e0,local_c8,0x40);
    *puVar4 = (char)local_d8;
    puVar4[1] = (char)((ushort)local_d8 >> 8);
    puVar4[2] = uStack_d6;
    puVar4[3] = uStack_d5;
    puVar4[4] = (char)local_d4;
    puVar4[5] = (char)((ushort)local_d4 >> 8);
    puVar4[6] = uStack_d2;
    puVar4[7] = uStack_d1;
    puVar4[8] = (char)local_d0;
    puVar4[9] = (char)(local_d0 >> 8);
    puVar4[10] = (char)(local_d0 >> 0x10);
    puVar4[0xb] = local_d0._3_1_;
    puVar4[0xc] = (char)local_cc;
    puVar4[0xd] = (char)((uint)local_cc >> 8);
    puVar4[0xe] = (char)((uint)local_cc >> 0x10);
    puVar4[0xf] = local_cc._3_1_;
    break;
  case 1:
    memcpy(local_e0,puVar10 + 2,0x58);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x10);
    puVar6 = (undefined8 *)FUN_001aed88(*in_x0 + 0x1a8);
    uVar1 = local_d0 & 0x3f;
    __s = (undefined8 *)((long)local_c8 + (long)(int)uVar1 + 1);
    *(undefined1 *)((long)local_c8 + (long)(int)uVar1) = 0x80;
    iVar8 = 0x37 - uVar1;
    if (iVar8 < 0) {
      memset(__s,0,(long)(int)(0x3f - uVar1));
      FUN_001b4a50(local_e0,local_c8);
      iVar8 = 0x38;
      __s = (undefined8 *)local_c8;
    }
    memset(__s,0,(long)iVar8);
    local_90 = CONCAT44((int)(CONCAT44(local_cc,local_d0) >> 0x1d),local_d0 << 3);
    FUN_001b4a50(local_e0,local_c8);
    *puVar6 = CONCAT44(local_e0[1],local_e0[0]);
    puVar6[1] = CONCAT17(uStack_d1,
                         CONCAT16(uStack_d2,
                                  CONCAT24(local_d4,CONCAT13(uStack_d5,CONCAT12(uStack_d6,local_d8))
                                          )));
    break;
  case 2:
    memcpy(local_e0,puVar10 + 2,0x60);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x14);
    local_128[0] = ((ulong)local_c8 & 0x1fe0) << 0x2b | ((ulong)local_c8 & 0x1fe000) << 0x1b |
                   ((ulong)local_c8 & 0x1fe00000) << 0xb |
                   ((ulong)local_c8 & 0x1fffffffffffffff) >> 0x35 |
                   ((ulong)local_c8 & 0x1fffffffffffffff) >> 5 & 0xff000000 |
                   ((ulong)local_c8 & 0x1fffffffffffffff) >> 0x15 & 0xff0000 |
                   ((ulong)local_c8 & 0x1fffffffffffffff) >> 0x25 & 0xff00 | (long)local_c8 << 0x3b;
    FUN_001cedc8(local_e0,&DAT_00360980,1);
    local_128[1] = 0;
    local_128[2] = 0;
    uVar1 = local_c8._0_4_ & 0x3f;
    local_128[3] = 0;
    local_128[4] = 0;
    local_128[5] = 0;
    local_128[6] = 0;
    local_128[7] = 0;
    local_128[8] = 0;
    if (uVar1 < 0x38) {
      lVar3 = (long)(int)(0x37 - uVar1);
    }
    else {
      FUN_001cedc8(local_e0,local_128 + 1,~local_c8._0_4_ & 0x3f);
      lVar3 = 0x38;
    }
    FUN_001cedc8(local_e0,local_128 + 1,lVar3);
    FUN_001cedc8(local_e0,local_128,8);
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_c8 = (undefined1  [8])0x0;
    puVar10 = (undefined4 *)FUN_001aed88(*in_x0 + 0x1a8);
    uVar2 = FUN_001d3660(local_e0[0]);
    *puVar10 = uVar2;
    uVar2 = FUN_001d3660(local_e0[1]);
    puVar10[1] = uVar2;
    uVar2 = FUN_001d3660(CONCAT13(uStack_d5,CONCAT12(uStack_d6,local_d8)));
    puVar10[2] = uVar2;
    uVar2 = FUN_001d3660(CONCAT13(uStack_d1,CONCAT12(uStack_d2,local_d4)));
    puVar10[3] = uVar2;
    uVar2 = FUN_001d3660(local_d0);
    puVar10[4] = uVar2;
    break;
  case 3:
    memcpy(local_e0,puVar10 + 2,0x74);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x1c);
    uVar9 = FUN_001aed88(*in_x0 + 0x1a8);
    FUN_001ceedc(local_e0,uVar9);
    break;
  case 4:
    memcpy(local_e0,puVar10 + 2,0x74);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x20);
    uVar9 = FUN_001aed88(*in_x0 + 0x1a8);
    FUN_001cf138(local_e0,uVar9);
    break;
  case 5:
    memcpy(local_e0,puVar10 + 2,0xe0);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x30);
    uVar9 = FUN_001aed88(*in_x0 + 0x1a8);
    FUN_001cf1a0(local_e0,uVar9);
    break;
  case 6:
    memcpy(local_e0,puVar10 + 2,0xe0);
    QByteArray::resize((QByteArray *)(puVar10 + 0x6a),0x40);
    uVar9 = FUN_001aed88(*in_x0 + 0x1a8);
    FUN_001cf3dc(local_e0,uVar9);
    break;
  case 7:
    uVar9 = 1;
    goto LAB_001d357c;
  case 8:
    uVar9 = 1;
    goto LAB_001d3590;
  case 9:
    uVar9 = 1;
    goto LAB_001d359c;
  case 10:
    uVar9 = 1;
    goto LAB_001d35a8;
  case 0xb:
    uVar9 = 0;
LAB_001d357c:
    uVar7 = 0xe0;
LAB_001d3580:
    FUN_001cf400(puVar10,uVar7,uVar9);
    break;
  case 0xc:
    uVar9 = 0;
LAB_001d3590:
    uVar7 = 0x100;
    goto LAB_001d3580;
  case 0xd:
    uVar9 = 0;
LAB_001d359c:
    uVar7 = 0x180;
    goto LAB_001d3580;
  case 0xe:
    uVar9 = 0;
LAB_001d35a8:
    uVar7 = 0x200;
    goto LAB_001d3580;
  }
  lVar3 = *(long *)(*in_x0 + 0x1a8);
LAB_001d30a8:
  *in_x8 = lVar3;
  FUN_001945ac();
  return;
}

