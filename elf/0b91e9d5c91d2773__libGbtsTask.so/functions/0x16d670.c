// 功能：实现 CsrBtAvrcpUtilDisconnect：清理、释放相关资源或注销对象；调用 CsrBtCml2caCancelConnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtCml2caDisconnectReq_struct、CsrBtAvrcpSdpSearchCancel、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpUtilDisconnect
// 地址：0x16d670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilDisconnect(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar2 = __stack_chk_guard;
  puVar6 = (undefined4 *)(param_1 + 0x3c);
  if (puVar6 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(param_1 + 0x18);
    puVar4 = puVar6;
    do {
      cVar1 = *(char *)((int)puVar4 + 6);
      if (cVar1 == '\x02') {
        if (puVar4 == puVar5) {
          uVar3 = 0x17;
        }
        else {
          uVar3 = 0x1b;
        }
        CsrBtCml2caCancelConnectReq_struct
                  (CSR_BT_AVRCP_IFACEQUEUE,*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc),uVar3);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)((int)puVar4 + 6) = 5;
      }
      else if (cVar1 == '\x03') {
        CsrBtCml2caDisconnectReq_struct(*puVar4,0);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)((int)puVar4 + 6) = 4;
      }
      else if (cVar1 == '\x01') {
        *(undefined1 *)((int)puVar4 + 6) = 0;
      }
    } while ((puVar4 == puVar6) && (puVar4 = puVar5, puVar5 != (undefined4 *)0x0));
  }
  if (*(char *)(param_1 + 0x60) == '\x01') {
    if (iVar2 == __stack_chk_guard) {
      CsrBtAvrcpSdpSearchCancel(param_1);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
