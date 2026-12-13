// 功能：功能未能确认；可见对 QXmlStreamAttribute::QXmlStreamAttribute、QXmlStreamAttribute 的调用。
// rea decompile_all
// name: FUN_00323b24
// address: 0x323b24
// body: available
// range: 0x323b24-0x3241e7 inclusive
// range: 0x32422c-0x32434b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00323b24(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  QStringRef *pQVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  int local_c8;
  int iStack_c4;
  long local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  long local_b0;
  int local_a8;
  int iStack_a4;
  long local_a0;
  undefined4 local_98;
  undefined4 local_94;
  long local_90;
  undefined4 local_88;
  int local_84;
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  long local_70;
  undefined4 local_68;
  int local_64;
  long local_60;
  undefined4 local_58;
  undefined4 local_54;
  long local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [24];
  byte local_8;
  
  iVar1 = *(int *)(param_1 + 600) + 1;
  if ((*(byte *)(param_1 + 0x229) >> 4 & 1) != 0) {
    for (lVar11 = 0; (int)lVar11 <= *(int *)(param_1 + 0x128); lVar11 = lVar11 + 1) {
      pQVar9 = (QStringRef *)(*(long *)(param_1 + 0x120) + lVar11 * 0x58);
      if ((((pQVar9[0x51] != '\0') &&
           (cVar4 = FUN_0031e02c(*(undefined8 *)(pQVar9 + 0x40)), cVar4 == '\0')) &&
          (cVar4 = operator==(pQVar9,(QStringRef *)(param_1 + 0x198)), cVar4 != '\0')) &&
         (cVar4 = FUN_0031e02c(*(undefined8 *)(pQVar9 + 0x10)), cVar4 == '\0')) {
        lVar10 = 0;
        do {
          if (iVar1 <= (int)lVar10) {
            if ((int)lVar10 != iVar1) break;
            if (*(int *)(pQVar9 + 0x2c) == 0) {
              FUN_0019e71c(&local_50,"xmlns");
              cVar4 = operator==(local_50,CONCAT44(local_44,local_48),pQVar9 + 0x30);
              if (cVar4 == '\0') goto LAB_0032423c;
              plVar7 = (long *)FUN_00327cdc(param_1);
              *plVar7 = 0;
              plVar7[1] = 0;
              local_70 = *(long *)(pQVar9 + 0x40);
              local_64 = *(int *)(pQVar9 + 0x4c);
              local_68 = *(undefined4 *)(pQVar9 + 0x48);
              FUN_0019e71c(&local_60,"http://www.w3.org/2000/xmlns/");
              cVar4 = operator==(local_60,CONCAT44(local_54,local_58),&local_70);
              if (cVar4 != '\0') {
LAB_00323cc0:
                FUN_0032766c(&local_50,"Illegal namespace declaration.",0,0xffffffff);
                    /* try { // try from 00323ce0 to 00323ce3 has its CatchHandler @ 003241e8 */
                FUN_0031e450(param_1,&local_50);
                FUN_00198570(&local_50);
                break;
              }
              FUN_0019e71c(&local_50,"http://www.w3.org/XML/1998/namespace");
              cVar4 = operator==(local_50,CONCAT44(local_44,local_48),&local_70);
              if (cVar4 != '\0') goto LAB_00323cc0;
              plVar7[2] = local_70;
              *(undefined4 *)(plVar7 + 3) = local_68;
              iVar3 = local_64;
            }
            else {
LAB_0032423c:
              FUN_0019e71c(&local_50,"xmlns");
              cVar4 = operator==(local_50,CONCAT44(local_44,local_48),pQVar9 + 0x20);
              if (cVar4 == '\0') break;
              plVar7 = (long *)FUN_00327cdc(param_1);
              local_a0 = *(long *)(pQVar9 + 0x30);
              local_94 = *(undefined4 *)(pQVar9 + 0x3c);
              local_98 = *(undefined4 *)(pQVar9 + 0x38);
              local_90 = *(long *)(pQVar9 + 0x40);
              local_84 = *(int *)(pQVar9 + 0x4c);
              local_88 = *(undefined4 *)(pQVar9 + 0x48);
              FUN_0019e71c(&local_80,&DAT_00440fac);
              cVar4 = operator==(local_80,CONCAT44(uStack_74,local_78),&local_a0);
              FUN_0019e71c(&local_70,"http://www.w3.org/XML/1998/namespace");
              cVar5 = operator==(local_70,CONCAT44(local_64,local_68),&local_90);
              if (cVar4 == cVar5) {
                FUN_0019e71c(&local_60,"http://www.w3.org/2000/xmlns/");
                cVar4 = operator==(local_60,CONCAT44(local_54,local_58),&local_90);
                if ((cVar4 != '\0') || (local_84 == 0)) goto LAB_00323cf0;
                FUN_0019e71c(&local_50,"xmlns");
                cVar4 = operator==(local_50,CONCAT44(local_44,local_48),&local_a0);
                if (cVar4 != '\0') goto LAB_00323cf0;
              }
              else {
LAB_00323cf0:
                FUN_0032766c(&local_50,"Illegal namespace declaration.",0,0xffffffff);
                    /* try { // try from 00324344 to 00324347 has its CatchHandler @ 003241fc */
                FUN_0031e450(param_1,&local_50);
                FUN_00198570(&local_50);
              }
              *plVar7 = local_a0;
              *(undefined4 *)(plVar7 + 1) = local_98;
              *(undefined4 *)((long)plVar7 + 0xc) = local_94;
              plVar7[2] = local_90;
              *(undefined4 *)(plVar7 + 3) = local_88;
              iVar3 = local_84;
            }
            *(int *)((long)plVar7 + 0x1c) = iVar3;
            break;
          }
          lVar6 = lVar10 * 0x20;
          lVar10 = lVar10 + 1;
          local_48 = *(undefined4 *)(*(long *)(param_1 + 0x250) + lVar6);
          local_44 = *(undefined4 *)(*(long *)(param_1 + 0x250) + lVar6 + 4);
          local_50 = param_1 + 0x248;
          cVar4 = operator==((QStringRef *)&local_50,pQVar9 + 0x10);
        } while (cVar4 == '\0');
      }
    }
  }
  plVar7 = (long *)(param_1 + 0xf8);
  uVar12 = 0;
  lVar11 = *(long *)(param_1 + 0x28) + (long)*(int *)(param_1 + 0x30) * 0x48;
  FUN_003204e8((QXmlStreamAttribute *)&local_50,param_1,param_1 + 0x178);
  *(long *)(param_1 + 0x188) = local_50;
  *(undefined4 *)(param_1 + 400) = local_48;
  *(undefined4 *)(param_1 + 0x194) = local_44;
  *(long *)(lVar11 + 0x30) = local_50;
  *(undefined4 *)(lVar11 + 0x38) = local_48;
  *(undefined4 *)(lVar11 + 0x3c) = local_44;
  FUN_00329b18(plVar7,iVar1);
  do {
    if (iVar1 <= (int)uVar12) {
      lVar11 = 0;
      do {
        if (*(int *)(param_1 + 0x128) < (int)lVar11) {
          *(undefined4 *)(param_1 + 600) = 0xffffffff;
          return;
        }
        pQVar9 = (QStringRef *)(*(long *)(param_1 + 0x120) + lVar11 * 0x58);
        if (((pQVar9[0x51] == '\0') &&
            (cVar4 = FUN_0031e02c(*(undefined8 *)(pQVar9 + 0x40)), cVar4 == '\0')) &&
           ((cVar4 = operator==(pQVar9,(QStringRef *)(param_1 + 0x198)), cVar4 != '\0' &&
            (cVar4 = FUN_0031e02c(*(undefined8 *)(pQVar9 + 0x10)), cVar4 == '\0')))) {
          lVar10 = 0;
          do {
            if (iVar1 <= (int)lVar10) {
              if ((int)lVar10 == iVar1) {
                QXmlStreamAttribute::QXmlStreamAttribute((QXmlStreamAttribute *)&local_50);
                FUN_003274d0(&local_60,pQVar9 + 0x30);
                FUN_0032755c((QXmlStreamAttribute *)&local_50,&local_60);
                FUN_00198570(&local_60);
                FUN_003274d0(&local_60,pQVar9 + 0x10);
                FUN_0032755c(auStack_30,&local_60);
                FUN_00198570(&local_60);
                FUN_003274d0(&local_60,pQVar9 + 0x40);
                FUN_0032755c(auStack_20,&local_60);
                FUN_00198570(&local_60);
                if (*(int *)(pQVar9 + 0x2c) != 0) {
                    /* try { // try from 0032417c to 003241b7 has its CatchHandler @ 0032421c */
                  FUN_003204e8(&local_70,param_1,pQVar9 + 0x20);
                  FUN_003274d0(&local_60,&local_70);
                  FUN_0032755c(auStack_40,&local_60);
                  FUN_00198570(&local_60);
                }
                local_8 = local_8 | 1;
                FUN_00329b40(plVar7,(QXmlStreamAttribute *)&local_50);
                QXmlStreamAttribute::~QXmlStreamAttribute((QXmlStreamAttribute *)&local_50);
              }
              break;
            }
            local_48 = *(undefined4 *)(*(long *)(param_1 + 0x250) + lVar10 * 0x20);
            local_44 = *(undefined4 *)(*(long *)(param_1 + 0x250) + lVar10 * 0x20 + 4);
            local_50 = param_1 + 0x248;
            cVar4 = operator==((QXmlStreamAttribute *)&local_50,pQVar9 + 0x10);
            lVar10 = lVar10 + 1;
          } while (cVar4 == '\0');
        }
        lVar11 = lVar11 + 1;
      } while( true );
    }
    lVar10 = FUN_00329eb4(plVar7,uVar12 & 0xffffffff);
    lVar8 = *(long *)(param_1 + 0x250);
    lVar6 = uVar12 * 0x20;
    local_d0 = param_1 + 0x248;
    lVar11 = lVar8 + lVar6;
    iStack_c4 = *(int *)(lVar11 + 8);
    if (iStack_c4 == 0) {
      local_e0 = 0;
      local_d8 = 0;
    }
    else {
      local_d8 = CONCAT44(iStack_c4 + -1,*(int *)(lVar8 + lVar6));
      local_e0 = local_d0;
    }
    local_c8 = *(int *)(lVar8 + lVar6) + iStack_c4;
    lVar2 = lVar10 + 0x20;
    iStack_c4 = *(int *)(lVar11 + 4) - iStack_c4;
    local_b8 = *(undefined4 *)(lVar8 + lVar6);
    uStack_b4 = *(undefined4 *)(lVar11 + 4);
    local_a8 = *(int *)(lVar11 + 0x18) + *(int *)(lVar11 + 0x10);
    iStack_a4 = *(int *)(lVar11 + 0x14) - *(int *)(lVar11 + 0x18);
    local_c0 = local_d0;
    local_b0 = local_d0;
    FUN_003274d0((QXmlStreamAttribute *)&local_50,&local_d0);
    FUN_0032755c(lVar10,(QXmlStreamAttribute *)&local_50);
    FUN_00198570((QXmlStreamAttribute *)&local_50);
    FUN_003274d0((QXmlStreamAttribute *)&local_50,&local_c0);
    FUN_0032755c(lVar2,(QXmlStreamAttribute *)&local_50);
    FUN_00198570((QXmlStreamAttribute *)&local_50);
    FUN_003274d0((QXmlStreamAttribute *)&local_50,&local_b0);
    FUN_0032755c(lVar10 + 0x30,(QXmlStreamAttribute *)&local_50);
    FUN_00198570((QXmlStreamAttribute *)&local_50);
    if (local_d8._4_4_ != 0) {
      FUN_003204e8(&local_60,param_1,&local_e0);
      FUN_003274d0((QXmlStreamAttribute *)&local_50,&local_60);
      FUN_0032755c(lVar10 + 0x10,(QXmlStreamAttribute *)&local_50);
      FUN_00198570((QXmlStreamAttribute *)&local_50);
    }
    for (uVar13 = 0; (int)uVar13 < (int)uVar12; uVar13 = uVar13 + 1) {
      FUN_00329e50(plVar7);
      local_a0 = *plVar7 + *(long *)(*plVar7 + 0x10) + uVar13 * 0x50;
      local_98 = *(undefined4 *)(local_a0 + 8);
      local_94 = *(undefined4 *)(local_a0 + 0xc);
      local_88 = *(undefined4 *)(lVar10 + 8);
      local_84 = *(int *)(lVar10 + 0xc);
      local_90 = lVar10;
      cVar4 = operator==((QStringRef *)&local_a0,(QStringRef *)&local_90);
      if (cVar4 != '\0') {
        local_80 = FUN_00329eb4(plVar7,uVar13 & 0xffffffff);
        local_78 = *(undefined4 *)(local_80 + 0x18);
        uStack_74 = *(undefined4 *)(local_80 + 0x1c);
        local_68 = *(undefined4 *)(lVar10 + 0x18);
        local_64 = *(int *)(lVar10 + 0x1c);
        local_80 = local_80 + 0x10;
        local_70 = lVar10 + 0x10;
        cVar4 = operator==((QStringRef *)&local_80,(QStringRef *)&local_70);
        if (cVar4 != '\0') {
          if ((*(byte *)(param_1 + 0x229) >> 4 & 1) == 0) {
            local_60 = FUN_00329eb4(plVar7,uVar13 & 0xffffffff);
            local_58 = *(undefined4 *)(local_60 + 0x28);
            local_54 = *(undefined4 *)(local_60 + 0x2c);
            local_60 = local_60 + 0x20;
            local_48 = *(undefined4 *)(lVar10 + 0x28);
            local_44 = *(undefined4 *)(lVar10 + 0x2c);
            local_50 = lVar2;
            cVar4 = operator==((QStringRef *)&local_60,(QXmlStreamAttribute *)&local_50);
            if (cVar4 == '\0') goto LAB_00324008;
          }
          FUN_0032766c(&local_80,"Attribute \'%1\' redefined.",0,0xffffffff);
          local_58 = *(undefined4 *)(lVar10 + 0x28);
          local_54 = *(undefined4 *)(lVar10 + 0x2c);
          local_60 = lVar2;
          FUN_001e86d8((QXmlStreamAttribute *)&local_50,&local_60);
                    /* try { // try from 00323fb4 to 00323fb7 has its CatchHandler @ 00324214 */
          QString::arg(&local_70,&local_80,local_50,CONCAT44(local_44,local_48),0,0x20);
                    /* try { // try from 00324018 to 0032401b has its CatchHandler @ 00324200 */
          FUN_0031e450(param_1,&local_70);
          FUN_00198570(&local_70);
          FUN_00198570(&local_80);
        }
      }
LAB_00324008:
    }
    uVar12 = uVar12 + 1;
  } while( true );
}

