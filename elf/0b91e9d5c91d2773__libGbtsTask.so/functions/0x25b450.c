// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pdestroy_array、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025b450
// 地址：0x25b450
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025b450(ushort *param_1)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0xc35) {
    pdestroy_array(param_1 + 4,4);
  }
  else if (uVar1 < 0xc36) {
    if (uVar1 == 0xc11) {
      pdestroy_array(param_1 + 4,10);
    }
    else if (uVar1 == 0xc13) {
      pdestroy_array(param_1 + 2,8);
    }
  }
  else if (uVar1 == 0xc3a) {
    pdestroy_array(param_1 + 4,6);
  }
  else if (uVar1 == 0xc52) {
    pdestroy_array(param_1 + 4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
