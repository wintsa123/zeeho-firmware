// 功能：实现 CsrBtCmL2caConnectAcceptReqConftab_struct：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConnectAcceptReqConftab_struct
// 地址：0x1af8e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmL2caConnectAcceptReqConftab_struct
          (undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
          undefined2 param_5,undefined1 param_6,undefined2 param_7,undefined2 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
  bVar3 = iVar1 != __stack_chk_guard;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  puVar2[7] = param_4;
  puVar2[8] = param_5;
  *(undefined1 *)(puVar2 + 6) = param_6;
  puVar2[9] = param_7;
  *(undefined4 *)(puVar2 + 0xc) = param_9;
  puVar2[10] = param_8;
  *puVar2 = 0x10a;
  *(undefined4 *)(puVar2 + 0xe) = param_10;
  *(undefined4 *)(puVar2 + 0x10) = param_11;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
