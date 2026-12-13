// 功能：功能未能确认；可见对 AudioAACENCAllocMemory、AudioAACENCGetSRIndex 的调用。
// rea decompile_all
// name: AudioAACENCfaacEncOpen
// address: 0x10b2d8
// body: available
// range: 0x10b2d8-0x10b51b inclusive
// range: 0x10b520-0x10b59b inclusive
// range: 0x10b5a0-0x10b607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * AudioAACENCfaacEncOpen(ulong param_1,int param_2,ulong *param_3,ulong *param_4)

{
  uint uVar1;
  int iVar2;
  int *__s;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  
  *param_3 = (ulong)(uint)(param_2 << 10);
  *param_4 = (ulong)(uint)(param_2 * 0x300);
  __s = (int *)AudioAACENCAllocMemory(0x6a6b4);
  if (__s != (int *)0x0) {
    memset(__s,0,0x6a6b4);
    lVar3 = AudioAACENCAllocMemory(0x28);
    *(long *)(__s + 0x1a9a9) = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(__s + 1) = param_1;
      *__s = param_2;
      uVar4 = AudioAACENCGetSRIndex(param_1 & 0xffffffff);
      __s[3] = (int)uVar4;
      __s[5] = 0;
      __s[6] = 0;
      __s[0x1953f] = 0x68;
      *(undefined **)(__s + 0x19540) = &DAT_0011db08;
      *(char **)(__s + 0x19542) =
           "FAAC - Freeware Advanced Audio Coder (http://www.audiocoding.com/)\n Copyright (C) 1999,2000,2001  Menno Bakker\n Copyright (C) 2002,2003  Krzysztof Nikiel\nThis software is based on the ISO MPEG-4 reference source code.\n"
      ;
      __s[0x19544] = 0;
      __s[0x19546] = 1;
      __s[0x19547] = 1;
      __s[0x19548] = 0;
      __s[0x19545] = 4;
      __s[0x19549] = 0;
      __s[0x1954a] = 0;
      uVar1 = 16000;
      if ((uint)(int)((double)*(ulong *)(__s + 1) * 0.45) < 0x3e81) {
        uVar1 = (int)((double)*(ulong *)(__s + 1) * 0.45);
      }
      __s[0x1954b] = uVar1;
      __s[0x1954c] = 100;
      __s[0x1954d] = 0;
      *(undefined ***)(__s + 0x1954f) = &PTR_AudioAACENCpsymodel2_001317a0;
      __s[0x19556] = 2;
      __s[0x19557] = 3;
      __s[0x19554] = 0;
      __s[0x19555] = 1;
      __s[0x1955a] = 6;
      __s[0x1955b] = 7;
      __s[0x19558] = 4;
      __s[0x19559] = 5;
      __s[0x1955e] = 10;
      __s[0x1955f] = 0xb;
      __s[0x1955c] = 8;
      __s[0x1955d] = 9;
      __s[0x19562] = 0xe;
      __s[0x19563] = 0xf;
      __s[0x19560] = 0xc;
      __s[0x19561] = 0xd;
      __s[0x19566] = 0x12;
      __s[0x19567] = 0x13;
      __s[0x19564] = 0x10;
      __s[0x19565] = 0x11;
      *(undefined ***)(__s + 0x19594) = &AudioAACENCpsymodel2;
      __s[0x1956a] = 0x16;
      __s[0x1956b] = 0x17;
      __s[0x19568] = 0x14;
      __s[0x19569] = 0x15;
      __s[0x19551] = 0;
      __s[0x19553] = 0;
      __s[0x1954e] = 1;
      __s[0x19552] = 1;
      __s[0x1956e] = 0x1a;
      __s[0x1956f] = 0x1b;
      __s[0x1956c] = 0x18;
      __s[0x1956d] = 0x19;
      __s[0x19576] = 0x22;
      __s[0x19577] = 0x23;
      __s[0x19574] = 0x20;
      __s[0x19575] = 0x21;
      __s[0x19572] = 0x1e;
      __s[0x19573] = 0x1f;
      __s[0x19570] = 0x1c;
      __s[0x19571] = 0x1d;
      __s[0x1957a] = 0x26;
      __s[0x1957b] = 0x27;
      __s[0x19578] = 0x24;
      __s[0x19579] = 0x25;
      __s[0x1957e] = 0x2a;
      __s[0x1957f] = 0x2b;
      __s[0x1957c] = 0x28;
      __s[0x1957d] = 0x29;
      __s[0x19582] = 0x2e;
      __s[0x19583] = 0x2f;
      __s[0x19580] = 0x2c;
      __s[0x19581] = 0x2d;
      __s[0x19586] = 0x32;
      __s[0x19587] = 0x33;
      __s[0x19584] = 0x30;
      __s[0x19585] = 0x31;
      __s[0x1958a] = 0x36;
      __s[0x1958b] = 0x37;
      __s[0x19588] = 0x34;
      __s[0x19589] = 0x35;
      __s[0x1958e] = 0x3a;
      __s[0x1958f] = 0x3b;
      __s[0x1958c] = 0x38;
      __s[0x1958d] = 0x39;
      __s[0x19592] = 0x3e;
      __s[0x19593] = 0x3f;
      __s[0x19590] = 0x3c;
      __s[0x19591] = 0x3d;
      *(undefined **)(__s + 7) = &DAT_0011ccd0 + (uVar4 & 0xffffffff) * 0x118;
      if (param_2 != 0) {
        piVar5 = __s + 0x29;
        piVar6 = __s + 9;
        while( true ) {
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = 2;
          piVar5[0x85] = 1;
          piVar5[0x86] = 1;
          iVar2 = AudioAACENCGetMaxPredSfb(uVar4);
          piVar5[0xac90] = iVar2;
          piVar6[0] = 0;
          piVar6[1] = 0;
          piVar5 = piVar5 + 0xc9f6;
          piVar6[4] = 0;
          piVar6[5] = 0;
          piVar6[8] = 0;
          piVar6[9] = 0;
          if (piVar5 == __s + (ulong)(param_2 - 1) * 0xc9f6 + 0xca1f) break;
          uVar4 = (ulong)(uint)__s[3];
          piVar6 = piVar6 + 2;
        }
      }
      iVar2 = AudioAACENCfft_initialize(__s + 0x1959c);
      if (iVar2 == 0) {
        lVar3 = *(long *)(__s + 7);
        iVar2 = (*(code *)**(undefined8 **)(__s + 0x19594))
                          (__s + 0x19537,__s + 0x19527,*__s,__s[1],lVar3 + 0x10,
                           *(undefined4 *)(lVar3 + 8),lVar3 + 0xdc,*(undefined4 *)(lVar3 + 0xc));
        if ((iVar2 == 0) && (iVar2 = AudioAACENCFilterBankInit(__s), iVar2 == 0)) {
          AudioAACENCTnsInit(__s);
          iVar2 = AudioAACENCLtpInit(__s);
          if (iVar2 == 0) {
            PredInit(__s);
            iVar2 = AudioAACENCAACQuantizeInit(__s + 0x29,*__s,__s + 0x19596);
            if ((iVar2 == 0) && (iVar2 = AudioAACENCHuffmanInit(__s + 0x29,*__s), iVar2 == 0)) {
              return __s;
            }
          }
        }
      }
    }
    AudioAACENCfaacEncClose(__s);
  }
  return (int *)0x0;
}

