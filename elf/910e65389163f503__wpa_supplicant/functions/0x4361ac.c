// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004361ac
// address: 0x4361ac
// body: available
// range: 0x4361ac-0x436573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004361ac(undefined8 param_1,undefined1 *param_2,undefined2 param_3,ushort *param_4,
                 ulong param_5)

{
  long lVar1;
  size_t __size;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined2 uVar9;
  ushort uVar10;
  void *pvVar11;
  ulong uVar12;
  char cVar13;
  ushort *puVar14;
  ushort *puVar15;
  void *in_stack_fffffffffffffe30;
  undefined4 uVar16;
  undefined1 auStack_100 [256];
  
  FUN_004162a8(1,"P2P: Service Discovery Response TLVs",param_4,param_5);
  if (param_5 < 0x5dd) {
    __size = param_5 * 2 + 1;
    pvVar11 = malloc(__size);
    if (pvVar11 != (void *)0x0) {
      FUN_00414e3c(pvVar11,__size,param_4,param_5);
      in_stack_fffffffffffffe30 = pvVar11;
      FUN_004166e8(param_1,3,"P2P-SERV-DISC-RESP %02x:%02x:%02x:%02x:%02x:%02x %u %s",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,pvVar11);
      free(pvVar11);
    }
  }
  else {
    in_stack_fffffffffffffe30 =
         (void *)CONCAT44((int)((ulong)in_stack_fffffffffffffe30 >> 0x20),(int)param_5);
    FUN_004166e8(param_1,3,
                 "P2P-SERV-DISC-RESP %02x:%02x:%02x:%02x:%02x:%02x %u <long response: %u bytes>",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,
                 in_stack_fffffffffffffe30);
  }
  puVar14 = param_4;
  do {
    if ((long)((long)param_4 + (param_5 - (long)puVar14)) < 2) {
      FUN_00412b8c(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_004161dc(2,"P2P: Service Response TLV");
    uVar8 = (uint)*puVar14;
    if (((long)((long)param_4 + (param_5 - (long)(puVar14 + 1))) < (long)(ulong)uVar8) ||
       (uVar8 < 3)) {
      FUN_004161dc(2,"P2P: Unexpected Response Data length");
      return;
    }
    uVar10 = puVar14[1];
    puVar2 = (ushort *)((long)(puVar14 + 1) + (ulong)uVar8);
    FUN_004161dc(2,"P2P: Service Protocol Type %u",(char)uVar10);
    uVar4 = *(undefined1 *)((long)puVar14 + 3);
    FUN_004161dc(2,"P2P: Service Transaction ID %u",uVar4);
    puVar15 = (ushort *)((long)puVar14 + 5);
    FUN_004161dc(2,"P2P: Status Code ID %u",(char)puVar14[2]);
    FUN_004162a8(1,"P2P: Response Data",puVar15,(long)puVar2 - (long)puVar15);
    if ((char)uVar10 == '\v' && puVar15 < puVar2) {
      puVar15 = puVar14 + 3;
      cVar13 = *(char *)((long)puVar14 + 5);
      while (((cVar13 != '\0' && (puVar15 < puVar2)) && (6 < (long)puVar2 - (long)puVar15))) {
        bVar5 = (byte)puVar15[3];
        uVar12 = (ulong)bVar5;
        if ((long)puVar2 - (long)puVar15 < (long)(int)(bVar5 + 10)) break;
        uVar3 = *(undefined4 *)puVar15;
        uVar9 = CONCAT11((char)puVar15[2],*(undefined1 *)((long)puVar15 + 5));
        pvVar11 = (void *)((long)puVar15 + 7);
        memcpy(auStack_100,pvVar11,uVar12);
        uVar16 = (undefined4)((ulong)in_stack_fffffffffffffe30 >> 0x20);
        uVar7 = *(undefined1 *)((long)pvVar11 + uVar12);
        puVar15 = (ushort *)((long)pvVar11 + uVar12 + 3);
        uVar6 = *(undefined1 *)((long)pvVar11 + uVar12 + 1);
        auStack_100[(int)(uint)bVar5] = 0;
        uVar12 = (ulong)CONCAT11(*(undefined1 *)((long)pvVar11 + uVar12 + 2),uVar6);
        if ((uint)((int)puVar2 - (int)puVar15) < uVar12) break;
        if (uVar12 == 0) {
LAB_00436524:
          in_stack_fffffffffffffe30 = (void *)CONCAT44(uVar16,uVar3);
          FUN_00416828(param_1,3,"P2P-SERV-ASP-RESP %02x:%02x:%02x:%02x:%02x:%02x %x %x %x %x %s",
                       *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar4,
                       in_stack_fffffffffffffe30,uVar7,uVar9,auStack_100);
        }
        else {
          lVar1 = uVar12 * 2 + 1;
          pvVar11 = (void *)FUN_0041b438(lVar1);
          if (pvVar11 != (void *)0x0) {
            FUN_00415b7c(puVar15,uVar12,pvVar11,lVar1);
          }
          puVar15 = (ushort *)((long)puVar15 + uVar12);
          if (pvVar11 == (void *)0x0) goto LAB_00436524;
          in_stack_fffffffffffffe30 = (void *)CONCAT44(uVar16,uVar3);
          FUN_00416828(param_1,3,
                       "P2P-SERV-ASP-RESP %02x:%02x:%02x:%02x:%02x:%02x %x %x %x %x %s \'%s\'",
                       *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar4,
                       in_stack_fffffffffffffe30,uVar7,uVar9,auStack_100,pvVar11);
          free(pvVar11);
        }
        cVar13 = cVar13 + -1;
      }
    }
    puVar14 = puVar2;
  } while( true );
}

