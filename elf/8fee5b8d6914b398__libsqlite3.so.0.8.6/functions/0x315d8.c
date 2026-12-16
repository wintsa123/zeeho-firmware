// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_value_blob、FUN_0001c53c、sqlite3_result_error_nomem、sqlite3_snprintf、strlen，操作全局量 DAT_0007ec90、DAT_0007ec98，根据条件分支处理，包含循环遍历。
// 名称：FUN_000315d8
// 地址：0x315d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000315d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  uint uVar5;
  char *__s_00;
  uint uVar6;

  piVar2 = (int *)sqlite3_value_blob(*param_3);
  iVar3 = piVar2[3] * 0x19 + 0x19;
  __s = (char *)FUN_0001c53c(iVar3,iVar3 >> 0x1f);
  if (__s == (char *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  iVar3 = 0;
  sqlite3_snprintf(0x18,__s,&DAT_0007ec90,*piVar2,*piVar2,0);
  sVar4 = strlen(__s);
  __s_00 = __s + (sVar4 & 0x3fffffff);
  if (0 < piVar2[3]) {
    do {
      iVar1 = iVar3 * 4;
      uVar5 = *piVar2 - 1;
      iVar3 = iVar3 + 1;
      uVar6 = *(int *)(piVar2[6] + iVar1) + 1;
      FUN_0007dc78(uVar5 + uVar6,((*piVar2 != 0) - 1) + (uint)CARRY4(uVar5,uVar6),uVar6,0);
      sqlite3_snprintf(0x18,__s_00,&DAT_0007ec98);
      sVar4 = strlen(__s_00);
      __s_00 = __s_00 + (sVar4 & 0x3fffffff);
    } while (iVar3 < piVar2[3]);
  }
  sqlite3_result_text(param_1,__s,0xffffffff,sqlite3_free);
  return;
}
