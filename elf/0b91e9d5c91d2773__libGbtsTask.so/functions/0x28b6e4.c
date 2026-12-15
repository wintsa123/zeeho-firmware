// 功能：实现 CsrBtBdAddrToEtherAddr：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBdAddrToEtherAddr
// 地址：0x28b6e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBdAddrToEtherAddr(undefined2 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  uVar5 = *param_2;
  bVar1 = *(byte *)(param_2 + 1);
  uVar2 = *(undefined2 *)((int)param_2 + 6);
  param_1[2] = (short)uVar5;
  *param_1 = uVar2;
  iVar4 = __stack_chk_guard;
  param_1[1] = (ushort)((uint)uVar5 >> 0x10) | (ushort)bVar1 << 8;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
