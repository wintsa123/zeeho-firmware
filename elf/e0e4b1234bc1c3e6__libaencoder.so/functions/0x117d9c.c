// 功能：功能未能确认；可见对 calloc、AudioAACENCEncInit 的调用。
// rea decompile_all
// name: FUN_00117d9c
// address: 0x117d9c
// body: available
// range: 0x117d9c-0x117d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117d9c(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 *puVar10;
  
  uVar1 = *param_2;
  if ((uVar1 == 0 || uVar1 == 2) || uVar1 == 3) {
    uVar3 = *(undefined8 *)(param_2 + 1);
    uVar4 = *(undefined8 *)(param_2 + 3);
    uVar5 = *(undefined8 *)(param_2 + 5);
    uVar2 = param_2[7];
    if (uVar1 < 4) {
      puVar6 = calloc(0x6f8,1);
      if (puVar6 == (undefined8 *)0x0) {
        printf("(%s),line(%d) : malloc audioEncData fail\n","AllwinnerAlibs",0x177);
      }
      else {
        puVar10 = puVar6 + 0x90;
        *(undefined8 **)(param_1 + 8) = puVar6;
        *(undefined4 *)((long)puVar6 + 0x68c) = 0x20;
        do {
          pvVar7 = malloc(0x1000);
          *puVar10 = pvVar7;
          puVar10 = puVar10 + 2;
          if (pvVar7 == (void *)0x0) {
            printf("(%s),line(%d) : AudioEncInit: malloc out buffer failed\n","AllwinnerAlibs",0x184
                  );
            return 0xffffffff;
          }
        } while (puVar10 != puVar6 + 0xd0);
        pvVar7 = malloc(0x20000);
        puVar6[1] = pvVar7;
        if (pvVar7 == (void *)0x0) {
          printf("(%s),line(%d) : AudioEncInit: malloc PcmManager failed\n","AllwinnerAlibs",0x18c);
        }
        else {
          *(undefined4 *)(puVar6 + 2) = 0x20000;
          puVar6[3] = pvVar7;
          puVar6[5] = pvVar7;
          *(undefined4 *)(puVar6 + 6) = 0x20000;
          puVar6[8] = uVar3;
          puVar6[9] = uVar4;
          *(undefined4 *)(puVar6 + 4) = 0;
          puVar6[7] = puVar6;
          puVar6[10] = uVar5;
          *(uint *)(puVar6 + 0xb) = uVar2;
          if (uVar1 == 0) {
            plVar8 = (long *)AudioAACENCEncInit();
            *puVar6 = plVar8;
          }
          else if (uVar1 - 1 < 2) {
            plVar8 = (long *)AudioPCMEncInit();
            *puVar6 = plVar8;
          }
          else {
            if (uVar1 != 3) {
              printf("(%s),line(%d) : (f:%s, l:%d) not support other audio encode type[%d]\n",
                     "AllwinnerAlibs",0x1ac,"AudioEncInit",0x1ac,(ulong)uVar1);
              return 0xffffffff;
            }
            plVar8 = (long *)AudioMP3ENCEncInit();
            *puVar6 = plVar8;
          }
          if (plVar8 != (long *)0x0) {
            pcVar9 = (code *)plVar8[4];
            *(uint *)(puVar6 + 0xde) = uVar1;
            *plVar8 = (long)(puVar6 + 1);
            plVar8[1] = (long)(puVar6 + 8);
            plVar8[2] = (long)(puVar6 + 0xc);
            (*pcVar9)();
            *(code **)(param_1 + 0x18) = FUN_00117a18;
            *(undefined8 *)(param_1 + 0x10) = 0x1178e8;
            *(code **)(param_1 + 0x28) = FUN_00117638;
            *(code **)(param_1 + 0x20) = FUN_001177a8;
            *(code **)(param_1 + 0x38) = FUN_001175c8;
            *(code **)(param_1 + 0x30) = FUN_00117600;
            pthread_mutex_init((pthread_mutex_t *)(puVar6 + 0xd8),(pthread_mutexattr_t *)0x0);
            pthread_mutex_init((pthread_mutex_t *)(puVar6 + 0xd2),(pthread_mutexattr_t *)0x0);
            return 0;
          }
          printf("(%s),line(%d) : AudioEncInit: EncInit failed\n","AllwinnerAlibs",0x1b2);
        }
      }
    }
    else {
      printf("(%s),line(%d) : (f:%s, l:%d) not support audio encode type[%d]\n","AllwinnerAlibs",
             0x16e,"AudioEncInit",0x16e,(ulong)uVar1);
    }
  }
  else {
    printf("(%s),line(%d) : cannot support sudio encode type(%d)\n","AllwinnerAlibs",0x226,
           (ulong)uVar1);
  }
  return 0xffffffff;
}

