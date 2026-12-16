// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_clear_error、SSL_read、SSL_get_error、FUN_0001e740、ERR_get_error，使用字符串 "OpenSSL SSL_read: %s, errno %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053028
// 地址：0x53028
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00053028(int param_1,undefined4 param_2,void *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *__src;
  int iVar5;
  undefined4 uVar6;
  char acStack_120 [255];
  undefined1 local_21;

  uVar6 = *(undefined4 *)(param_1 + 0xc);
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14);
  ERR_clear_error();
  if (param_4 < 0) {
    param_4 = 0x7fffffff;
  }
  iVar1 = SSL_read(*(SSL **)(iVar5 + 4),param_3,param_4);
  if (0 < iVar1) {
    return iVar1;
  }
  iVar2 = SSL_get_error(*(SSL **)(iVar5 + 4),iVar1);
  if (iVar2 < 4) {
    if (1 < iVar2) {
      *param_5 = 0x51;
      return -1;
    }
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  else if (iVar2 == 6) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_0001e740(uVar6,1);
      return iVar1;
    }
    return iVar1;
  }
  if (*(int *)(iVar5 + 0x10) == 0x51) {
    iVar5 = -1;
    *param_5 = 0x51;
  }
  else {
    uVar3 = ERR_get_error();
    if (uVar3 == 0 && -1 < iVar1) {
      iVar5 = 0;
    }
    else {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      if (uVar3 == 0) {
        if ((iVar1 == 0) || (iVar2 != 5)) {
          __src = (char *)FUN_00052168(iVar2);
          strncpy(acStack_120,__src,0x100);
          local_21 = 0;
        }
        else {
          FUN_00046d4c(iVar1,acStack_120,0x100);
        }
      }
      else {
        FUN_00052e44(uVar3,acStack_120);
      }
      iVar5 = -1;
      FUN_00020dc4(param_2,"OpenSSL SSL_read: %s, errno %d",acStack_120,iVar1);
      *param_5 = 0x38;
    }
  }
  return iVar5;
}
