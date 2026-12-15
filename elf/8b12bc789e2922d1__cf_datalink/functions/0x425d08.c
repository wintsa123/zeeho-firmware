// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00425d08
// address: 0x425d08
// body: available
// range: 0x425d08-0x4260ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00425d08(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  string *psVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  string *__src;
  undefined8 uVar6;
  long lVar7;
  size_t sVar8;
  string *__dest;
  string *psVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *__src_00;
  string *this;
  long lVar13;
  long lVar14;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  double local_10;
  int local_8;
  
  lVar14 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar14) {
    lVar13 = param_2;
    puVar11 = (undefined8 *)(param_1 + param_2 * 0x30 + 0x10);
    do {
      lVar10 = (lVar13 + 1) * 2;
      lVar12 = lVar10 + -1;
      puVar4 = (undefined8 *)(param_1 + (lVar13 + 1) * 0x60);
      puVar1 = (undefined8 *)(param_1 + lVar12 * 0x30);
      if ((double)puVar1[4] == (double)puVar4[4]) {
        bVar3 = *(int *)(puVar4 + 5) < *(int *)(puVar1 + 5);
      }
      else {
        bVar3 = (double)puVar1[4] < (double)puVar4[4];
      }
      if (!bVar3) {
        lVar12 = lVar10;
        puVar1 = puVar4;
      }
      lVar13 = lVar13 * 0x30;
      lVar10 = param_1 + lVar13;
      __src_00 = puVar1 + 2;
      puVar5 = (undefined8 *)*puVar1;
      puVar4 = *(undefined8 **)(param_1 + lVar13);
      if (puVar5 == __src_00) {
        sVar8 = puVar1[1];
        lVar7 = 0;
        if (sVar8 != 0) {
          if (sVar8 != 1) {
            memcpy(puVar4,__src_00,sVar8);
            lVar13 = *(long *)(param_1 + lVar13);
            lVar7 = puVar1[1];
            *(long *)(lVar10 + 8) = lVar7;
            *(undefined1 *)(lVar13 + lVar7) = 0;
            puVar4 = (undefined8 *)*puVar1;
            goto LAB_00425dbc;
          }
          *(undefined1 *)puVar4 = *(undefined1 *)(puVar1 + 2);
          puVar4 = *(undefined8 **)(param_1 + lVar13);
          lVar7 = puVar1[1];
        }
        *(long *)(lVar10 + 8) = lVar7;
        *(undefined1 *)((long)puVar4 + lVar7) = 0;
        puVar4 = (undefined8 *)*puVar1;
      }
      else {
        if (puVar4 == puVar11) {
          *(undefined8 **)(param_1 + lVar13) = puVar5;
          *(undefined8 *)(lVar10 + 8) = puVar1[1];
          *(undefined8 *)(lVar10 + 0x10) = puVar1[2];
        }
        else {
          uVar6 = *(undefined8 *)(lVar10 + 0x10);
          *(undefined8 **)(param_1 + lVar13) = puVar5;
          *(undefined8 *)(lVar10 + 8) = puVar1[1];
          *(undefined8 *)(lVar10 + 0x10) = puVar1[2];
          if (puVar4 != (undefined8 *)0x0) {
            *puVar1 = puVar4;
            puVar1[2] = uVar6;
            goto LAB_00425dbc;
          }
        }
        *puVar1 = __src_00;
        puVar4 = __src_00;
      }
LAB_00425dbc:
      puVar1[1] = 0;
      *(undefined1 *)puVar4 = 0;
      uVar6 = puVar1[4];
      *(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(puVar1 + 5);
      *(undefined8 *)(lVar10 + 0x20) = uVar6;
      if (lVar14 <= lVar12) goto LAB_00425e78;
      lVar13 = lVar12;
      puVar11 = __src_00;
    } while( true );
  }
  lVar12 = param_2;
LAB_00425e78:
  if (((param_3 & 1) == 0) && (lVar12 == (long)(param_3 - 2) / 2)) {
    lVar14 = lVar12 * 2 + 1;
    psVar2 = (string *)(param_1 + lVar12 * 0x30);
    this = (string *)(param_1 + lVar14 * 0x30);
    std::__cxx11::string::operator=(psVar2,this);
    uVar6 = *(undefined8 *)(this + 0x20);
    *(undefined4 *)(psVar2 + 0x28) = *(undefined4 *)(this + 0x28);
    *(undefined8 *)(psVar2 + 0x20) = uVar6;
  }
  else {
    this = (string *)(param_1 + lVar12 * 0x30);
    lVar14 = lVar12;
  }
  local_30 = &local_20;
  if ((undefined8 *)*param_4 == param_4 + 2) {
    local_20 = param_4[2];
    uStack_18 = param_4[3];
  }
  else {
    local_20 = param_4[2];
    local_30 = (undefined8 *)*param_4;
  }
  local_10 = (double)param_4[4];
  local_28 = param_4[1];
  local_8 = *(int *)(param_4 + 5);
  *param_4 = param_4 + 2;
  param_4[1] = 0;
  *(undefined1 *)(param_4 + 2) = 0;
  if (param_2 < lVar14) {
    do {
      lVar12 = (lVar14 + -1) / 2;
      lVar13 = lVar12 * 0x30;
      psVar2 = (string *)(param_1 + lVar13);
      if (*(double *)(psVar2 + 0x20) == local_10) {
        this = (string *)(param_1 + lVar14 * 0x30);
        if (local_8 <= *(int *)(psVar2 + 0x28)) break;
      }
      else {
        this = (string *)(param_1 + lVar14 * 0x30);
        if (*(double *)(psVar2 + 0x20) <= local_10) break;
      }
      lVar14 = lVar14 * 0x30;
      __src = *(string **)(param_1 + lVar13);
      psVar9 = psVar2 + 0x10;
      __dest = *(string **)(param_1 + lVar14);
      if (__src == psVar9) {
        sVar8 = *(size_t *)(psVar2 + 8);
        lVar10 = 0;
        if (sVar8 != 0) {
          if (sVar8 != 1) {
            memcpy(__dest,__src,sVar8);
            lVar10 = *(long *)(param_1 + lVar14);
            lVar14 = *(long *)(psVar2 + 8);
            *(long *)(this + 8) = lVar14;
            *(undefined1 *)(lVar10 + lVar14) = 0;
            psVar9 = *(string **)(param_1 + lVar13);
            goto LAB_00425f4c;
          }
          *__dest = psVar2[0x10];
          __dest = *(string **)(param_1 + lVar14);
          lVar10 = *(long *)(psVar2 + 8);
        }
        *(long *)(this + 8) = lVar10;
        __dest[lVar10] = (string)0x0;
        psVar9 = *(string **)(param_1 + lVar13);
      }
      else {
        if (__dest == this + 0x10) {
          *(string **)(param_1 + lVar14) = __src;
          *(undefined8 *)(this + 8) = *(undefined8 *)(psVar2 + 8);
          *(undefined8 *)(this + 0x10) = *(undefined8 *)(psVar2 + 0x10);
        }
        else {
          uVar6 = *(undefined8 *)(this + 0x10);
          *(string **)(param_1 + lVar14) = __src;
          *(undefined8 *)(this + 8) = *(undefined8 *)(psVar2 + 8);
          *(undefined8 *)(this + 0x10) = *(undefined8 *)(psVar2 + 0x10);
          if (__dest != (string *)0x0) {
            *(string **)(param_1 + lVar13) = __dest;
            *(undefined8 *)(psVar2 + 0x10) = uVar6;
            psVar9 = __dest;
            goto LAB_00425f4c;
          }
        }
        *(string **)(param_1 + lVar13) = psVar9;
      }
LAB_00425f4c:
      *(undefined8 *)(psVar2 + 8) = 0;
      *psVar9 = (string)0x0;
      uVar6 = *(undefined8 *)(psVar2 + 0x20);
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(psVar2 + 0x28);
      *(undefined8 *)(this + 0x20) = uVar6;
      if (lVar12 <= param_2) goto LAB_004260a0;
      lVar14 = lVar12;
    } while( true );
  }
LAB_00425fbc:
  std::__cxx11::string::operator=(this,(string *)&local_30);
  *(int *)(this + 0x28) = local_8;
  *(double *)(this + 0x20) = local_10;
  if (local_30 != &local_20) {
    operator_delete(local_30);
  }
  return;
LAB_004260a0:
  this = psVar2;
  goto LAB_00425fbc;
}

