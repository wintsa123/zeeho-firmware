// 功能：实现 gattSearchService：查询、读取或获取所需数据；调用 get_gatt_by_connId、ap_is_log_enable、get_log_level、__android_log_print、str_to_uuid，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattSearchService
// 地址：0x2caaf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattSearchService(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = get_gatt_by_connId();
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar4 = 0;
  }
  else {
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    str_to_uuid(&local_48,param_2);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s gattId:0x%x,btConnId:0x%x","gattSearchService",
                          *(undefined4 *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18),param_1);
    }
    iVar2 = *(int *)(gattDataInst + iVar2 * 4);
    *(undefined1 *)(iVar2 + 4) = 5;
    *(undefined1 *)(iVar2 + 0x77) = 1;
    memset((void *)((int)&local_5c + 1),0,0x10);
    uVar4 = local_5c;
    local_5c = CONCAT31(local_5c._1_3_,2);
    uVar1 = local_5c;
    local_5c._3_1_ = SUB41(uVar4,3);
    local_5c._0_3_ = CONCAT12(0x28,(short)uVar1);
    uVar4 = CsrBtGattDiscoverServicesReq_struct
                      (*(undefined4 *)(iVar2 + 0x18),param_1,local_5c,uStack_58,local_54,uStack_50,
                       uStack_4c);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
    uVar4 = 1;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
