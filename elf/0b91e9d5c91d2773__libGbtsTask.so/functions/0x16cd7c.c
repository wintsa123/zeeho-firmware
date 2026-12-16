// 功能：实现 CsrBtAvrcpSdpSearchStart：查询、读取或获取所需数据；调用 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute、CsrBtUtilSdcSearchStart、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpSdpSearchStart
// 地址：0x16cd7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSdpSearchStart(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x110c,&local_1e);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_1e,9,0,0);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_1e,0x311,0,0);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_1e,0x102,0,0);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_1e,0x100,0,0);
      CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_1e,0xd,0,0);
    }
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(undefined1 *)(param_2 + 0x60) = 1;
    CsrBtUtilSdcSearchStart
              (param_1,*(undefined4 *)(param_1 + 0x24),uVar1,*(undefined4 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0xc));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
