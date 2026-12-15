// 功能：实现 CsrBtCmSdcServiceSearchReqHandler：查询、读取或获取所需数据；调用 FUN_001b5198、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdcServiceSearchReqHandler
// 地址：0x1b5448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcServiceSearchReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  *(undefined1 *)(param_1 + 0x5b) = 0xff;
  iVar1 = __stack_chk_guard;
  FUN_001b5198(param_1,*(undefined2 *)(iVar2 + 2),*(undefined4 *)(iVar2 + 4),
               *(undefined4 *)(iVar2 + 8),0,1,0,0,*(undefined4 *)(iVar2 + 0x10),
               *(undefined2 *)(iVar2 + 0xc),0,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
