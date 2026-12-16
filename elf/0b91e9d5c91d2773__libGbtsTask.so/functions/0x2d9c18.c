// 功能：实现 CsrBtGattCentralReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattCentralReq_struct
// 地址：0x2d9c18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtGattCentralReq_struct
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *puVar2 = 8;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *(undefined4 *)(puVar2 + 6) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  puVar2[0xc] = param_6;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
