// 功能：实现 CsrBtAvrcpCtPlayCfmBuild：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPlayCfmBuild
// 地址：0x16f3e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPlayCfmBuild(undefined1 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 0xb) = param_2;
  *puVar3 = 0x820b;
  uVar4 = param_3[1];
  *(undefined4 *)((int)puVar3 + 3) = *param_3;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)puVar3 + 7) = uVar4;
  puVar3[6] = 0x800a;
  puVar3[7] = 0x11;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
