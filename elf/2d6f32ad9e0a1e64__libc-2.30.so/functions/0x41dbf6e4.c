// 功能：实现 fwrite_unlocked：处理相关业务逻辑；调用 FUN_41dbf290、FUN_41e2ee08，根据条件分支处理，返回处理结果，反编译提示：通过 iVar3 + 0x1c 处的函数指针间接调用。
// 名称：fwrite_unlocked
// 地址：0x41dbf6e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t fwrite_unlocked(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  iVar2 = __n * __size;
  sVar1 = 0;
  if (iVar2 != 0) {
    if (__stream->_mode == 0) {
      __stream->_mode = -1;
    }
    else if (__stream->_mode != -1) {
      return 0;
    }
    iVar3 = __stream[1]._flags;
    if (0x5e7 < iVar3 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    iVar3 = (**(code **)(iVar3 + 0x1c))(__stream,__ptr,iVar2);
    if (iVar3 == -1 || iVar2 == iVar3) {
      sVar1 = __n;
    }
    else {
      sVar1 = FUN_41e2ee08(iVar3,__size);
    }
  }
  return sVar1;
}
