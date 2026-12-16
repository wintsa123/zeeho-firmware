// 功能：实现 CsrBtGattReadMultiReqHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattNewReqHandler、__stack_chk_fail，操作全局量 DAT_002dca19、DAT_002dc9a1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadMultiReqHandler
// 地址：0x2e059c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadMultiReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar2 + 8);
  CsrBtGattNewReqHandler
            (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 4),&DAT_002dca19,&DAT_002dc9a1,&DAT_002dc90d);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
