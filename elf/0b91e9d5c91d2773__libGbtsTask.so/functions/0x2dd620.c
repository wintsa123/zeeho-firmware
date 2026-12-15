// 功能：实现 CsrBtGattNewReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、CsrCmnListElementAddLast、CsrBtGattValidateBtConnIdByMtu、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattNewReqHandler
// 地址：0x2dd620
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattNewReqHandler
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 local_34 [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_38 = param_4;
  local_34[0] = param_3;
  iVar1 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,&local_38);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = CsrCmnListElementAddLast(param_1 + 0x10,0x30);
    iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnIdFromQueueMask,local_34);
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(iVar1 + 0x20) = param_5;
    *(undefined4 *)(iVar1 + 0x24) = param_6;
    *(undefined4 *)(iVar1 + 0x28) = param_7;
    *(undefined4 *)(iVar1 + 0xc) = local_38;
    *(undefined4 *)(iVar1 + 8) = local_34[0];
    if (iVar2 == 0) {
      uVar3 = CsrBtGattValidateBtConnIdByMtu(param_1,local_38,local_34[0],iVar1 + 0x2e);
      *(undefined1 *)(iVar1 + 0x14) = 2;
      (**(code **)(iVar1 + 0x20))(param_1,iVar1,uVar3);
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
      *(undefined1 *)(iVar1 + 0x14) = 1;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
