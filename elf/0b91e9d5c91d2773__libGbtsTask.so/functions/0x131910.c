// 功能：实现 CsrBtGapInsertDeviceInKeyList：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtBdAddrEqZero、CsrUtf8StrNCpyZero、CsrBtBdAddrZero、__stack_chk_fail，操作全局量 LAB_001319bc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGapInsertDeviceInKeyList
// 地址：0x131910
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapInsertDeviceInKeyList
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined4 param_5,ushort param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 *local_40;

  iVar1 = __stack_chk_guard;
  puVar4 = (ushort *)*param_1;
  if ((ushort *)*param_1 == (ushort *)0x0) {
    local_40 = (undefined2 *)CsrPmemAlloc(0x5f8);
    *param_1 = local_40;
  }
  else {
    while( true ) {
      if (*puVar4 < 0x14) {
        puVar5 = puVar4 + 0x20;
        iVar3 = 0;
        do {
          iVar2 = CsrBtBdAddrEqZero(puVar5);
          if (iVar2 != 0) {
            *puVar4 = *puVar4 + 1;
            *(undefined4 *)(puVar4 + iVar3 * 0x26 + 0x20) = param_2;
            *(undefined4 *)(puVar4 + iVar3 * 0x26 + 0x22) = param_3;
            if (param_4 == (char *)0x0) {
              param_4 = "";
            }
            CsrUtf8StrNCpyZero(puVar4 + iVar3 * 0x26 + 5,param_4,0x33);
            puVar4[iVar3 * 0x26 + 4] = param_6;
            *(undefined4 *)(puVar4 + iVar3 * 0x26 + 0x26) = param_5;
            *(undefined1 *)(puVar4 + iVar3 * 0x26 + 0x28) = param_7;
            goto LAB_001319bc;
          }
          iVar3 = iVar3 + 1;
          puVar5 = puVar5 + 0x26;
        } while (iVar3 != 0x14);
      }
      if (*(ushort **)(puVar4 + 2) == (ushort *)0x0) break;
      puVar4 = *(ushort **)(puVar4 + 2);
    }
    local_40 = (undefined2 *)CsrPmemAlloc(0x5f8);
    *(undefined2 **)(puVar4 + 2) = local_40;
  }
  puVar6 = (undefined4 *)(local_40 + 0x20);
  do {
    *(undefined2 *)(puVar6 + -0xe) = 0x7fff;
    *(undefined1 *)(puVar6 + 4) = 0;
    puVar7 = puVar6 + 0x13;
    CsrBtBdAddrZero(puVar6);
    puVar6 = puVar7;
  } while (puVar7 != (undefined4 *)(local_40 + 0x318));
  *(undefined4 *)(local_40 + 2) = 0;
  *local_40 = 1;
  *(undefined4 *)(local_40 + 0x20) = param_2;
  *(undefined4 *)(local_40 + 0x22) = param_3;
  if (param_4 == (char *)0x0) {
    param_4 = "";
  }
  CsrUtf8StrNCpyZero(local_40 + 5,param_4,0x33);
  local_40[4] = param_6;
  *(undefined4 *)(local_40 + 0x26) = param_5;
  *(undefined1 *)(local_40 + 0x28) = param_7;
LAB_001319bc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
