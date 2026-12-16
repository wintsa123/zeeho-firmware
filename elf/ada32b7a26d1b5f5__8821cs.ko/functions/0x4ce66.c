// 功能：实现 recv_func_prehandle：查询、读取或获取所需数据；调用 mp_recv_frame、validate_recv_frame、rtw_free_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：recv_func_prehandle
// 地址：0x4ce66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int recv_func_prehandle(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(char *)(param_1 + 0x2af5) == '\x01') || (*(char *)(param_1 + 0x360a) == '\x01')) {
    mp_recv_frame(param_1,param_2);
    iVar1 = 0;
  }
  else {
    iVar1 = validate_recv_frame();
    if (iVar1 != 1) {
      rtw_free_recvframe(param_2,param_1 + 0x1234);
    }
  }
  return iVar1;
}
