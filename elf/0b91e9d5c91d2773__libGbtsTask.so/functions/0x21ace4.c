// 功能：实现 CsrBtGattDbAccessWriteIndSerFree：设置、写入或发送数据；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattDbAccessWriteIndSerFree
// 地址：0x21ace4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAccessWriteIndSerFree(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  iVar5 = 0;
  uVar6 = 0;
  iVar3 = *(int *)(param_1 + 0x24);
  if (*(short *)(param_1 + 0x20) != 0) {
    do {
      uVar6 = uVar6 + 1;
      CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 8));
      uVar1 = *(ushort *)(param_1 + 0x20);
      iVar3 = *(int *)(param_1 + 0x24);
      iVar4 = iVar3 + iVar5;
      iVar5 = iVar5 + 0xc;
      *(undefined4 *)(iVar4 + 8) = 0;
    } while (uVar6 < uVar1);
  }
  CsrPmemFree();
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
