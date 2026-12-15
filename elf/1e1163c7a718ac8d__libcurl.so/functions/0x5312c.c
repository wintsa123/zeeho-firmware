// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_clear_error、SSL_write、SSL_get_error、FUN_000571d0、ERR_get_error，使用字符串 "Error: %s does not support double SSL tunneli…"，并访问全局量 LAB_00053204，根据条件分支处理。
// 名称：FUN_0005312c
// 地址：0x5312c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0005312c(int param_1,undefined4 param_2,void *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *__src;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char acStack_120 [255];
  undefined1 local_21;

  pcVar3 = acStack_120;
  piVar6 = *(int **)(param_1 + 8);
  iVar7 = piVar6[5];
  ERR_clear_error();
  if (param_4 < 0) {
    param_4 = 0x7fffffff;
  }
  iVar1 = SSL_write(*(SSL **)(iVar7 + 4),param_3,param_4);
  if (0 < iVar1) {
    *param_5 = 0;
    return iVar1;
  }
  iVar1 = SSL_get_error(*(SSL **)(iVar7 + 4),iVar1);
  if (iVar1 < 4) {
    if (1 < iVar1) {
      *param_5 = 0x51;
      return -1;
    }
    if (iVar1 == 1) {
      iVar7 = FUN_000571d0(*(undefined4 *)(param_1 + 4));
      piVar5 = (int *)0x0;
      if (iVar7 != 0) {
        piVar5 = *(int **)(iVar7 + 8);
      }
      uVar2 = ERR_get_error();
      if ((((uVar2 >> 0x18 == 0x14) && ((uVar2 & 0xfff) == 0x80)) &&
          (piVar5 != (int *)0x0 && *piVar6 == 2)) && (*piVar5 == 2)) {
        FUN_000522f8(acStack_120,0x78);
        FUN_00020dc4(param_2,"Error: %s does not support double SSL tunneling.",acStack_120);
      }
      else {
        uVar4 = FUN_00052e44(uVar2,acStack_120);
        FUN_00020dc4(param_2,"SSL_write() error: %s",uVar4);
      }
      goto LAB_00053204;
    }
LAB_000531ea:
    pcVar3 = (char *)FUN_00052168(iVar1);
    piVar6 = __errno_location();
    iVar7 = *piVar6;
  }
  else {
    if (iVar1 != 5) goto LAB_000531ea;
    if (*(int *)(iVar7 + 0x10) == 0x51) {
      *param_5 = 0x51;
      return -1;
    }
    piVar6 = __errno_location();
    iVar7 = *piVar6;
    uVar2 = ERR_get_error();
    if (uVar2 == 0) {
      if (iVar7 == 0) {
        __src = (char *)FUN_00052168(5);
        strncpy(acStack_120,__src,0x100);
        local_21 = 0;
      }
      else {
        FUN_00046d4c(iVar7,acStack_120,0x100);
      }
    }
    else {
      FUN_00052e44(uVar2,acStack_120);
    }
  }
  FUN_00020dc4(param_2,"OpenSSL SSL_write: %s, errno %d",pcVar3,iVar7);
LAB_00053204:
  *param_5 = 0x37;
  return -1;
}
