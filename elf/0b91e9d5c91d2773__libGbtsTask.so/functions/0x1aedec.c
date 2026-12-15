// 功能：实现 CsrBtCmConnectAcceptReq_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmConnectAcceptReq_struct
// 地址：0x1aedec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmConnectAcceptReq_struct
          (undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
          undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
          undefined1 param_9,undefined1 param_10,undefined1 param_11,undefined4 param_12,
          undefined4 param_13)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  puVar3[9] = param_8;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 10) = param_9;
  *(undefined1 *)((int)puVar3 + 0x15) = param_10;
  puVar3[1] = param_3;
  puVar3[2] = param_4;
  *(undefined1 *)(puVar3 + 3) = param_5;
  puVar3[8] = param_7;
  puVar3[4] = param_6;
  puVar3[5] = param_1;
  *(undefined4 *)(puVar3 + 6) = param_2;
  *(undefined1 *)(puVar3 + 0xb) = param_11;
  *puVar3 = 0x102;
  *(undefined4 *)(puVar3 + 0xc) = param_12;
  *(undefined4 *)(puVar3 + 0xe) = param_13;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
