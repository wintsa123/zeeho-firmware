// 功能：实现 ERR_peek_error_line：输出日志或调试信息；调用 ERR_get_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。
// 名称：ERR_peek_error_line
// 地址：0x100958
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ERR_peek_error_line(char **file,int *line)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  ulong uVar3;
  uint uVar4;

  pEVar2 = ERR_get_state();
  uVar3 = 0;
  if (pEVar2 != (ERR_STATE *)0x0) {
    if (pEVar2->err_line[0xf] == pEVar2->err_line[0xe]) {
      uVar3 = 0;
    }
    else {
      uVar4 = pEVar2->err_line[0xf] + 1;
      uVar1 = -uVar4;
      uVar4 = uVar4 & 0xf;
      if (-1 < (int)uVar1) {
        uVar4 = -(uVar1 & 0xf);
      }
      uVar3 = pEVar2->err_flags[uVar4 + 0xe];
      if (file != (char **)0x0 && line != (int *)0x0) {
        if ((char *)pEVar2->err_data_flags[uVar4 + 0xe] == (char *)0x0) {
          *file = "NA";
          *line = 0;
          return uVar3;
        }
        *file = (char *)pEVar2->err_data_flags[uVar4 + 0xe];
        *line = (int)pEVar2->err_file[uVar4 + 0xe];
      }
    }
  }
  return uVar3;
}
