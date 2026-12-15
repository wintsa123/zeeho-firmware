// 功能：实现 __fpurge：处理相关业务逻辑；调用 _IO_free_backup_area、_IO_free_wbackup_area，根据条件分支处理。
// 名称：__fpurge
// 地址：0x41dbea9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __fpurge(_IO_FILE *param_1)

{
  undefined4 *puVar1;

  if (param_1->_mode < 1) {
    if (param_1->_flags << 0x17 < 0) {
      _IO_free_backup_area(param_1);
    }
    param_1->_IO_read_end = param_1->_IO_read_ptr;
    param_1->_IO_write_ptr = param_1->_IO_write_base;
    return;
  }
  if (param_1->_flags << 0x17 < 0) {
    _IO_free_wbackup_area();
  }
  puVar1 = param_1->__pad2;
  puVar1[1] = *puVar1;
  puVar1[4] = puVar1[3];
  return;
}
