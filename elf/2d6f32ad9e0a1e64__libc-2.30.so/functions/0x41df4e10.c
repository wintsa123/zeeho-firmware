// 功能：实现 re_compile_fastmap：处理相关业务逻辑；调用 memset、FUN_41def7ac，根据条件分支处理，返回处理结果。
// 名称：re_compile_fastmap
// 地址：0x41df4e10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int re_compile_fastmap(re_pattern_buffer *__buffer)

{
  int iVar1;
  int iVar2;
  uchar *puVar3;
  char *__s;

  __s = __buffer->fastmap;
  puVar3 = __buffer->buffer;
  memset(__s,0,0x100);
  FUN_41def7ac(__buffer,*(int *)(puVar3 + 0x24) + 8,*(int *)(puVar3 + 0x24) + 0xc,__s);
  iVar1 = *(int *)(puVar3 + 0x28);
  if (*(int *)(puVar3 + 0x24) != iVar1) {
    FUN_41def7ac(__buffer,iVar1 + 8,iVar1 + 0xc,__s);
    iVar1 = *(int *)(puVar3 + 0x24);
  }
  iVar2 = *(int *)(puVar3 + 0x2c);
  if (iVar2 != iVar1) {
    FUN_41def7ac(__buffer,iVar2 + 8,iVar2 + 0xc,__s);
    iVar1 = *(int *)(puVar3 + 0x24);
  }
  iVar2 = *(int *)(puVar3 + 0x30);
  if (iVar2 != iVar1) {
    FUN_41def7ac(__buffer,iVar2 + 8,iVar2 + 0xc,__s);
  }
  __buffer->fastmap_accurate = 1;
  return 0;
}
