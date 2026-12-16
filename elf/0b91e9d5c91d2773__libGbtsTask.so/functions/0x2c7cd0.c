// 功能：实现 ancs_gattAddPrimaryService_128：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetLast、CsrCmnListSearch，使用字符串 "Client_gattAddPrimaryService"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ancs_gattAddPrimaryService_128
// 地址：0x2c7cd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattAddPrimaryService_128(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 local_2c [2];
  int local_24;

  local_24 = __stack_chk_guard;
  local_2c[0] = param_2;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Client_gattAddPrimaryService");
  }
  iVar1 = CsrCmnListElementGetLast(ancs_gattDataInst + 0x44);
  if (iVar1 == 0) {
    sVar3 = 0;
    sVar4 = 0;
  }
  else {
    iVar2 = CsrCmnListElementGetLast(iVar1 + 0x20);
    if (iVar2 == 0) {
      sVar3 = *(short *)(iVar1 + 0x1e) + 1;
    }
    else {
      sVar3 = *(short *)(iVar2 + 0x1c) + 2;
    }
    sVar4 = *(short *)(iVar1 + 8);
    *(short *)(iVar1 + 8) = sVar4 + 1;
  }
  iVar1 = CsrCmnListSearch(ancs_gattDataInst + 0x44,CsrBtGattAppDbFindPrimServiceByUuid,local_2c);
  if (iVar1 == 0) {
    iVar1 = CsrCmnListElementAddLast(ancs_gattDataInst + 0x44,0x38);
    *(short *)(iVar1 + 0x1c) = sVar3;
    *(short *)(iVar1 + 0x1e) = sVar3;
    str_to_uuid(iVar1 + 0xb,local_2c[0]);
    *(short *)(iVar1 + 8) = sVar4;
    *(undefined1 *)(iVar1 + 10) = 0x10;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
