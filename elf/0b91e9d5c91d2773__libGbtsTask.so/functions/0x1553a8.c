// 功能：实现 CsrBtMapcGetFolderListingReqHandler：查询、读取或获取所需数据；调用 CsrBtObexUtilAddApplicationParametersHeaderField、ObexUtilGetRequestEx、__stack_chk_fail，使用字符串 "x-obex/folder-listing"，并访问全局量 LAB_001542d4_1，根据条件分支处理。
// 名称：CsrBtMapcGetFolderListingReqHandler
// 地址：0x1553a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetFolderListingReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_2f = (undefined1)*(undefined2 *)(param_2 + 2);
  local_2c = 0x150d;
  local_28 = 0;
  local_30 = (undefined1)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
  local_34 = 0;
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_34,0,1,2,&local_30);
  local_2f = (undefined1)*(undefined2 *)(param_2 + 4);
  local_30 = (undefined1)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
  uVar1 = CsrBtObexUtilAddApplicationParametersHeaderField(&local_34,uVar1,2,2,&local_30);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  if (*(char *)(param_2 + 6) == '\0') {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar2;
  ObexUtilGetRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_2c,"x-obex/folder-listing",0,0,uVar1,&local_34,0
             ,0,uVar2,&LAB_001542d4_1,0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
