// 功能：实现 rtw_txframes_pending：处理相关业务逻辑；调用 _rtw_queue_empty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_txframes_pending
// 地址：0x56d68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_txframes_pending(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = _rtw_queue_empty(param_1 + 0x10a4);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = _rtw_queue_empty(param_1 + 0x10ac);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = _rtw_queue_empty(param_1 + 0x10b4);
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = _rtw_queue_empty(param_1 + 0x10bc);
        if (iVar2 == 0) {
          bVar1 = true;
        }
        else {
          iVar2 = _rtw_queue_empty(param_1 + 0x10c4);
          bVar1 = iVar2 == 0;
        }
      }
    }
  }
  return bVar1;
}
