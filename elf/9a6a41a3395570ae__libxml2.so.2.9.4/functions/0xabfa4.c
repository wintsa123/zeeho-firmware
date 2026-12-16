// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000abf44，使用字符串 "Detected a cycle in %s references "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000abfa4
// 地址：0xabfa4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000abfa4(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  do {
    while ((*param_2 - 0xbU & 0xfffffffd) != 0) {
      iVar2 = param_3;
      if (*param_2 == 4) {
        iVar2 = param_3 + 1;
      }
      iVar2 = FUN_000abfa4(param_1,param_2[6],iVar2);
      param_2 = (int *)param_2[8];
      if (param_2 == (int *)0x0 || iVar2 != 0) {
        return iVar2;
      }
    }
    bVar1 = true;
    if ((short)param_2[0xc] == -1) {
      *(short *)(param_2 + 0xc) = (short)param_3;
      iVar2 = FUN_000abfa4(param_1,param_2[6],param_3);
      *(undefined2 *)(param_2 + 0xc) = 0xfffe;
      bVar1 = iVar2 == 0;
    }
    else {
      iVar2 = 0;
      if ((short)param_2[0xc] == param_3) {
        FUN_000abf44(param_1,param_2[1],1099,"Detected a cycle in %s references\n",param_2[2],0);
        return -1;
      }
    }
    param_2 = (int *)param_2[8];
    if (param_2 == (int *)0x0) {
      bVar1 = false;
    }
  } while (bVar1);
  return iVar2;
}
