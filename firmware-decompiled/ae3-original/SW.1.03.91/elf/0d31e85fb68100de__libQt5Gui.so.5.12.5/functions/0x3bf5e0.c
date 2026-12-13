// 功能：功能未能确认；可见对 QMutex::lock、open64 的调用。
// rea decompile_all
// name: FUN_003bf5e0
// address: 0x3bf5e0
// body: available
// range: 0x3bf5e0-0x3bfc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003bf5e0(long param_1,undefined8 param_2,undefined4 param_3)

{
  char *__file;
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char cVar4;
  int __fd;
  int iVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  ssize_t sVar9;
  size_t __len;
  void *__addr;
  undefined8 uVar10;
  QByteArray *this;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  char *local_88;
  long local_80;
  long local_78;
  long local_70;
  QDebug aQStack_68 [8];
  undefined8 local_60;
  char local_58;
  char acStack_50 [16];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  QByteArray *pQStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_a0 = param_1 + 0x48;
  lVar13 = param_1 + 0x20;
  QMutex::lock();
  local_a0 = local_a0 | 1;
  FUN_003c018c(lVar13);
  plVar6 = (long *)FUN_003c0294(lVar13,param_2,0);
  lVar7 = *plVar6;
  if (*(long *)(param_1 + 0x20) != lVar7) {
    lVar12 = *(long *)(param_1 + 0x10);
    lVar11 = lVar7 + 0x18;
    if (lVar11 != lVar12) {
      lVar14 = *(long *)(lVar7 + 0x30);
      if (lVar14 != 0) {
        *(undefined8 *)(lVar14 + 0x20) = *(undefined8 *)(lVar7 + 0x38);
      }
      if (*(long *)(lVar7 + 0x38) != 0) {
        *(long *)(*(long *)(lVar7 + 0x38) + 0x18) = lVar14;
      }
      if (lVar11 == *(long *)(param_1 + 0x18)) {
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar7 + 0x30);
      }
      *(undefined8 *)(lVar7 + 0x30) = 0;
      *(long *)(lVar7 + 0x38) = lVar12;
      *(long *)(lVar12 + 0x18) = lVar11;
      *(long *)(param_1 + 0x10) = lVar11;
    }
    plVar6 = *(long **)(lVar7 + 0x20);
    if (plVar6 != (long *)0x0) {
      lVar13 = *plVar6;
      cVar4 = FUN_003bf204(param_1,param_3,(int)plVar6[1],lVar13 + *(long *)(lVar13 + 0x10),
                           *(undefined4 *)(lVar13 + 4));
      goto LAB_003bf6c8;
    }
  }
  local_98 = &QArrayData::shared_null;
  FUN_003bef7c(&local_90,param_1,param_2);
  local_60 = local_90;
  FUN_001f36c8();
  local_58 = '\0';
  FUN_00284bec((QFile *)&local_28,&local_90);
  __file = (char *)((long)local_28 + local_28[2]);
  do {
    __fd = open64(__file,0x80000,0x1ff);
    if (__fd != -1) break;
    piVar8 = __errno_location();
  } while (*piVar8 == 4);
  FUN_002016dc((QFile *)&local_28);
  if (__fd == -1) {
LAB_003bf7cc:
    cVar4 = '\0';
  }
  else {
    do {
      sVar9 = read(__fd,acStack_50,0x10);
      if (sVar9 != -1) {
        if (sVar9 == 0x10) {
          QByteArray::fromRawData(acStack_50,0x10);
          puVar3 = local_98;
          local_98 = local_28;
          local_28 = puVar3;
          FUN_002016dc((QFile *)&local_28);
        }
        break;
      }
      piVar8 = __errno_location();
    } while (*piVar8 == 4);
    cVar4 = FUN_003bf088(param_1,&local_98);
    if (cVar4 == '\0') {
LAB_003bf7bc:
      local_58 = '\x01';
      if (__fd == -1) goto LAB_003bf7cc;
      cVar4 = '\0';
    }
    else {
      __len = lseek(__fd,0,2);
      if (__len == 0xffffffffffffffff) {
        piVar8 = __errno_location();
        qErrnoWarning(*piVar8,"lseek failed for program binary");
        goto LAB_003bf7bc;
      }
      __addr = mmap((void *)0x0,__len,1,1,__fd,0);
      if (__addr == (void *)0xffffffffffffffff) goto LAB_003bf7bc;
      local_88 = (char *)((long)__addr + 0x10);
      FUN_003bee78(auStack_40);
      FUN_003bed18(&local_80,&local_88);
      cVar4 = FUN_0020d8a0(&local_80,auStack_40);
      if (cVar4 == '\0') {
        lVar13 = FUN_003a10f4();
        cVar4 = FUN_002850bc(lVar13 + 0x10);
        if (cVar4 != '\0') {
          lVar13 = FUN_003a10f4();
          local_10 = *(undefined8 *)(lVar13 + 8);
          local_28 = (undefined8 *)0x2;
          pQStack_20 = (QByteArray *)0x0;
          local_18 = 0;
          QMessageLogger::debug();
          uVar10 = FUN_001f37f0(aQStack_68,"GL_VENDOR does not match");
          uVar10 = FUN_0021c2b0(uVar10,&local_80);
          FUN_0021c2b0(uVar10,auStack_40);
          QDebug::~QDebug(aQStack_68);
        }
        local_58 = '\x01';
        cVar4 = '\0';
      }
      else {
        FUN_003bed18(&local_78,&local_88);
        cVar4 = FUN_0020d8a0(&local_78,auStack_38);
        if (cVar4 == '\0') {
          lVar13 = FUN_003a10f4();
          cVar4 = FUN_002850bc(lVar13 + 0x10);
          if (cVar4 != '\0') {
            lVar13 = FUN_003a10f4();
            local_10 = *(undefined8 *)(lVar13 + 8);
            local_28 = (undefined8 *)0x2;
            pQStack_20 = (QByteArray *)0x0;
            local_18 = 0;
            QMessageLogger::debug();
            uVar10 = FUN_001f37f0(aQStack_68,"GL_RENDERER does not match");
            uVar10 = FUN_0021c2b0(uVar10,&local_78);
            FUN_0021c2b0(uVar10,auStack_38);
            QDebug::~QDebug(aQStack_68);
          }
          local_58 = '\x01';
          cVar4 = '\0';
        }
        else {
          FUN_003bed18(&local_70,&local_88);
          cVar4 = FUN_0020d8a0(&local_70,auStack_30);
          if (cVar4 == '\0') {
            lVar13 = FUN_003a10f4();
            cVar4 = FUN_002850bc(lVar13 + 0x10);
            if (cVar4 != '\0') {
              lVar13 = FUN_003a10f4();
              local_10 = *(undefined8 *)(lVar13 + 8);
              local_28 = (undefined8 *)0x2;
              pQStack_20 = (QByteArray *)0x0;
              local_18 = 0;
              QMessageLogger::debug();
              uVar10 = FUN_001f37f0(aQStack_68,"GL_VERSION does not match");
              uVar10 = FUN_0021c2b0(uVar10,&local_70);
              FUN_0021c2b0(uVar10,auStack_30);
              QDebug::~QDebug(aQStack_68);
            }
            local_58 = '\x01';
            cVar4 = '\0';
          }
          else {
            uVar2 = *(undefined4 *)local_88;
            iVar1 = *(int *)(local_88 + 4);
            iVar5 = *(int *)(local_80 + 4) + 0x1c + *(int *)(local_78 + 4) + *(int *)(local_70 + 4);
            local_88 = local_88 + (long)(int)((iVar5 + 0xbU & 0xfffffffc) - (iVar5 + 8)) + 8;
            cVar4 = FUN_003bf204(param_1,param_3,uVar2,local_88,iVar1);
            if (cVar4 != '\0') {
              this = operator_new(0x10);
              QByteArray::QByteArray(this,local_88,iVar1);
              *(undefined4 *)(this + 8) = uVar2;
              FUN_003c018c(lVar13);
              plVar6 = (long *)FUN_003c0294(lVar13,param_2,0);
              if (*(long *)(param_1 + 0x20) != *plVar6) {
                FUN_003c02f8(param_1 + 0x10,*plVar6 + 0x18);
              }
              iVar5 = *(int *)(param_1 + 0x28);
              if (iVar5 < 1) {
                FUN_002016dc(this);
                cVar4 = '\0';
                operator_delete(this);
              }
              else {
                lVar7 = *(long *)(param_1 + 0x18);
                while ((lVar7 != 0 && (iVar5 <= *(int *)(param_1 + 0x2c)))) {
                  lVar7 = *(long *)(lVar7 + 0x18);
                  FUN_003c02f8(param_1 + 0x10);
                }
                local_28 = (undefined8 *)0x0;
                local_18 = CONCAT44(local_18._4_4_,1);
                local_10 = 0;
                uStack_8 = 0;
                pQStack_20 = this;
                lVar7 = FUN_003c0470(lVar13,param_2,(QFile *)&local_28);
                *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
                *(long *)(lVar7 + 0x18) = lVar7 + 0x10;
                lVar13 = lVar7 + 0x18;
                lVar11 = *(long *)(param_1 + 0x10);
                if (lVar11 != 0) {
                  *(long *)(lVar11 + 0x18) = lVar13;
                }
                *(long *)(lVar7 + 0x38) = lVar11;
                *(long *)(param_1 + 0x10) = lVar13;
                if (*(long *)(param_1 + 0x18) == 0) {
                  *(long *)(param_1 + 0x18) = lVar13;
                }
              }
            }
          }
          FUN_002016dc(&local_70);
        }
        FUN_002016dc(&local_78);
      }
      FUN_002016dc(&local_80);
      FUN_003bedc8(auStack_40);
      munmap(__addr,__len);
    }
    do {
      iVar5 = close(__fd);
      if (iVar5 != -1) break;
      piVar8 = __errno_location();
    } while (*piVar8 == 4);
  }
  if (local_58 != '\0') {
    QFile::QFile((QFile *)&local_28,(QString *)&local_60);
    QFile::remove();
    QFile::~QFile((QFile *)&local_28);
  }
  FUN_001f37ac((QString *)&local_60);
  FUN_001f37ac(&local_90);
  FUN_002016dc(&local_98);
LAB_003bf6c8:
  FUN_001fa2ec(&local_a0);
  return cVar4;
}

