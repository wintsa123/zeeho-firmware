// 功能：实现 CsrBtGattUtilCreatePrimaryServiceWith128BitUuid：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattUtilCreatePrimaryServiceWith128BitUuid
// 地址：0x2e5814
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreatePrimaryServiceWith128BitUuid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x800;
  }
  CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2800,2,uVar2,0x10,param_3,param_5);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
