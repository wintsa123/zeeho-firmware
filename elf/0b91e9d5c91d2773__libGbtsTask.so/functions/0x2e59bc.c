// 功能：实现 CsrBtGattUtilCreateCharacDefinitionWith16BitUuid：初始化、分配或创建对象并建立所需关联；调用 FUN_002e238c、CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
// 地址：0x2e59bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
               (undefined4 param_1,ushort *param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar1 = FUN_002e238c(param_3);
  local_33 = (undefined1)(*param_2 + 1);
  local_32 = (undefined1)(*param_2 + 1 >> 8);
  local_30 = (undefined1)((uint)param_4 >> 8);
  local_34 = (undefined1)param_3;
  local_31 = (undefined1)param_4;
  uVar2 = CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2803,2,0,5,&local_34,param_8);
  CsrBtGattUtilCreateDbEntryFromUuid16(uVar2,param_2,param_4,uVar1,param_5,param_6,param_7,param_8);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
