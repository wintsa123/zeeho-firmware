// 功能：实现 CsrBtGattCheckSecurity：检查条件或比较数据并返回判断结果；调用 CsrCmnListSearch、CsrPmemAlloc、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_002dadce，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattCheckSecurity
// 地址：0x2dad30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattCheckSecurity(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (((*(int *)(param_3 + 0x28) != 0) && (*(char *)(param_3 + 0x14) != '\x04')) &&
     (param_2 == 5 || param_2 == 0xf)) {
    if (*(int *)(param_3 + 0xc) == *param_1) {
      iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindConnectedCid,param_3 + 0x2e);
    }
    else {
      local_24 = *(undefined4 *)(param_3 + 8);
      local_20 = *(int *)(param_3 + 0xc);
      iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindBtConnGattId,&local_24);
    }
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x1c) & 0x80) == 0)) {
      *(undefined1 *)(param_3 + 0x14) = 7;
      if (*(char *)(iVar1 + 0x51) == '\0') {
        uVar4 = 0x4001;
        *(undefined1 *)(param_3 + 0x2c) = 1;
      }
      else {
        *(undefined1 *)(param_3 + 0x2c) = 0;
        uVar4 = 0x4005;
      }
      puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar2 = 0x25;
      puVar2[2] = uVar4;
      puVar2[1] = CSR_BT_GATT_IFACEQUEUE;
      tbdaddr_copy(puVar2 + 4,iVar1 + 0xc);
      puVar2[10] = *(undefined2 *)(iVar1 + 0x18);
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
      uVar3 = 1;
      goto LAB_002dadce;
    }
  }
  uVar3 = 0;
LAB_002dadce:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
