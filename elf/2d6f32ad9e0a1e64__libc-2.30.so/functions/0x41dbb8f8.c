// 功能：实现 _IO_unsave_wmarkers：处理相关业务逻辑；调用 _IO_free_wbackup_area，根据条件分支处理，读写参数对象字段。
// 名称：_IO_unsave_wmarkers
// 地址：0x41dbb8f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_unsave_wmarkers(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  _IO_free_wbackup_area();
  return;
}
