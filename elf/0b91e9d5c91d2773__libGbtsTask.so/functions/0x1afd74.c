// 功能：实现 CsrBtCmBnepConnectAcceptReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmBnepConnectAcceptReq_struct
// 地址：0x1afd74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmBnepConnectAcceptReq_struct
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
          undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18,param_2,&__DT_PLTGOT);
  *puVar3 = 0x110;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 8) = param_5;
  puVar3[7] = param_6;
  *(undefined4 *)(puVar3 + 4) = param_2;
  puVar3[6] = param_3;
  puVar3[10] = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
