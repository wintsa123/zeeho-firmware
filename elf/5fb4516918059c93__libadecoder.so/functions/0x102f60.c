// 功能：功能未能确认；可见对 AudioInternalCtl、calloc 的调用。
// rea decompile_all
// name: InitializeAudioDecoder
// address: 0x102f60
// body: available
// range: 0x102f60-0x103163 inclusive
// range: 0x103168-0x103173 inclusive
// range: 0x103178-0x103193 inclusive
// range: 0x103198-0x103213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00103158) */

undefined4 InitializeAudioDecoder(void *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  size_t __size;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(int *)((long)param_1 + 0x30) = *param_2;
  *(undefined8 *)((long)param_1 + 0x20) = param_3;
  *(code **)((long)param_1 + 0x80130) = DecodeAudioFrame;
  *(code **)((long)param_1 + 0x80138) = DestroyAudioDecodeLib;
  *(code **)((long)param_1 + 0x80100) = ParseAudioStreamDataSize;
  *(code **)((long)param_1 + 0x80108) = ParseRequestAudioBitstreamBuffer;
  *(code **)((long)param_1 + 0x80110) = ParseUpdateAudioBitstreamData;
  *(code **)((long)param_1 + 0x80118) = BitstreamQueryQuality;
  *(code **)((long)param_1 + 0x80120) = ParseBitstreamSeekSync;
  *(code **)((long)param_1 + 0x80128) = InitializeAudioDecodeLib;
  *(code **)((long)param_1 + 0x80140) = SetAudiolibRawParam;
  *(code **)((long)param_1 + 0x80148) = CreateAudioDecodeLib;
  *(code **)((long)param_1 + 0x80150) = SetAudioDecEOS;
  *(code **)((long)param_1 + 0x80158) = CheckAudioVersion;
  printf("(%s),line(%d) : AudioDec_Installaudiolib ok\n","Allwinner Audio Middle Layer",0x25b);
  printf("(%s),line(%d) : audio decoder init start ...\n","Allwinner Audio Middle Layer",0x25e);
  iVar1 = (**(code **)((long)param_1 + 0x80158))("adbac52f9a9871357a1c4912610edad40f87d473");
  if (iVar1 == 0) {
    lVar2 = (**(code **)((long)param_1 + 0x80148))();
    *(long *)((long)param_1 + 0x28) = lVar2;
    if (lVar2 == 0) {
      uVar5 = 0xffffffff;
      printf("(%s),line(%d) : audio decode CreateAudioDecoder fail!\n",
             "Allwinner Audio Middle Layer",0x10c);
    }
    else {
      iVar1 = (**(code **)((long)param_1 + 0x80128))(lVar2,param_2,param_3);
      if (iVar1 == 0) {
        printf("(%s),line(%d) : AUDIO DECODE INIT OK...%d\n","Allwinner Audio Middle Layer",0x266,0)
        ;
        iVar1 = *param_2;
        *(undefined4 *)((long)param_1 + 0x800c8) = 0x18000;
        *(undefined4 *)((long)param_1 + 0x800cc) = 0x80000;
        if (iVar1 == 0xd) {
          AudioInternalCtl(0,*(undefined8 *)(param_2 + 0x1c));
          printf("(%s),line(%d) : ape file version : %d\n","Allwinner Audio Middle Layer",0x26f,0);
          __size = 0x180000;
          uVar4 = 0x180000;
          printf("(%s),line(%d) : For lower verion ape files, there is possibility counter huge frame size... so malloc huge buffer\n"
                 ,"Allwinner Audio Middle Layer",0x272);
          *(undefined4 *)((long)param_1 + 0x800c8) = 0x48000;
          *(undefined4 *)((long)param_1 + 0x800cc) = 0x180000;
        }
        else {
          __size = 0x80000;
          uVar4 = 0x80000;
        }
        __ptr = malloc(__size);
        *(void **)((long)param_1 + 0x68) = __ptr;
        uVar5 = 0;
        if (__ptr == (void *)0x0) {
          free(param_1);
        }
        else {
          lVar2 = (long)__ptr + (__size - 1);
          *(undefined4 *)((long)param_1 + 0x78) = uVar4;
          *(long *)((long)param_1 + 0x70) = lVar2;
          *(long *)((long)param_1 + 0x90) = lVar2 + 1;
          *(void **)((long)param_1 + 0x80) = __ptr;
          *(void **)((long)param_1 + 0x88) = __ptr;
          *(undefined4 *)((long)param_1 + 0x98) = uVar4;
          *(undefined4 *)((long)param_1 + 0x9c) = 0;
          pvVar3 = calloc(0x20000,1);
          *(void **)((long)param_1 + 0xa0) = pvVar3;
          if (pvVar3 == (void *)0x0) {
            uVar5 = 0xffffffff;
            free(__ptr);
            *(undefined8 *)((long)param_1 + 0x68) = 0;
          }
          else {
            *(undefined4 *)((long)param_1 + 4) = 1;
            *(undefined4 *)((long)param_1 + 0x14) = 1;
            *(undefined4 *)((long)param_1 + 0xb4) = 0x1000;
          }
        }
      }
      else {
        uVar5 = 0xffffffff;
        printf("(%s),line(%d) : audio decode InitializeAudioDecoder fail!\n",
               "Allwinner Audio Middle Layer",0x112);
      }
    }
  }
  else {
    uVar5 = 0xffffffff;
    printf("(%s),line(%d) : audioVersion check fail\n","Allwinner Audio Middle Layer",0x105);
  }
  return uVar5;
}

