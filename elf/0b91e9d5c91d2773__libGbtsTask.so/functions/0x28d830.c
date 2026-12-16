// 功能：实现 CsrBtUtilSdrCreateServiceHandleEntryFromTemplate：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetLocalServerChannel、CsrBtUtilSdrGetServiceUuidType、CsrBtUtilSdrGetServiceUuid32、CsrBtUtilSdrGetServiceUuid128，操作全局量 LAB_0028d868、LAB_0028d86a…
// 名称：CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
// 地址：0x28d830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
               (undefined4 param_1,undefined2 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 local_3e;
  short local_3c;
  undefined2 local_3a;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_38 = 0;
  local_34 = 0;
  local_2c = __stack_chk_guard;
  local_30 = 0;
  local_3c = 0;
  local_3a = 0;
  if ((((param_3 != 0) && (uVar1 = CsrBtUtilBllGetNofEntriesEx(param_3), param_4 < uVar1)) &&
      (iVar2 = CsrBtUtilSdrGetLocalServerChannel(param_3,param_4,&local_3a), iVar2 == 1)) &&
     (iVar2 = CsrBtUtilSdrGetServiceUuidType(param_3,param_4,&local_3c), iVar2 == 1)) {
    if (local_3c == 2) {
      iVar2 = CsrBtUtilSdrGetServiceUuid32(param_3,param_4,&local_34);
    }
    else {
      if (local_3c != 4) goto LAB_0028d868;
      iVar2 = CsrBtUtilSdrGetServiceUuid128(param_3,param_4,&local_30);
    }
    if (iVar2 == 1) {
      uVar4 = FUN_0028ca14(param_1,local_3c,local_34,local_30,param_2);
      iVar2 = CsrBtUtilSdrInsertLocalServerChannel(uVar4,*param_2,local_3a);
      if (((iVar2 == 1) &&
          (iVar2 = CsrBtUtilSdrGetNofAttributes(param_3,param_4,&local_38), iVar2 == 1)) &&
         (local_38 != 0)) {
        uVar1 = 0;
        do {
          iVar2 = CsrBtUtilSdrGetAttributeUuid(param_3,param_4,uVar1,&local_3e);
          if (iVar2 == 1) {
            uVar3 = FUN_0028c898(local_3e,0);
            FUN_0028d520(uVar4,*param_2,uVar3);
            CsrPmemFree(uVar3);
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < local_38);
      }
      goto LAB_0028d86a;
    }
  }
LAB_0028d868:
  uVar4 = 0;
LAB_0028d86a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
