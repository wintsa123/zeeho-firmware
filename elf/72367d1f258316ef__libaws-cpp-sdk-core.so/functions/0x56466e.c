// 功能：销毁目录条目迭代器：循环弹出剩余条目，清理条目内两个字节缓冲区并释放条目内存，最后释放迭代器本身。
// 名称：aws_directory_entry_iterator_destroy
// 地址：0x56466e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_directory_entry_iterator_destroy(int param_1)

{
  char cVar1;
  int iVar2;

  while (cVar1 = FUN_0056372c(param_1), cVar1 != '\x01') {
    iVar2 = FUN_00563f04(param_1);
    aws_byte_buf_clean_up(iVar2 + -0x20);
    aws_byte_buf_clean_up(iVar2 + -0x10);
    aws_mem_release(*(undefined4 *)(param_1 + 0x10),iVar2 + -0x40);
  }
  aws_mem_release(*(undefined4 *)(param_1 + 0x10),param_1);
  return;
}
