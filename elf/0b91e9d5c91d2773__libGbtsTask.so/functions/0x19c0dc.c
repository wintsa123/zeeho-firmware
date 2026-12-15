// 功能：实现 CsrBtCmDmHciExtendedInquiryResultIndHandler：处理相关业务逻辑；调用 CsrBtCmDmStoreCacheParams、CsrPmemAlloc、memcpy、FUN_0019b974、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmDmHciExtendedInquiryResultIndHandler
// 地址：0x19c0dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciExtendedInquiryResultIndHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *local_38;

  iVar1 = __stack_chk_guard;
  iVar10 = *param_1;
  CsrBtCmDmStoreCacheParams
            (param_1,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc),
             *(undefined2 *)(iVar10 + 0x18),0,*(undefined1 *)(iVar10 + 0x10));
  if (param_1[9] == 1) {
    if (*(byte **)(iVar10 + 0x1c) == (byte *)0x0) {
      uVar13 = 0;
      local_38 = (undefined4 *)0x0;
    }
    else {
      uVar5 = (uint)**(byte **)(iVar10 + 0x1c);
      if ((uVar5 - 1 & 0xff) < 0xef) {
        do {
          uVar6 = uVar5 + 1;
          uVar13 = uVar6 & 0xff;
          uVar12 = uVar13 >> 5;
          iVar11 = uVar12 + 6;
          iVar7 = *(int *)(iVar10 + iVar11 * 4 + 4);
          if ((iVar7 == 0) || (uVar5 = (uint)*(byte *)(iVar7 + (uVar6 & 0x1f)), uVar5 == 0)) break;
          uVar5 = uVar5 + uVar13;
        } while (uVar5 < 0xf0);
        if (uVar13 == 0) {
          local_38 = (undefined4 *)0x0;
        }
        else {
          local_38 = (undefined4 *)CsrPmemAlloc(uVar13);
          if (uVar12 == 0) {
            iVar7 = 0;
          }
          else {
            piVar9 = (int *)(iVar10 + 0x18);
            puVar8 = local_38;
            do {
              piVar9 = piVar9 + 1;
              puVar4 = (undefined4 *)*piVar9;
              uVar14 = puVar4[1];
              uVar2 = puVar4[2];
              uVar3 = puVar4[3];
              *puVar8 = *puVar4;
              puVar8[1] = uVar14;
              puVar8[2] = uVar2;
              puVar8[3] = uVar3;
              uVar14 = puVar4[5];
              uVar2 = puVar4[6];
              uVar3 = puVar4[7];
              puVar8[4] = puVar4[4];
              puVar8[5] = uVar14;
              puVar8[6] = uVar2;
              puVar8[7] = uVar3;
              puVar8 = puVar8 + 8;
            } while (piVar9 != (int *)(iVar10 + iVar11 * 4));
            iVar7 = uVar12 << 5;
          }
          memcpy((void *)(iVar7 + (int)local_38),*(void **)(iVar10 + iVar11 * 4 + 4),uVar6 & 0x1f);
        }
      }
      else {
        local_38 = (undefined4 *)0x0;
        uVar13 = 0;
      }
    }
    FUN_0019b974((short)param_1[8],1,*(undefined4 *)(iVar10 + 0x14),(int)*(char *)(iVar10 + 0x1a),
                 (undefined4 *)(iVar10 + 8),uVar13,local_38);
  }
  piVar9 = (int *)(iVar10 + 0x18);
  do {
    piVar9 = piVar9 + 1;
    if (*piVar9 == 0) break;
    CsrPmemFree();
    *piVar9 = 0;
  } while (piVar9 != (int *)(iVar10 + 0x38));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
