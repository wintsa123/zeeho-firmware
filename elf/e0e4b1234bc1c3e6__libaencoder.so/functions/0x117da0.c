// 功能：功能未能确认；可见对 calloc、AudioAACENCEncInit 的调用。
// rea decompile_all
// name: InitializeAudioEncoder
// address: 0x117da0
// body: available
// range: 0x117da0-0x117e63 inclusive
// range: 0x117e68-0x117eb3 inclusive
// range: 0x117eb8-0x1180af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 InitializeAudioEncoder(long param_1,uint *param_2)

{
  uint param3;
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long *plVar7;
  code *pcVar8;
  undefined8 *puVar9;
  
  param3 = *param_2;
  if ((param3 == 0 || param3 == 2) || param3 == 3) {
    uVar2 = *(undefined8 *)(param_2 + 1);
    uVar3 = *(undefined8 *)(param_2 + 3);
    uVar4 = *(undefined8 *)(param_2 + 5);
    uVar1 = param_2[7];
    if (param3 < 4) {
      puVar5 = calloc(0x6f8,1);
      if (puVar5 == (undefined8 *)0x0) {
        printf("(%s),line(%d) : malloc audioEncData fail\n","AllwinnerAlibs",0x177);
      }
      else {
        puVar9 = puVar5 + 0x90;
        *(undefined8 **)(param_1 + 8) = puVar5;
        *(undefined4 *)((long)puVar5 + 0x68c) = 0x20;
        do {
          pvVar6 = malloc(0x1000);
          *puVar9 = pvVar6;
          puVar9 = puVar9 + 2;
          if (pvVar6 == (void *)0x0) {
            printf("(%s),line(%d) : AudioEncInit: malloc out buffer failed\n","AllwinnerAlibs",0x184
                  );
            return 0xffffffff;
          }
        } while (puVar9 != puVar5 + 0xd0);
        pvVar6 = malloc(0x20000);
        puVar5[1] = pvVar6;
        if (pvVar6 == (void *)0x0) {
          printf("(%s),line(%d) : AudioEncInit: malloc PcmManager failed\n","AllwinnerAlibs",0x18c);
        }
        else {
          *(undefined4 *)(puVar5 + 2) = 0x20000;
          puVar5[3] = pvVar6;
          puVar5[5] = pvVar6;
          *(undefined4 *)(puVar5 + 6) = 0x20000;
          puVar5[8] = uVar2;
          puVar5[9] = uVar3;
          *(undefined4 *)(puVar5 + 4) = 0;
          puVar5[7] = puVar5;
          puVar5[10] = uVar4;
          *(uint *)(puVar5 + 0xb) = uVar1;
          if (param3 == 0) {
            plVar7 = (long *)AudioAACENCEncInit();
            *puVar5 = plVar7;
          }
          else if (param3 - 1 < 2) {
            plVar7 = (long *)AudioPCMEncInit();
            *puVar5 = plVar7;
          }
          else {
            if (param3 != 3) {
              printf("(%s),line(%d) : (f:%s, l:%d) not support other audio encode type[%d]\n",
                     "AllwinnerAlibs",0x1ac,"AudioEncInit",0x1ac,param3);
              return 0xffffffff;
            }
            plVar7 = (long *)AudioMP3ENCEncInit();
            *puVar5 = plVar7;
          }
          if (plVar7 != (long *)0x0) {
            pcVar8 = (code *)plVar7[4];
            *(uint *)(puVar5 + 0xde) = param3;
            *plVar7 = (long)(puVar5 + 1);
            plVar7[1] = (long)(puVar5 + 8);
            plVar7[2] = (long)(puVar5 + 0xc);
            (*pcVar8)();
            *(code **)(param_1 + 0x18) = FUN_00117a18;
            *(undefined8 *)(param_1 + 0x10) = 0x1178e8;
            *(code **)(param_1 + 0x28) = FUN_00117638;
            *(code **)(param_1 + 0x20) = FUN_001177a8;
            *(code **)(param_1 + 0x38) = FUN_001175c8;
            *(code **)(param_1 + 0x30) = FUN_00117600;
            pthread_mutex_init((pthread_mutex_t *)(puVar5 + 0xd8),(pthread_mutexattr_t *)0x0);
            pthread_mutex_init((pthread_mutex_t *)(puVar5 + 0xd2),(pthread_mutexattr_t *)0x0);
            return 0;
          }
          printf("(%s),line(%d) : AudioEncInit: EncInit failed\n","AllwinnerAlibs",0x1b2);
        }
      }
    }
    else {
      printf("(%s),line(%d) : (f:%s, l:%d) not support audio encode type[%d]\n","AllwinnerAlibs",
             0x16e,"AudioEncInit",0x16e,param3);
    }
  }
  else {
    printf("(%s),line(%d) : cannot support sudio encode type(%d)\n","AllwinnerAlibs",0x226,param3);
  }
  return 0xffffffff;
}

