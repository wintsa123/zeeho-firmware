// 功能：实现 ERR_get_error_line_data：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，使用字符串 "NA"，根据条件分支处理，包含循环遍历。
// 名称：ERR_get_error_line_data
// 地址：0x1b8594
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong ERR_get_error_line_data(char **file,int *line,char **data,int *flags)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  uint uVar3;
  char *ptr;
  int iVar4;
  ulong uVar5;
  uint uVar6;

  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    uVar3 = pEVar2->top;
    uVar6 = pEVar2->bottom;
    while (uVar6 != uVar3) {
      iVar4 = uVar3 * 4;
      if ((pEVar2->err_flags[uVar3] & 2U) == 0) {
        uVar1 = -(uVar6 + 1);
        uVar6 = uVar6 + 1 & 0xf;
        if (-1 < (int)uVar1) {
          uVar6 = -(uVar1 & 0xf);
        }
        iVar4 = uVar6 * 4;
        if ((pEVar2->err_flags[uVar6] & 2U) == 0) {
          uVar5 = pEVar2->err_buffer[uVar6];
          pEVar2->bottom = uVar6;
          pEVar2->err_buffer[uVar6] = 0;
          if (file != (char **)0x0 && line != (int *)0x0) {
            if (pEVar2->err_file[uVar6] == (char *)0x0) {
              *file = "NA";
              *line = 0;
            }
            else {
              *file = pEVar2->err_file[uVar6];
              *line = pEVar2->err_line[uVar6];
            }
          }
          ptr = pEVar2->err_data[uVar6];
          if (data == (char **)0x0) {
            if ((ptr != (char *)0x0) && (pEVar2->err_data_flags[uVar6] << 0x1f < 0)) {
              CRYPTO_free(ptr);
              pEVar2->err_data[uVar6] = (char *)0x0;
            }
            pEVar2->err_data_flags[uVar6] = 0;
            return uVar5;
          }
          if (ptr == (char *)0x0) {
            *data = "";
            if (flags == (int *)0x0) {
              return uVar5;
            }
            *flags = 0;
            return uVar5;
          }
          *data = ptr;
          if (flags == (int *)0x0) {
            return uVar5;
          }
          *flags = pEVar2->err_data_flags[uVar6];
          return uVar5;
        }
        pEVar2->bottom = uVar6;
        pEVar2->err_flags[uVar6] = 0;
        pEVar2->err_buffer[uVar6] = 0;
        if ((pEVar2->err_data[uVar6] != (char *)0x0) && (pEVar2->err_data_flags[uVar6] << 0x1f < 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar6]);
          uVar3 = pEVar2->top;
          uVar6 = pEVar2->bottom;
          iVar4 = uVar6 << 2;
          pEVar2->err_data[uVar6] = (char *)0x0;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar4) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar4) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar4) = 0xffffffff;
      }
      else {
        pEVar2->err_flags[uVar3] = 0;
        pEVar2->err_buffer[uVar3] = 0;
        if ((pEVar2->err_data[uVar3] != (char *)0x0) && (pEVar2->err_data_flags[uVar3] << 0x1f < 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar3]);
          uVar3 = pEVar2->top;
          uVar6 = pEVar2->bottom;
          iVar4 = uVar3 << 2;
          pEVar2->err_data[uVar3] = (char *)0x0;
        }
        if ((int)uVar3 < 1) {
          uVar3 = 0xf;
        }
        else {
          uVar3 = uVar3 - 1;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar4) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar4) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar4) = 0xffffffff;
        pEVar2->top = uVar3;
      }
    }
  }
  return 0;
}
