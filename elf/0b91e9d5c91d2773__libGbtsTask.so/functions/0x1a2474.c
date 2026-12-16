// 功能：实现 CsrBtCmScoGetNextNegotiateParms：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScoGetNextNegotiateParms
// 地址：0x1a2474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoGetNextNegotiateParms(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;

  iVar2 = __stack_chk_guard;
  iVar8 = *param_1;
  uVar1 = *(ushort *)(param_1 + 1);
  iVar7 = iVar8 + (uint)*(ushort *)((int)param_1 + 6) * 0x2c;
  uVar5 = *(short *)(iVar7 + 0x2a) + 1;
  *(ushort *)(iVar7 + 0x2a) = uVar5;
  if (uVar5 < *(ushort *)(iVar7 + 0x28)) {
    uVar3 = *(undefined4 *)(iVar7 + 0x18);
    uVar4 = *(undefined4 *)(iVar7 + 0x1c);
    uVar6 = *(undefined4 *)(iVar7 + 0x20);
    uVar9 = 1;
    *param_2 = *(undefined4 *)(iVar7 + 0x14);
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar6;
    param_2[4] = *(undefined4 *)(iVar7 + 0x24);
    *(undefined2 *)param_2 = *(undefined2 *)(iVar7 + (uint)*(ushort *)(iVar7 + 0x2a) * 2);
  }
  else {
    uVar5 = *(short *)((int)param_1 + 6) + 1;
    *(ushort *)((int)param_1 + 6) = uVar5;
    if ((uint)uVar5 < (uint)uVar1) {
      uVar9 = 1;
      iVar10 = (uint)uVar5 * 0x2c;
      iVar7 = iVar8 + iVar10;
      uVar3 = *(undefined4 *)(iVar7 + 0x18);
      uVar4 = *(undefined4 *)(iVar7 + 0x1c);
      uVar6 = *(undefined4 *)(iVar7 + 0x20);
      *param_2 = *(undefined4 *)(iVar7 + 0x14);
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar6;
      param_2[4] = *(undefined4 *)(iVar7 + 0x24);
      *(undefined2 *)param_2 = *(undefined2 *)(iVar8 + iVar10);
    }
    else {
      uVar9 = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
