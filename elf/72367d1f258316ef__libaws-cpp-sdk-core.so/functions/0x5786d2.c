// 功能：文件日志写入回调：调用 fwrite 写日志行缓冲，短写时读取 ferror/errno 并翻译为 IO 错误或错误码 0x3b
// 名称：FUN_005786d2
// 地址：0x5786d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005786d2(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t __n;

  puVar5 = *(undefined4 **)(param_1 + 8);
  __n = *(size_t *)(param_2 + 4);
  sVar1 = fwrite((void *)(param_2 + 8),1,__n,(FILE *)*puVar5);
  if (sVar1 < __n) {
    iVar2 = ferror((FILE *)*puVar5);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
    }
    uVar4 = aws_translate_and_raise_io_error_or(iVar2,0x3b);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
