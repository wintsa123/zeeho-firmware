// 功能：实现 CsrBtAvrcpCtSetBrowsedPlayerCfmBuild：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSetBrowsedPlayerCfmBuild
// 地址：0x16f8e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSetBrowsedPlayerCfmBuild(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *puVar3 = 0x8211;
  puVar3[0xc] = 0x800a;
  puVar3[0xd] = 0x11;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  *(undefined1 *)(puVar3 + 8) = 0;
  puVar3[9] = 0;
  *(undefined4 *)(puVar3 + 10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
