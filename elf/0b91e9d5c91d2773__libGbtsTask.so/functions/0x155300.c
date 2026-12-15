// 功能：实现 CsrBtMapcSetBackFolderReqHandler：设置、写入或发送数据；调用 ObexUtilSetPathRequestEx、__stack_chk_fail，操作全局量 DAT_00153b95，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcSetBackFolderReqHandler
// 地址：0x155300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSetBackFolderReqHandler(int param_1)

{
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_1f = 0;
  local_1e = 0;
  local_20 = 0xc;
  ObexUtilSetPathRequestEx(*(undefined4 *)(param_1 + 0x28),3,&local_20,0,0,0,0,&DAT_00153b95);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
