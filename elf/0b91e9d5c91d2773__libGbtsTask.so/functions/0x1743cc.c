// 功能：实现 CsrBtHfStoreChldInfo：设置、写入或发送数据；调用 CsrPmemFree、CsrPmemAlloc、CsrStrNCpyZero、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfStoreChldInfo
// 地址：0x1743cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfStoreChldInfo(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(char *)(iVar6 + 0xf) == '\x01') {
    cVar3 = *param_2;
    if (cVar3 != '(' && cVar3 != '\r') {
      do {
        param_2 = param_2 + 1;
        cVar3 = *param_2;
      } while (cVar3 != '(' && cVar3 != '\r');
    }
    if (cVar3 == ')' || cVar3 == '\r') {
      iVar5 = 2;
    }
    else {
      uVar4 = 0;
      do {
        uVar4 = uVar4 + 1 & 0xffff;
      } while (param_2[uVar4] != '\r' && param_2[uVar4] != ')');
      iVar5 = (uVar4 + 1 & 0xffff) + 1;
    }
    if (*(int *)(iVar6 + 0x30) != 0) {
      CsrPmemFree();
    }
    uVar2 = CsrPmemAlloc(iVar5);
    *(undefined4 *)(iVar6 + 0x30) = uVar2;
    CsrStrNCpyZero(uVar2,param_2,iVar5);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
