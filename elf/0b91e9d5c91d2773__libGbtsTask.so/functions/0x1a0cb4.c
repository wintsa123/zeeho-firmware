// 功能：实现 CsrBtCmReadRemoteVersionReqHandler：查询、读取或获取所需数据；调用 CsrCmnListElementAddLast、__stack_chk_fail、FUN_001a0b7c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadRemoteVersionReqHandler
// 地址：0x1a0cb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadRemoteVersionReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  iVar3 = CsrCmnListElementAddLast(param_1 + 0x168,0x1c);
  *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar5 + 2);
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(iVar3 + 0x10) = uVar4;
  *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(iVar5 + 0xc);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar5 + 0x10);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001a0b7c(param_1[0x168]);
  return;
}
