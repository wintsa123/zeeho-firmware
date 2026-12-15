// 功能：实现 CsrBtHoghSavePrim：设置、写入或发送数据；调用 CsrCmnListElementAddLast、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghSavePrim
// 地址：0x2e7e30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghSavePrim(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrCmnListElementAddLast(param_1,0xc);
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(iVar3 + 8) = param_2;
  *(undefined2 *)(iVar3 + 10) = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
