// 功能：实现 statvfs64：处理相关业务逻辑；调用 statfs64、FUN_41e027cc，根据条件分支处理，返回处理结果。
// 名称：statvfs64
// 地址：0x41dfd03c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int statvfs64(char *__file,statvfs64 *__buf)

{
  int iVar1;
  statfs64 sStack_70;

  iVar1 = statfs64(__file,&sStack_70);
  if (iVar1 == 0) {
    FUN_41e027cc(__file,__buf,&sStack_70,0xffffffff);
    return 0;
  }
  return iVar1;
}
