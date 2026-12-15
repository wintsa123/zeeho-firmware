// 功能：实现 CsrHciAclDataReqHandler：处理相关业务逻辑；调用 CsrMblkGetLength、CsrPmemAlloc、CsrMblkCopyToMemory、CsrHciInsertAclHeader、FUN_00295964，读写参数对象字段。
// 名称：CsrHciAclDataReqHandler
// 地址：0x295c4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciAclDataReqHandler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1c);
  iVar1 = CsrMblkGetLength(*(undefined4 *)(iVar3 + 4));
  iVar2 = CsrPmemAlloc(iVar1 + 4);
  CsrMblkCopyToMemory(*(undefined4 *)(iVar3 + 4),0,iVar1,iVar2 + 4,param_4);
  CsrHciInsertAclHeader(iVar2,*(undefined2 *)(iVar3 + 2),iVar1);
  FUN_00295964(6,1,iVar2,iVar1 + 4);
  CsrMblkDestroy(*(undefined4 *)(iVar3 + 4));
  *(undefined4 *)(iVar3 + 4) = 0;
  return;
}
