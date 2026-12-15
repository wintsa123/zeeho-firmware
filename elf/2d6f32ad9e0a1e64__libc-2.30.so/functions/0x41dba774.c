// 功能：实现 fputws_unlocked：处理相关业务逻辑；调用 wcslen、FUN_41dbcfcc、FUN_41dbf290，根据条件分支处理，返回处理结果。
// 名称：fputws_unlocked
// 地址：0x41dba774
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fputws_unlocked(wchar_t *__ws,__FILE *__stream)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;

  sVar1 = wcslen(__ws);
  iVar2 = FUN_41dbcfcc(__stream,1);
  if (iVar2 == 1) {
    iVar2 = __stream[1]._flags;
    if (0x5e7 < iVar2 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    sVar3 = (**(code **)(iVar2 + 0x1c))(__stream,__ws,sVar1);
    if (sVar3 == sVar1) {
      return 1;
    }
  }
  return -1;
}
