// 功能：实现 ERR_get_error：输出日志或调试信息；调用 ERR_get_state、CRYPTO_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ERR_get_error
// 地址：0x1b88c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong ERR_get_error(void)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  char *ptr;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;

  pEVar2 = ERR_get_state();
  if (pEVar2 != (ERR_STATE *)0x0) {
    uVar6 = pEVar2->top;
    uVar4 = pEVar2->bottom;
    while (uVar6 != uVar4) {
      iVar3 = uVar6 * 4;
      if ((pEVar2->err_flags[uVar6] & 2U) == 0) {
        uVar1 = -(uVar4 + 1);
        uVar4 = uVar4 + 1 & 0xf;
        if (-1 < (int)uVar1) {
          uVar4 = -(uVar1 & 0xf);
        }
        iVar3 = uVar4 * 4;
        ptr = pEVar2->err_data[uVar4];
        if ((pEVar2->err_flags[uVar4] & 2U) == 0) {
          uVar5 = pEVar2->err_buffer[uVar4];
          pEVar2->bottom = uVar4;
          pEVar2->err_buffer[uVar4] = 0;
          if ((ptr != (char *)0x0) && (pEVar2->err_data_flags[uVar4] << 0x1f < 0)) {
            CRYPTO_free(ptr);
            pEVar2->err_data[uVar4] = (char *)0x0;
          }
          pEVar2->err_data_flags[uVar4] = 0;
          return uVar5;
        }
        pEVar2->bottom = uVar4;
        pEVar2->err_flags[uVar4] = 0;
        pEVar2->err_buffer[uVar4] = 0;
        if ((ptr != (char *)0x0) && (pEVar2->err_data_flags[uVar4] << 0x1f < 0)) {
          CRYPTO_free(ptr);
          uVar6 = pEVar2->top;
          uVar4 = pEVar2->bottom;
          iVar3 = uVar4 << 2;
          pEVar2->err_data[uVar4] = (char *)0x0;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar3) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar3) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar3) = 0xffffffff;
      }
      else {
        pEVar2->err_flags[uVar6] = 0;
        pEVar2->err_buffer[uVar6] = 0;
        if ((pEVar2->err_data[uVar6] != (char *)0x0) && (pEVar2->err_data_flags[uVar6] << 0x1f < 0))
        {
          CRYPTO_free(pEVar2->err_data[uVar6]);
          uVar6 = pEVar2->top;
          uVar4 = pEVar2->bottom;
          iVar3 = uVar6 << 2;
          pEVar2->err_data[uVar6] = (char *)0x0;
        }
        if ((int)uVar6 < 1) {
          uVar6 = 0xf;
        }
        else {
          uVar6 = uVar6 - 1;
        }
        *(undefined4 *)((int)pEVar2->err_data_flags + iVar3) = 0;
        *(undefined4 *)((int)pEVar2->err_file + iVar3) = 0;
        *(undefined4 *)((int)pEVar2->err_line + iVar3) = 0xffffffff;
        pEVar2->top = uVar6;
      }
    }
  }
  return 0;
}
