// 功能：实现 CsrBtCmLeScanReq_struct：解析输入并执行相应处理流程；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeScanReq_struct
// 地址：0x1b04a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeScanReq_struct
               (undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
               undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined1 param_8,
               undefined2 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 3) = param_3;
  puVar3[1] = param_1;
  puVar3[2] = param_2;
  *(undefined1 *)((int)puVar3 + 7) = param_4;
  puVar3[4] = param_5;
  puVar3[5] = param_6;
  *(undefined1 *)(puVar3 + 6) = param_7;
  *(undefined1 *)((int)puVar3 + 0xd) = param_8;
  puVar3[7] = param_9;
  *(undefined4 *)(puVar3 + 8) = param_10;
  *puVar3 = 0x233;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
