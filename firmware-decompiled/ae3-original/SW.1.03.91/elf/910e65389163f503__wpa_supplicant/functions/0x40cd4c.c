// 功能：功能未能确认；可见对 open64、close 的调用。
// rea decompile_all
// name: FUN_0040cd4c
// address: 0x40cd4c
// body: available
// range: 0x40cd4c-0x40d1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040cd4c(int param_1,char **param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *__ptr;
  int iVar8;
  ulong uVar9;
  ulong __size;
  int local_78;
  int local_74;
  void *local_70;
  int local_68;
  int local_64;
  int local_60;
  long local_58;
  long local_50;
  int local_48;
  long local_40;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  void *local_10;
  int local_8;
  
  iVar1 = FUN_0041b2fc();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  uVar2 = 0;
  memset(&local_78,0,0x78);
  local_68 = 3;
  plVar3 = (long *)FUN_0041b438(0x40);
  if (plVar3 == (long *)0x0) {
    return 0xffffffff;
  }
  lVar7 = 0;
  do {
    iVar1 = open64("/dev/null",2);
    (&DAT_0051c7b8)[lVar7] = iVar1;
    if (2 < iVar1) {
      close(iVar1);
      (&DAT_0051c7b8)[(int)lVar7] = 0xffffffff;
      break;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 3);
  uVar9 = 1;
  __ptr = plVar3;
LAB_0040ce24:
  iVar1 = getopt(param_1,param_2,"b:Bc:C:D:de:f:g:G:hi:I:KLMm:No:O:p:P:qsTtuvW");
  iVar8 = (int)uVar9;
  if (-1 < iVar1) {
    switch(iVar1) {
    case 0x42:
      local_78 = local_78 + 1;
      goto LAB_0040ce24;
    case 0x43:
      plVar3[2] = optarg;
      goto LAB_0040ce24;
    case 0x44:
      plVar3[3] = optarg;
      goto LAB_0040ce24;
    default:
      FUN_004a9b44();
      goto LAB_0040cf08;
    case 0x47:
      local_50 = optarg;
      goto LAB_0040ce24;
    case 0x49:
      plVar3[1] = optarg;
      goto LAB_0040ce24;
    case 0x4b:
      local_64 = local_64 + 1;
      goto LAB_0040ce24;
    case 0x4c:
      printf("%s\n\n%s%s%s%s%s\n",
             "wpa_supplicant v2.7\nCopyright (c) 2003-2018, Jouni Malinen <j@w1.fi> and contributors"
             ,"",
             "This software may be distributed under the terms of the BSD license.\n\nRedistribution and use in source and binary forms, with or without\nmodification, are permitted provided that the following conditions are\nmet:\n\n"
             ,
             "1. Redistributions of source code must retain the above copyright\n   notice, this list of conditions and the following disclaimer.\n\n2. Redistributions in binary form must reproduce the above copyright\n   notice, this list of conditions and the following disclaimer in the\n   documentation and/or other materials provided with the distribution.\n\n"
             ,
             "3. Neither the name(s) of the above-listed copyright holder(s) nor the\n   names of its contributors may be used to endorse or promote products\n   derived from this software without specific prior written permission.\n\nTHIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS\n\"AS IS\" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT\nLIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR\nA PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT\n"
             ,
             "OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,\nSPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT\nLIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,\nDATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY\nTHEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT\n(INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE\nOF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.\n\n"
            );
      goto LAB_0040cf08;
    case 0x4d:
      local_8 = local_8 + 1;
      if (((ulong)(long)local_8 >> 0x3a != 0) ||
         (pvVar4 = realloc(local_10,(long)local_8 << 6), pvVar4 == (void *)0x0)) goto LAB_0040d084;
      plVar3 = (long *)((long)pvVar4 + (long)local_8 * 0x40 + -0x40);
      *plVar3 = 0;
      plVar3[1] = 0;
      plVar3[2] = 0;
      plVar3[3] = 0;
      plVar3[4] = 0;
      plVar3[5] = 0;
      plVar3[6] = 0;
      plVar3[7] = 0;
      local_10 = pvVar4;
      goto LAB_0040ce24;
    case 0x4e:
      uVar9 = (ulong)(iVar8 + 1U);
      __size = -(ulong)(iVar8 + 1U >> 0x1f) & 0xffffffc000000000 | uVar9 << 6;
      plVar5 = realloc(__ptr,__size);
      if (plVar5 == (long *)0x0) goto LAB_0040d084;
      plVar3 = (long *)((long)plVar5 + (__size - 0x40));
      *plVar3 = 0;
      plVar3[1] = 0;
      plVar3[2] = 0;
      plVar3[3] = 0;
      plVar3[4] = 0;
      plVar3[5] = 0;
      plVar3[6] = 0;
      plVar3[7] = 0;
      __ptr = plVar5;
      goto LAB_0040ce24;
    case 0x4f:
      local_28 = optarg;
      goto LAB_0040ce24;
    case 0x50:
      free(local_70);
      local_70 = (void *)FUN_0041b1dc(optarg);
      goto LAB_0040ce24;
    case 0x57:
      local_74 = local_74 + 1;
      goto LAB_0040ce24;
    case 0x62:
      plVar3[6] = optarg;
      goto LAB_0040ce24;
    case 99:
      *plVar3 = optarg;
      goto LAB_0040ce24;
    case 100:
      local_68 = local_68 + -1;
      break;
    case 0x65:
      local_20 = optarg;
      goto LAB_0040ce24;
    case 0x66:
      local_40 = optarg;
      goto LAB_0040ce24;
    case 0x67:
      local_58 = optarg;
      goto LAB_0040ce24;
    case 0x69:
      plVar3[5] = optarg;
      goto LAB_0040ce24;
    case 0x6d:
      local_18 = optarg;
      goto LAB_0040ce24;
    case 0x6f:
      local_30 = optarg;
      goto LAB_0040ce24;
    case 0x70:
      plVar3[4] = optarg;
      goto LAB_0040ce24;
    case 0x71:
      local_68 = local_68 + 1;
      break;
    case 0x74:
      goto switchD_0040ce50_caseD_74;
    case 0x76:
      puts("wpa_supplicant v2.7\nCopyright (c) 2003-2018, Jouni Malinen <j@w1.fi> and contributors")
      ;
      goto LAB_0040cf08;
    }
    goto LAB_0040ce24;
  }
  lVar7 = FUN_0049b5a0(&local_78);
  if (lVar7 == 0) {
    FUN_004161dc(5,"Failed to initialize wpa_supplicant");
LAB_0040d084:
    uVar2 = 0xffffffff;
    goto LAB_0040cf08;
  }
  FUN_004161dc(3,"Successfully initialized wpa_supplicant");
  plVar3 = __ptr;
  do {
    if (((*plVar3 == 0) && (plVar3[2] == 0)) || (plVar3[5] == 0)) {
      if ((iVar8 != 1) || (((local_58 == 0 && (local_8 == 0)) && (local_48 == 0)))) {
        FUN_004a9b44();
        goto LAB_0040d170;
      }
      break;
    }
    lVar6 = FUN_0049d648(lVar7,plVar3,0);
    if (lVar6 == 0) goto LAB_0040d170;
    plVar3 = plVar3 + 8;
  } while (__ptr + (ulong)(iVar8 - 1) * 8 + 8 != plVar3);
  plVar3 = *(long **)(lVar7 + 0x98);
  if (*plVar3 == 0) {
    lVar6 = FUN_004ade3c(lVar7);
    *plVar3 = lVar6;
    if (**(long **)(lVar7 + 0x98) != 0) goto LAB_0040d1e4;
    FUN_004161dc(5,"Failed to initialize driver \'%s\'","nl80211");
LAB_0040d170:
    uVar2 = 0xffffffff;
  }
  else {
LAB_0040d1e4:
    uVar2 = FUN_0049e0b0(lVar7);
  }
  FUN_0049b488(lVar7);
LAB_0040cf08:
  lVar7 = 0;
  do {
    if (-1 < (int)(&DAT_0051c7b8)[lVar7]) {
      close((&DAT_0051c7b8)[lVar7]);
      (&DAT_0051c7b8)[lVar7] = 0xffffffff;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 3);
  free(__ptr);
  free(local_10);
  free(local_70);
  FUN_0041b304();
  return uVar2;
switchD_0040ce50_caseD_74:
  local_60 = local_60 + 1;
  goto LAB_0040ce24;
}

