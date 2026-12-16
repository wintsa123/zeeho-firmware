// 功能：实现 CsrBtHidhSetReportReqHandler：设置、写入或发送数据；调用 FUN_00148e78、CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0014938a、LAB_00149346，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHidhSetReportReqHandler
// 地址：0x14925c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSetReportReqHandler(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t __n;
  int iVar9;
  int iVar10;

  iVar3 = __stack_chk_guard;
  iVar10 = *(int *)(param_1 + 0x24);
  if (*(byte *)(iVar10 + 2) < 7) {
    iVar2 = (uint)*(byte *)(iVar10 + 2) * 0x78;
    iVar9 = param_1 + iVar2;
    if (*(int *)(iVar9 + 0x28) == 0x15) {
      if ((uint)*(ushort *)(iVar10 + 4) < (uint)*(ushort *)(iVar9 + 0x40)) {
        **(byte **)(iVar10 + 8) = *(byte *)(iVar10 + 3) | 0x50;
        if (iVar3 == __stack_chk_guard) {
          FUN_00148e78(param_1 + iVar2 + 0x3c,*(undefined2 *)(iVar10 + 4),
                       *(undefined4 *)(iVar10 + 8));
          return;
        }
        goto LAB_0014938a;
      }
      uVar6 = *(ushort *)(iVar10 + 4) - 1;
      uVar7 = uVar6 & 0xffff;
      __n = (size_t)(short)uVar6;
      if (-1 < (int)__n) {
        if ((int)__n < (int)(*(ushort *)(iVar9 + 0x40) - 1)) {
          uVar6 = 1;
        }
        else {
          bVar1 = true;
          uVar6 = 1;
          do {
            pbVar4 = (byte *)CsrPmemAlloc();
            if (bVar1) {
              *pbVar4 = *(byte *)(iVar10 + 3) | 0x50;
            }
            else {
              *pbVar4 = *(byte *)(iVar10 + 3) | 0xb0;
            }
            memcpy(pbVar4 + 1,(void *)(*(int *)(iVar10 + 8) + uVar6),*(ushort *)(iVar9 + 0x40) - 1);
            FUN_00148e78(param_1 + iVar2 + 0x3c,*(undefined2 *)(iVar9 + 0x40),pbVar4);
            uVar8 = (uVar7 + 1) - (uint)*(ushort *)(iVar9 + 0x40);
            iVar5 = *(ushort *)(iVar9 + 0x40) - 1;
            uVar7 = uVar8 & 0xffff;
            uVar6 = uVar6 + iVar5 & 0xffff;
            __n = (size_t)(short)uVar8;
            if ((int)__n < 0) goto LAB_00149346;
            bVar1 = false;
          } while (iVar5 <= (int)__n);
        }
        pbVar4 = (byte *)CsrPmemAlloc(__n + 1);
        *pbVar4 = *(byte *)(iVar10 + 3) | 0xb0;
        memcpy(pbVar4 + 1,(void *)(*(int *)(iVar10 + 8) + uVar6),__n);
        FUN_00148e78(param_1 + iVar2 + 0x3c,uVar7 + 1 & 0xffff,pbVar4);
      }
    }
  }
LAB_00149346:
  if (iVar3 == __stack_chk_guard) {
    CsrPmemFree(*(undefined4 *)(iVar10 + 8));
    return;
  }
LAB_0014938a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
