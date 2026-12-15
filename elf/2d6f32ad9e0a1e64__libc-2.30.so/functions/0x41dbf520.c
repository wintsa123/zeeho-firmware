// 功能：实现 fputc_unlocked：处理相关业务逻辑；调用 __overflow，根据条件分支处理，返回处理结果。
// 名称：fputc_unlocked
// 地址：0x41dbf520
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fputc_unlocked(int __c,FILE *__stream)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = __stream->_IO_write_ptr;
  if (pcVar2 < __stream->_IO_write_end) {
    __stream->_IO_write_ptr = pcVar2 + 1;
    *pcVar2 = (char)__c;
    return __c & 0xff;
  }
  iVar1 = __overflow(__stream,__c & 0xff);
  return iVar1;
}
