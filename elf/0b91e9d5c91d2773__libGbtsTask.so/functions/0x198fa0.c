// 功能：实现 CsrBtCmDmStoreCacheParams：设置、写入或发送数据；调用 FUN_00198c58、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmStoreCacheParams
// 地址：0x198fa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmStoreCacheParams
               (int param_1,undefined4 param_2,undefined4 param_3,short param_4,undefined1 param_5,
               undefined1 param_6)

{
  short sVar1;
  bool bVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  short *local_28;
  int local_24;

  local_28 = (short *)0x0;
  local_24 = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  FUN_00198c58(param_1,&local_28,&local_30);
  sVar1 = *(short *)(param_1 + 0xbe);
  *local_28 = sVar1;
  if (sVar1 == -1) {
    *(undefined2 *)(param_1 + 0xbe) = 1;
  }
  else {
    *(short *)(param_1 + 0xbe) = sVar1 + 1;
  }
  bVar2 = local_24 != __stack_chk_guard;
  *(undefined4 *)(local_28 + 2) = local_30;
  *(undefined4 *)(local_28 + 4) = uStack_2c;
  local_28[6] = param_4;
  *(undefined1 *)(local_28 + 7) = param_5;
  *(undefined1 *)((int)local_28 + 0xf) = param_6;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
