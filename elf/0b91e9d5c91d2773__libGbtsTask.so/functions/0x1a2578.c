// 功能：实现 CsrBtCmScoSetEScoParms：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScoSetEScoParms
// 地址：0x1a2578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoSetEScoParms(int param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  uVar6 = *(undefined4 *)(param_2 + 2);
  uVar5 = *(undefined4 *)(param_2 + 4);
  uVar2 = param_2[7];
  *(undefined2 *)(param_1 + 0x12) = *param_2;
  uVar1 = param_2[6];
  *(undefined2 *)(param_1 + 2) = param_3;
  iVar4 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 4) = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined2 *)(param_1 + 0xc) = uVar1;
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 8);
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
