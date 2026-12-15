// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097838、FUN_000979b4、FUN_000979d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097f8c
// 地址：0x97f8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00097f8c(undefined4 param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_3 != 0) {
    if (param_3 < 2) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        cVar1 = FUN_00097838(param_1);
        iVar2 = iVar3 + 1;
        if (cVar1 == '\0') {
          iVar2 = FUN_000979b4(param_1);
          if (iVar2 == 0) {
            return -0x41444e49;
          }
          return iVar3;
        }
        if (cVar1 == '\n' || cVar1 == '\r') break;
        *param_2 = cVar1;
        param_2 = param_2 + 1;
        *param_2 = '\0';
        iVar3 = iVar2;
      } while (iVar2 != param_3 - 1);
    }
    iVar2 = FUN_000979d4(param_1);
    if (iVar2 == 0xd) {
      FUN_00097838(param_1);
    }
    iVar2 = FUN_000979d4(param_1);
    if (iVar2 == 10) {
      FUN_00097838(param_1);
    }
  }
  return iVar3;
}
