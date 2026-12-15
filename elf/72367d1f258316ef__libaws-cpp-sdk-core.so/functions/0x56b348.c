// 功能：删除目录：先用 aws_directory_exists 判断存在性，需要递归时调用 aws_directory_traverse 配删除回调清空内容，再调用 rmdir 删除目录本身并翻译 errno；目录不存在或子项已不存在时返回成功。
// 名称：aws_directory_delete
// 地址：0x56b348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_directory_delete(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  char *__path;
  int *piVar3;
  undefined4 uVar4;
  int local_c;

  cVar1 = aws_directory_exists(param_1);
  if (cVar1 == '\x01') {
    local_c = 0;
    if (param_2 != '\0') {
      uVar4 = aws_default_allocator();
      local_c = aws_directory_traverse(uVar4,param_1,1,0x56b2e3,0);
    }
    if ((local_c == 0) || (iVar2 = aws_last_error(), iVar2 != 0x2c)) {
      if (local_c == 0) {
        __path = (char *)FUN_0056b12a(param_1);
        iVar2 = rmdir(__path);
        piVar3 = __errno_location();
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = aws_translate_and_raise_io_error(*piVar3);
        }
      }
      else {
        uVar4 = 0xffffffff;
      }
    }
    else {
      aws_reset_error();
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
