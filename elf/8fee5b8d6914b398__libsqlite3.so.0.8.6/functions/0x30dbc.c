// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_type、sqlite3_value_bytes、sqlite3_value_blob、sqlite3_value_text、memcmp，操作全局量 LAB_00030e66，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030dbc
// 地址：0x30dbc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00030dbc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  size_t __n;
  byte *__s1;
  void *__s2;
  byte *__s1_00;

  iVar2 = sqlite3_value_type(*param_3);
  iVar3 = sqlite3_value_type(param_3[1]);
  if (iVar3 == 5 || iVar2 == 5) {
    return;
  }
  bVar1 = false;
  pbVar4 = (byte *)sqlite3_value_bytes(*param_3);
  __n = sqlite3_value_bytes(param_3[1]);
  if (iVar2 == 4 && iVar3 == 4) {
    __s1 = (byte *)sqlite3_value_blob(*param_3);
    __s2 = (void *)sqlite3_value_blob(param_3[1]);
  }
  else {
    __s1 = (byte *)sqlite3_value_text();
    bVar1 = true;
    __s2 = (void *)sqlite3_value_text(param_3[1]);
    if (__s2 == (void *)0x0) {
      return;
    }
  }
  if ((int)pbVar4 < (int)__n) {
LAB_00030e66:
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    iVar3 = memcmp(__s1,__s2,__n);
    while (iVar3 != 0) {
      iVar2 = iVar2 + 1;
      __s1_00 = __s1;
      do {
        __s1_00 = __s1_00 + 1;
        if (!bVar1) break;
      } while ((*__s1_00 & 0xc0) == 0x80);
      if ((int)(__s1 + ((int)pbVar4 - (int)__s1_00)) < (int)__n) goto LAB_00030e66;
      iVar3 = memcmp(__s1_00,__s2,__n);
      pbVar4 = __s1 + ((int)pbVar4 - (int)__s1_00);
      __s1 = __s1_00;
    }
  }
  sqlite3_result_int(param_1,iVar2);
  return;
}
