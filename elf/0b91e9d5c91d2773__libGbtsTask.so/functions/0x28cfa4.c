// 功能：实现 CsrBtUtilSdrGetNofAttributes：查询、读取或获取所需数据；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdrGetNofAttributes
// 地址：0x28cfa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetNofAttributes(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (uVar2 = CsrBtUtilBllGetNofEntriesEx(), uVar2 <= param_2)) {
    uVar3 = 0;
  }
  else {
    piVar4 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2);
    uVar3 = 0;
    if ((piVar4 != (int *)0x0) && (uVar3 = 0, *piVar4 != 0)) {
      uVar3 = 1;
      *param_3 = (uint)*(ushort *)(*piVar4 + 0x12);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
