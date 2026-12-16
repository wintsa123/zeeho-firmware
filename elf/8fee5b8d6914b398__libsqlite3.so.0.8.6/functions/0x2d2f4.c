// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cf84、FUN_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d2f4
// 地址：0x2d2f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d2f4(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *local_24;
  int local_4;

  cVar2 = *param_3;
  if (cVar2 != '\0') {
    local_24 = &local_4;
    local_4 = param_4;
    do {
      while (cVar2 == 's') {
        iVar3 = *local_24;
        if (iVar3 == 0) {
          uVar1 = 0x4f;
        }
        else {
          uVar1 = 0x61;
        }
        uVar1 = FUN_0002cf84(param_1,uVar1,0,param_2,0);
        FUN_000274a4(param_1,uVar1,iVar3,0);
        param_3 = param_3 + 1;
        cVar2 = *param_3;
        param_2 = param_2 + 1;
        local_24 = local_24 + 1;
        if (cVar2 == '\0') {
          return;
        }
      }
      FUN_0002cf84(param_1,0x4c,*local_24,param_2,0);
      param_3 = param_3 + 1;
      cVar2 = *param_3;
      param_2 = param_2 + 1;
      local_24 = local_24 + 1;
    } while (cVar2 != '\0');
  }
  return;
}
