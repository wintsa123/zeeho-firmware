// 功能：实现 CsrBtScCopyDeviceProperties：复制、移动或整理数据；调用 CsrBtScCopyFriendlyName、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCopyDeviceProperties
// 地址：0x18b4e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCopyDeviceProperties(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  CsrBtScCopyFriendlyName((int)param_1 + 9,(int)param_2 + 0x1a);
  iVar2 = __stack_chk_guard;
  param_1[0xf] = param_2[0x14];
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)((int)param_2 + 0x66);
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x19);
  uVar5 = param_2[0x16];
  uVar3 = param_2[0x17];
  uVar4 = param_2[0x18];
  param_1[0x10] = param_2[0x15];
  param_1[0x11] = uVar5;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
