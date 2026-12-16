// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListElementAddLast、CsrTmBlueCoreTransportStart、csrTmBlueCoreActivate、FUN_00297174，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00297334
// 地址：0x297334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297334(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = CsrCmnListElementAddLast(param_1,0xc,param_3,param_4,param_4);
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar2 + 2);
  if (*(char *)(param_1 + 0x19) == '\0') {
    iVar1 = CsrTmBlueCoreTransportStart(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    csrTmBlueCoreActivate(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x19) == '\x04') {
    FUN_00297174(*(undefined2 *)(iVar2 + 2),0);
    return;
  }
  return;
}
