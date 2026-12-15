// 功能：实现 CsrBtGattWhiteListRead：查询、读取或获取所需数据；调用 tbdaddr_copy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattWhiteListRead
// 地址：0x2e4350
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattWhiteListRead(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  tbdaddr_copy(*(int *)(param_2 + 0xc) + (uint)*(ushort *)(param_2 + 8) * 0xc,param_1 + 8);
  bVar2 = iVar1 != __stack_chk_guard;
  *(short *)(param_2 + 8) = *(short *)(param_2 + 8) + 1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
