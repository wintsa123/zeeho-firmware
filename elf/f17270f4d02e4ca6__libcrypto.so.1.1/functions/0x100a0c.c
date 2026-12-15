// 功能：实现 ERR_get_error_line：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，使用字符串 "NA"，根据条件分支处理，返回处理结果。
// 名称：ERR_get_error_line
// 地址：0x100a0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ERR_get_error_line(char **file,int *line)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  uint uVar3;
  ulong uVar4;

  pEVar2 = ERR_get_state();
  if ((pEVar2 == (ERR_STATE *)0x0) || (pEVar2->err_line[0xf] == pEVar2->err_line[0xe])) {
    return 0;
  }
  uVar3 = pEVar2->err_line[0xf] + 1;
  uVar1 = -uVar3;
  uVar3 = uVar3 & 0xf;
  if (-1 < (int)uVar1) {
    uVar3 = -(uVar1 & 0xf);
  }
  uVar4 = pEVar2->err_flags[uVar3 + 0xe];
  pEVar2->err_line[0xf] = uVar3;
  pEVar2->err_flags[uVar3 + 0xe] = 0;
  if (file != (char **)0x0 && line != (int *)0x0) {
    if ((char *)pEVar2->err_data_flags[uVar3 + 0xe] == (char *)0x0) {
      *file = "NA";
      *line = 0;
    }
    else {
      *file = (char *)pEVar2->err_data_flags[uVar3 + 0xe];
      *line = (int)pEVar2->err_file[uVar3 + 0xe];
    }
  }
  if ((int)pEVar2->err_data[uVar3 + 0xe] << 0x1f < 0) {
    CRYPTO_free((void *)pEVar2->err_buffer[uVar3 + 0xe]);
    pEVar2->err_buffer[uVar3 + 0xe] = 0;
  }
  pEVar2->err_data[uVar3 + 0xe] = (char *)0x0;
  return uVar4;
}
