// 功能：实现 CsrBtHoghWriteControlPoint：设置、写入或发送数据；调用 CsrCmnListIterate、__stack_chk_fail，操作全局量 DAT_002e7881，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghWriteControlPoint
// 地址：0x2e7ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghWriteControlPoint(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  cVar1 = *(char *)(*(int *)(param_1 + 0xa4) + 2);
  if ((*(char *)(param_1 + 0x26) == '\x04') && (*(char *)(param_1 + 0xa0) != cVar1)) {
    CsrCmnListIterate(param_1 + 0x50,&DAT_002e7881,param_1);
    *(char *)(param_1 + 0xa0) = cVar1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
