// 功能：判断 DNS 主机标签是否合法（长度、字符集与连字符）；入参 param_1、param_2、param_3，主要调用 aws_isalnum，返回状态码（0 成功、-1 失败等）。
// 名称：aws_is_valid_host_label
// 地址：0x554d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_is_valid_host_label(uint param_1,int param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint local_14;
  uint local_10;

  bVar1 = true;
  local_10 = 0;
  local_14 = 0;
  do {
    if (param_1 <= local_14) {
      uVar3 = aws_isalnum(*(undefined1 *)((param_1 - 1) + param_2));
      return uVar3;
    }
    if (*(char *)(local_14 + param_2) == '.') {
      if ((param_3 != '\x01') || (local_10 == 0)) {
        return 0;
      }
      cVar2 = aws_isalnum(*(undefined1 *)((local_14 - 1) + param_2));
      if (cVar2 != '\x01') {
        return 0;
      }
      bVar1 = true;
      local_10 = 0;
    }
    else {
      if ((bVar1) && (cVar2 = aws_isalnum(*(undefined1 *)(local_14 + param_2)), cVar2 != '\x01')) {
        return 0;
      }
      if ((*(char *)(local_14 + param_2) != '-') &&
         (cVar2 = aws_isalnum(*(undefined1 *)(local_14 + param_2)), cVar2 != '\x01')) {
        return 0;
      }
      bVar1 = false;
      local_10 = local_10 + 1;
      if (0x3f < local_10) {
        return 0;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}
