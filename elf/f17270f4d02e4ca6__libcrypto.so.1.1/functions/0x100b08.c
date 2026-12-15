// 功能：实现 ERR_peek_error_line_data：输出日志或调试信息；调用 ERR_get_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。
// 名称：ERR_peek_error_line_data
// 地址：0x100b08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ERR_peek_error_line_data(char **file,int *line,char **data,int *flags)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;

  pEVar2 = ERR_get_state();
  uVar3 = 0;
  if (pEVar2 != (ERR_STATE *)0x0) {
    if (pEVar2->err_line[0xf] == pEVar2->err_line[0xe]) {
      uVar3 = 0;
    }
    else {
      uVar5 = pEVar2->err_line[0xf] + 1;
      uVar1 = -uVar5;
      uVar5 = uVar5 & 0xf;
      if (-1 < (int)uVar1) {
        uVar5 = -(uVar1 & 0xf);
      }
      uVar3 = pEVar2->err_flags[uVar5 + 0xe];
      if (file != (char **)0x0 && line != (int *)0x0) {
        if ((char *)pEVar2->err_data_flags[uVar5 + 0xe] == (char *)0x0) {
          *file = "NA";
          *line = 0;
        }
        else {
          *file = (char *)pEVar2->err_data_flags[uVar5 + 0xe];
          *line = (int)pEVar2->err_file[uVar5 + 0xe];
        }
      }
      if (data != (char **)0x0) {
        if ((char *)pEVar2->err_buffer[uVar5 + 0xe] == (char *)0x0) {
          *data = "";
          pcVar4 = (char *)0x0;
          if (flags == (int *)0x0) {
            return uVar3;
          }
        }
        else {
          *data = (char *)pEVar2->err_buffer[uVar5 + 0xe];
          if (flags == (int *)0x0) {
            return uVar3;
          }
          pcVar4 = pEVar2->err_data[uVar5 + 0xe];
        }
        *flags = (int)pcVar4;
      }
    }
  }
  return uVar3;
}
