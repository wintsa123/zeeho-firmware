// 功能：实现 CsrBtGattConnFsmBredrConnectFail：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmLeUnlockSmQueueReq_struct、CsrBtCmPutMessageDownstream、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmBredrConnectFail
// 地址：0x2d822c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrConnectFail(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = *param_1;
  CsrBtCmLeUnlockSmQueueReq_struct
            (*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
             *(undefined4 *)(param_2 + 0x14));
  CsrBtCmPutMessageDownstream();
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmBredrConnectFail");
  }
  CsrBtGattConnFsmConnectFail(param_1,param_2);
  FUN_002d54d0(uVar3,0x20000);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
