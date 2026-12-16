// 功能：实现 CsrBtGattParamConnectionReqHandler：处理相关业务逻辑；调用 CsrBtGattNewReqHandler、__stack_chk_fail，操作全局量 DAT_002db7cd，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattParamConnectionReqHandler
// 地址：0x2df5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattParamConnectionReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtGattNewReqHandler
            (param_1,*(int *)(param_1 + 0xc),0x10000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
             &DAT_002db7cd,0,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
