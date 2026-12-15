// 功能：实现 CsrBtGattFindServiceHandleInstFromAddress：解析输入并执行相应处理流程；调用 tbdaddr_eq、CsrBtGattAttServiceChangedMsgHandler、__stack_chk_fail，操作全局量 LAB_002e445e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattFindServiceHandleInstFromAddress
// 地址：0x2e442c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattFindServiceHandleInstFromAddress(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = tbdaddr_eq(param_2 + 1,param_1 + 0xc);
  uVar3 = 0;
  if (iVar2 != 0) {
    if (param_2[4] != 0) {
      if (*(short *)(*(int *)(param_1 + 8) + 6) == *(short *)(param_2[4] + 0x4c)) {
        CsrBtGattAttServiceChangedMsgHandler(*param_2);
        uVar3 = 1;
        goto LAB_002e445e;
      }
    }
    uVar3 = 1;
  }
LAB_002e445e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
