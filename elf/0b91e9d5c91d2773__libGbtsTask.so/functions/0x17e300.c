// 功能：实现 queryAgSupportedHfInd：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtHfHsSendCmDataReq，根据条件分支处理，读写参数对象字段。
// 名称：queryAgSupportedHfInd
// 地址：0x17e300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void queryAgSupportedHfInd(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(10);
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)((int)puVar2 + 6) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 9) = 0;
  *puVar2 = 0x422b5441;
  *(undefined2 *)(puVar2 + 2) = 0xd3f;
  puVar2[1] = 0x3d444e49;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x20;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10);
  return;
}
