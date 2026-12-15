// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000350fc，操作全局量 DAT_00075880、DAT_0007587c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c9d8
// 地址：0x2c9d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0002c9d8(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;

  iVar1 = (*DAT_00075880)(0x20,1);
  if (iVar1 == 0) {
    return 0x1b;
  }
  __s = (char *)(*DAT_0007587c)(param_2);
  if (__s == (char *)0x0) {
    (*DAT_00075874)(iVar1);
    uVar3 = 0x1b;
  }
  else {
    sVar2 = strlen(__s);
    cVar4 = __s[sVar2 - 1];
    bVar5 = cVar4 == '.';
    if (bVar5) {
      cVar4 = '\0';
    }
    if (bVar5) {
      __s[sVar2 - 1] = cVar4;
    }
    *(undefined4 *)(iVar1 + 0x18) = param_5;
    *(undefined4 *)(iVar1 + 0x1c) = param_6;
    uVar3 = *(undefined4 *)(param_1 + 4);
    *(char **)(iVar1 + 0xc) = __s;
    *(undefined1 *)(iVar1 + 0x10) = param_3;
    FUN_000350fc(param_1,uVar3,iVar1,iVar1);
    uVar3 = 0;
  }
  return uVar3;
}
