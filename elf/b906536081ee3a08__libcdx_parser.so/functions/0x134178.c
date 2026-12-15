// 功能：功能未能确认；可见对 aw_list_count、aw_list_get 的调用。
// rea decompile_all
// name: MovReadSampleFragment
// address: 0x134178
// body: available
// range: 0x134178-0x13480b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 MovReadSampleFragment(CdxMovParser *p)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  cdx_int16 cVar4;
  uint uVar5;
  cdx_int32 cVar6;
  int iVar7;
  void *pvVar8;
  AW_List *ptr;
  AW_List *ptr_00;
  long lVar9;
  CdxMovParser *p_local;
  cdx_uint64 vNum;
  cdx_uint64 aoffset;
  int ret;
  MOV_CHUNK *chunk_info;
  AW_List *Asamples;
  AW_List *Vsamples;
  MOVContext *s;
  cdx_uint64 voffset;
  Sample *Asample;
  Sample *Vsample;
  cdx_uint64 vpts;
  cdx_uint64 apts;
  int v_end;
  int a_end;
  
  pvVar8 = p->privData;
  ptr = *(AW_List **)((long)pvVar8 + 0x108);
  ptr_00 = *(AW_List **)((long)pvVar8 + 0x110);
  bVar2 = *(short *)((long)pvVar8 + 0x1a4) == 0;
  bVar3 = *(short *)((long)pvVar8 + 0x1a2) == 0;
  if ((*(short *)((long)pvVar8 + 0x1a4) == 0) || (bVar2)) {
LAB_00134258:
    if ((*(short *)((long)pvVar8 + 0x1a2) == 0) || (bVar3)) {
LAB_001342c0:
      apts = 0xffffffff;
      vpts = 0xffffffff;
      Vsample = (Sample *)0x0;
      Asample = (Sample *)0x0;
      uVar5 = aw_list_count(ptr);
      if ((*(short *)((long)pvVar8 + 0x1a2) != 0) && (uVar5 != 0)) {
        Vsample = aw_list_get(ptr,0);
        if (Vsample == (Sample *)0x0) {
          voffset = 0xffffffff;
        }
        else {
          if (((*(int *)((long)pvVar8 + 0x2e8) != 0) && (*(long *)((long)pvVar8 + 0x2f0) != 0)) &&
             (*(int *)((long)pvVar8 + 0x2f8) == 0)) {
            Vsample->offset = Vsample->offset + *(long *)((long)pvVar8 + 0x2f0);
          }
          voffset = Vsample->offset;
        }
        lVar9 = (long)*(int *)(*(long *)((long)pvVar8 +
                                        ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28)
                                        * 8) + 0x68);
        lVar1 = 0;
        if (lVar9 != 0) {
          lVar1 = (*(long *)(*(long *)((long)pvVar8 +
                                      ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28) *
                                      8) + 0x150) * 1000000) / lVar9;
        }
        vpts = lVar1 + *(int *)((long)pvVar8 + 400) * 1000000;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: xxx vpts=%lld, current dts=%llu, s->video_stream_idx=%d, s->streams[s->video_stream_idx]->time_scale=%d, s->basetime[0]=%d, voffset=%llu\n"
                 ,_pthread_join,"awplayer","MovReadSampleFragment",0x709,vpts,
                 *(ulonglong *)
                  (*(long *)((long)pvVar8 +
                            ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28) * 8) + 0x150
                  ),(uint)*(ushort *)((long)pvVar8 + 0x19c),
                 *(int *)(*(long *)((long)pvVar8 +
                                   ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28) * 8)
                         + 0x68),*(int *)((long)pvVar8 + 400),voffset);
        }
      }
      if ((*(short *)((long)pvVar8 + 0x1a4) != 0) && (uVar5 = aw_list_count(ptr_00), uVar5 != 0)) {
        Asample = aw_list_get(ptr_00,0);
        lVar9 = (long)*(int *)(*(long *)((long)pvVar8 +
                                        ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19e) + 0x28)
                                        * 8) + 0x68);
        lVar1 = 0;
        if (lVar9 != 0) {
          lVar1 = (*(long *)(*(long *)((long)pvVar8 +
                                      ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19e) + 0x28) *
                                      8) + 0x150) * 1000000) / lVar9;
        }
        apts = lVar1 + *(int *)((long)pvVar8 + 0x194) * 1000000;
      }
      if (((apts <= vpts) || (*(short *)((long)pvVar8 + 0x1a2) == 0)) || (bVar3)) {
        if (((apts <= vpts) && (*(short *)((long)pvVar8 + 0x1a4) != 0)) && (!bVar2)) {
          *(ulong *)(*(long *)((long)pvVar8 +
                              ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19e) + 0x28) * 8) +
                    0x150) =
               *(long *)(*(long *)((long)pvVar8 +
                                  ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19e) + 0x28) * 8) +
                        0x150) + (ulong)Asample->duration;
          *(ulong *)(*(long *)((long)pvVar8 +
                              ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19e) + 0x28) * 8) +
                    0x158) = (ulong)Asample->duration;
          *(cdx_uint64 *)((long)pvVar8 + 0x20) = Asample->offset;
          *(cdx_uint32 *)((long)pvVar8 + 0x1c) = Asample->size;
          *(cdx_int32 *)((long)pvVar8 + 0x28) = Asample->index;
          *(undefined4 *)((long)pvVar8 + 0x18) = 1;
          *(uint *)((long)pvVar8 + 0x40) = (uint)*(ushort *)((long)pvVar8 + 0x19e);
          free(Asample);
          iVar7 = aw_list_rem(ptr_00,0);
          if (iVar7 < 0) {
            return -1;
          }
        }
      }
      else {
        *(ulong *)(*(long *)((long)pvVar8 +
                            ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28) * 8) + 0x150
                  ) = *(long *)(*(long *)((long)pvVar8 +
                                         ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28)
                                         * 8) + 0x150) + (ulong)Vsample->duration;
        *(ulong *)(*(long *)((long)pvVar8 +
                            ((long)(int)(uint)*(ushort *)((long)pvVar8 + 0x19c) + 0x28) * 8) + 0x158
                  ) = (ulong)Vsample->duration;
        *(cdx_uint64 *)((long)pvVar8 + 0x20) = Vsample->offset;
        *(cdx_uint32 *)((long)pvVar8 + 0x1c) = Vsample->size;
        *(cdx_int32 *)((long)pvVar8 + 0x28) = Vsample->index;
        *(undefined4 *)((long)pvVar8 + 0x18) = 0;
        *(uint *)((long)pvVar8 + 0x40) = (uint)*(ushort *)((long)pvVar8 + 0x19c);
        free(Vsample);
        iVar7 = aw_list_rem(ptr,0);
        if (iVar7 < 0) {
          return -1;
        }
      }
      if ((bVar3) && (bVar2)) {
        cVar4 = 1;
      }
      else {
        cVar4 = 0;
      }
    }
    else {
      do {
        uVar5 = aw_list_count(ptr);
        if (uVar5 != 0) goto LAB_001342c0;
        cVar6 = movReadSampleList(p);
        if (cVar6 == 1) {
          bVar3 = true;
          goto LAB_001342c0;
        }
      } while (-1 < cVar6);
      cVar4 = -1;
    }
  }
  else {
    do {
      uVar5 = aw_list_count(ptr_00);
      if (uVar5 != 0) goto LAB_00134258;
      cVar6 = movReadSampleList(p);
      if (cVar6 == 1) {
        bVar2 = true;
        goto LAB_00134258;
      }
    } while (-1 < cVar6);
    cVar4 = -1;
  }
  return cVar4;
}

