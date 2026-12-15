// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_security_level、SSL_CTX_get_security_level，操作全局量 LAB_00040006_1、DAT_00056a88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002dc90
// 地址：0x2dc90
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002dc90(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_2 == 0) {
    iVar1 = SSL_get_security_level();
  }
  else {
    iVar1 = SSL_CTX_get_security_level(param_2);
  }
  if (iVar1 < 1) {
    bVar3 = param_4 == 0x4f;
    if (param_4 < 0x50) {
      bVar3 = param_3 == &LAB_00040006_1;
    }
    return (bool)(bVar3 ^ 1);
  }
  iVar2 = iVar1;
  if (4 < iVar1) {
    iVar2 = 5;
  }
  iVar2 = *(int *)(&DAT_00056a88 + (iVar2 + -1) * 4);
  if (param_3 == (undefined1 *)0xf) {
    return iVar1 == 1;
  }
  if ((int)param_3 < 0x10) {
    if (param_3 == (undefined1 *)0x9) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8) != 0) {
        return iVar1 < 4 || param_5 != 0x100 && param_5 < 0xfefe;
      }
      if (1 < iVar1 && param_5 < 0x301) {
        return false;
      }
      if (iVar1 < 3 || 0x301 < param_5) {
        return iVar1 < 4 || 0x302 < param_5;
      }
      return false;
    }
    if (param_3 == (undefined1 *)0xa) {
      if (iVar1 < 3) {
        return true;
      }
      return false;
    }
  }
  else if (param_3 + -0x10001 < (undefined1 *)0x3) {
    if ((iVar2 <= param_4) && ((*(uint *)(param_6 + 0x14) & 4) == 0)) {
      if ((*(uint *)(param_6 + 0x1c) & 1) != 0) {
        return false;
      }
      if ((iVar2 < 0xa1) || (-1 < (int)(*(uint *)(param_6 + 0x1c) << 0x1e))) {
        if (iVar1 == 1) {
          return true;
        }
        if (*(int *)(param_6 + 0x18) != 4) {
          if (iVar1 == 2) {
            return true;
          }
          if (*(int *)(param_6 + 0x20) == 0x304) {
            return (*(uint *)(param_6 + 0x10) & 6) != 0;
          }
        }
      }
    }
    return false;
  }
  return iVar2 <= param_4;
}
