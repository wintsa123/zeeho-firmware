// 功能：实现 LYM_ULP_Set_Data_length：检查条件或比较数据并返回判断结果；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：LYM_ULP_Set_Data_length
// 地址：0x2620e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_ULP_Set_Data_length(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)(puVar3 + 1) = 0x10;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_1;
  *puVar3 = 0x2022;
  puVar3[3] = 0xfb;
  puVar3[4] = 0x148;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
