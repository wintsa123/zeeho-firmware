// 功能：实现 CsrBtUtilSdrGetIndexForServiceUuid128：查询、读取或获取所需数据；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetServiceUuid128、memcmp、__stack_chk_fail，操作全局量 LAB_0028ceca，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilSdrGetIndexForServiceUuid128
// 地址：0x28ce68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetIndexForServiceUuid128(int param_1,void *param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  void *local_30;
  int local_2c;

  local_30 = (void *)0x0;
  local_2c = __stack_chk_guard;
  if ((param_1 == 0) || (uVar1 = CsrBtUtilBllGetNofEntriesEx(), uVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
    do {
      while ((iVar2 = CsrBtUtilSdrGetServiceUuid128(param_1,uVar3,&local_30), iVar2 == 1 &&
             (iVar2 = memcmp(param_2,local_30,4), iVar2 == 0))) {
        *param_3 = (short)uVar3;
        uVar3 = uVar1 + 1;
        uVar4 = 1;
        if (uVar1 <= uVar3) goto LAB_0028ceca;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
LAB_0028ceca:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
