// 功能：按字段序列化 SDC_SERVICE_SEARCH_ATTRIBUTE_CFM_T 消息。
// 名称：SDC_SERVICE_SEARCH_ATTRIBUTE_CFM_TSer
// 地址：0x24ad40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_SERVICE_SEARCH_ATTRIBUTE_CFM_TSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint16Ser(param_1,param_2,param_3[0xe]);
  CsrUint16Ser(param_1,param_2,param_3[0xf]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),param_3[9]);
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x10),param_3[0xf]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
