// 功能：实现 CsrBtCmBnepExtendedMultiCastDataReq_struct：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmBnepExtendedMultiCastDataReq_struct
// 地址：0x1afe88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmBnepExtendedMultiCastDataReq_struct
          (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6,undefined4 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar3 = 0x20e;
  puVar3[1] = param_2;
  puVar3[2] = param_1;
  puVar3[5] = param_6;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 3) = param_5;
  puVar3[9] = param_3;
  *(undefined4 *)(puVar3 + 10) = param_4;
  *(undefined4 *)(puVar3 + 6) = param_7;
  puVar3[8] = param_8;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
