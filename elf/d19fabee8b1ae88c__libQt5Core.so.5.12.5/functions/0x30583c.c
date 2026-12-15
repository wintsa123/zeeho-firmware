// 功能：QCborStreamReader：读取 StringChunk。
// rea decompile_all
// name: QCborStreamReader::readStringChunk
// address: 0x30583c
// body: available
// range: 0x30583c-0x305afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborStreamReader::readStringChunk(char*, long long) */

undefined1  [16] __thiscall
QCborStreamReader::readStringChunk(QCborStreamReader *this,char *param_1,longlong param_2)

{
  void *__dest;
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  ulong local_28;
  long local_20;
  undefined8 local_18 [3];
  
  *(undefined4 *)(*(long *)(this + 8) + 0x40) = 0;
  cVar2 = FUN_0030551c();
  if (cVar2 == '\0') {
LAB_00305874:
    param_2 = 0;
    uVar7 = 0xffffffff;
    goto LAB_0030587c;
  }
  lVar4 = *(long *)(this + 8);
  puVar8 = (undefined8 *)(lVar4 + 0x28);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = local_18;
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x30);
  *puVar8 = *(undefined8 *)(lVar4 + 0x28);
  puVar8[1] = uVar7;
  puVar8[2] = *(undefined8 *)(lVar4 + 0x38);
  iVar3 = FUN_00304344(puVar8,&local_20,&local_28);
  if (iVar3 == 0) {
    if ((local_28 < 0x80000000) && (lVar4 = local_20 + local_28, local_20 <= lVar4)) {
      plVar9 = (long *)puVar8[1];
      if ((long *)*plVar9 == (long *)0x0) {
        lVar5 = (long)*(int *)(plVar9[1] + 4);
      }
      else {
        lVar5 = (**(code **)(*(long *)*plVar9 + 0xa0))();
      }
      if (lVar5 - *(int *)((long)plVar9 + 0x44) < lVar4) {
        iVar3 = 0x101;
        goto LAB_0030592c;
      }
      *(byte *)((long)puVar8 + 0x17) = *(byte *)((long)puVar8 + 0x17) & 0xfb;
      if (-1 < (long)local_28) {
        lVar4 = local_28 - param_2;
        if (lVar4 < 0) {
          lVar4 = 0;
          param_2 = local_28;
        }
        puVar8 = *(undefined8 **)(this + 8);
        if ((QIODevice *)*puVar8 == (QIODevice *)0x0) {
          memcpy(param_1,(void *)(puVar8[1] +
                                 *(int *)((long)puVar8 + 0x44) + local_20 +
                                 *(long *)(puVar8[1] + 0x10)),param_2);
          *(int *)(*(long *)(this + 8) + 0x44) =
               *(int *)(*(long *)(this + 8) + 0x44) + (int)local_20 + (int)local_28;
        }
        else {
          QIODevice::skip((QIODevice *)*puVar8,*(int *)((long)puVar8 + 0x44) + local_20);
          sVar6 = QIODevice::read((QIODevice *)**(undefined8 **)(this + 8),param_1,param_2);
          if ((param_2 != sVar6) ||
             (((lVar4 != 0 &&
               (lVar5 = QIODevice::skip((QIODevice *)**(undefined8 **)(this + 8),lVar4),
               lVar4 != lVar5)) || (param_2 < 0)))) {
            lVar4 = *(long *)(this + 8);
            *(undefined1 *)(lVar4 + 0x48) = 1;
            *(undefined4 *)(lVar4 + 0x40) = 4;
            goto LAB_00305874;
          }
          lVar5 = *(long *)(this + 8);
          iVar3 = *(int *)(lVar5 + 0x44) + (int)local_20;
          iVar1 = *(int *)(*(long *)(lVar5 + 8) + 4);
          *(int *)(lVar5 + 0x44) = iVar3;
          lVar4 = local_28 + (long)iVar3;
          sVar6 = iVar1 - lVar4;
          if ((long)sVar6 < 1) {
            iVar3 = 0;
          }
          else {
            FUN_0019d338((QByteArray *)(lVar5 + 8));
            __dest = (void *)(*(long *)(lVar5 + 8) + *(long *)(*(long *)(lVar5 + 8) + 0x10));
            memmove(__dest,(void *)((long)__dest + lVar4),sVar6);
            iVar3 = (int)sVar6;
          }
          QByteArray::truncate((QByteArray *)(lVar5 + 8),iVar3);
          *(undefined4 *)(lVar5 + 0x44) = 0;
        }
        FUN_00306564(*(undefined8 *)(this + 8));
        uVar7 = 1;
        goto LAB_0030587c;
      }
    }
    iVar3 = 0x400;
LAB_0030592c:
    uVar7 = 0xffffffff;
LAB_00305a78:
    lVar4 = *(long *)(this + 8);
    if (iVar3 != 0x101) {
      *(undefined1 *)(lVar4 + 0x48) = 1;
    }
    *(int *)(lVar4 + 0x40) = iVar3;
  }
  else {
    if (iVar3 != 0x107) goto LAB_0030592c;
    FUN_00306564(*(undefined8 *)(this + 8));
    lVar4 = *(long *)(this + 8);
    if ((*(byte *)(lVar4 + 0x3f) >> 4 & 1) != 0) {
      *(int *)(*(long *)(lVar4 + 0x30) + 0x44) = *(int *)(*(long *)(lVar4 + 0x30) + 0x44) + 1;
      FUN_00306564();
    }
    iVar3 = FUN_00304778(lVar4 + 0x28);
    if (iVar3 != 0) {
      uVar7 = 0;
      goto LAB_00305a78;
    }
    preparse(this);
    uVar7 = 0;
  }
  param_2 = 0;
LAB_0030587c:
  auVar10._8_8_ = uVar7;
  auVar10._0_8_ = param_2;
  return auVar10;
}

